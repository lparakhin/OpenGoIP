# RADMIN reverse-web lab

The lab uses a synthetic gateway, a PostgreSQL lease, and a separate ASGI web app. The [PostgreSQL guide](POSTGRESQL_DEVELOPMENT_EN.md) gives the schema upgrade procedure. The [fixture](../tests_postgres/test_remote_lab.py) assembles both ASGI apps and connects the synthetic device through an in-memory stream.

## Run the lab

```bash
PYTHONDONTWRITEBYTECODE=1 python3 -m unittest discover -s tests -p test_radmin.py -v
bash tools/test_postgres.sh
```

For a fixture, create a `RemoteLab` with two distinct reserved `.test` domains. Pass it to the portal app as `remote_lab`. Pass the same configuration and an explicit device admission to the separate remote web app and broker. The fixture sets both app request schemes to HTTPS. The lab has no listener that connects to a device address.

1. Create a gateway profile with evidence kind `synthetic` and capability `remote.open`. Assign the profile to the test device.
2. Use `POST /api/v1/remotes` to create a remote request. The portal creates its typed `remote.open` job.
3. As the request owner, use `POST /api/v1/remotes/{id}/lease`. Include the portal CSRF token and an idempotency key. The response gives the session origin and a one-time bootstrap code.
4. Send the code as a form field named `code` to `/_goip/bootstrap` on the session origin. The request must have the configured portal origin. Bootstrap sets a Secure, HttpOnly, host-only cookie and returns an entry page.
5. Open the device page from the entry page. Each web request reserves one waiting reverse connection. The fixture registers a new idle connection for the next request.
6. Inspect the lease with `GET /api/v1/remotes/{id}/lease`. Use `POST /api/v1/remotes/{id}/revoke` with an empty JSON object to end the lease.

The lab stores grant and cookie verifiers. It keeps device authentication and the upstream cookie jar in the broker. The audit trail records lease IDs and lifecycle transitions. Device web bodies, keys, portal cookies, and grant codes stay out of the audit.

## Native stream and web policy

| Boundary | Lab behavior |
|---|---|
| Registration | Parse bounded `RADMIN: <id>\n` against the configured identity. Preserve the bytes after LF. The device-to-server RC4 state continues after registration. The first server-to-device bytes use a fresh RC4 state. |
| Handoff | Send only application bytes after registration. A short write reuses the pending ciphertext. A replacement idle registration closes the older idle connection. An active connection keeps its own state. |
| Scope | The pending job, group access, portal session, device profile, and remote cookie must remain valid. The broker checks authority again before returning a response. Revocation or an expired lease closes an active exchange. |
| Origin | Each lease has a separate origin. The remote app serves no portal routes. CSP disables device scripts and framing. Forms and supported resources remain on the session origin. |
| Forwarding | Use only the registered reverse connection for the authorized device. The broker constructs the upstream Host and Origin. It accepts bounded GET, HEAD, and POST over HTTP/1.1. |
| Headers | Strip browser credentials and hop-by-hop headers. Keep upstream cookies in a per-lease jar. Rewrite an HTTP redirect only when it resolves to the configured upstream. Reject protocol upgrades. |

The absolute TTL is 15 to 300 seconds. The idle limit starts when the lease is issued. Bootstrap, request start, and response completion update the last activity time. An exchange has its own bounded timeout.

The fixture uses a fresh reverse connection for each HTTP request. The native duplex codec also has a test for multiple reads and writes on one connection. Use the native deployment for RADMIN connections from devices. Physical compatibility and script-dependent device pages remain pending. [Native deployment](NATIVE_DEPLOYMENT_EN.md#open-the-device-web-interface)
