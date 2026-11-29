# Maintain a Compose installation of the PostgreSQL portal

For a new VPS, use the [native installation procedure](NATIVE_DEPLOYMENT_EN.md). Use the remaining procedures to maintain an existing Compose installation or prepare its backup for migration.

Use this procedure for a staging or laboratory portal. The procedure assumes a Linux VPS with an x86-64 processor, Docker Engine, Docker Compose v2, Nginx, Certbot, Git, OpenSSL, and an SSH account. Use the application and operations checks in the runbook to assess the deployment. Device dispatch requires separate hardware acceptance. [Runbook](RUNBOOK_EN.md) · [Acceptance criteria](../prompts/15_hardware_acceptance.md)

## Install with a public IPv4 address

Use this procedure on a new Debian or Ubuntu VPS with systemd. Permit inbound TCP ports 80 and 443. Let's Encrypt uses port 80 to validate the IPv4 address. Nginx serves the portal on port 443.

Download [bootstrap-ip-vps.sh](../deploy/bootstrap-ip-vps.sh) from a trusted repository revision. Replace `PUBLIC_IPV4` with the VPS address. Replace `GIT_COMMIT_SHA` with the full commit SHA of the release to install. Run this command as root on the VPS.

```bash
bash bootstrap-ip-vps.sh PUBLIC_IPV4 GIT_COMMIT_SHA
```

The script sets up Docker Compose, PostgreSQL, the portal, Nginx, and certificate renewal. The portal listens on host loopback port 18080. To sign in as `admin`, read the initial password on the VPS at `/srv/opengoip/data/ops/admin-password`. After installation, open `/ready` on the public HTTPS address to check the database and schema version.

The script reports each installation step. On a new installation, Git downloads the application, deployment files, and documentation. If the script stops, keep the log for the step that failed. Use the same application commit SHA when you retry.

## Install with a DNS name

### 1. Select the source revision

Publish the intended revision to a branch that the VPS or its operator can read. The revision must contain `compose.postgres.yaml`, `Dockerfile.postgres`, and the files in `deploy/`. The GitHub workflow must be present in `main` before you can start a release from the Actions page.

Set the domain A record to the server address. Set an AAAA record only if the server has a working IPv6 path. Permit inbound HTTPS on TCP 443. Permit TCP 80 for the HTTP certificate challenge if you use the Certbot procedure below. Restrict SSH to the approved access path. Docker Compose publishes the portal on host loopback. PostgreSQL uses the internal Compose network.

Run the following commands as the account that operates this Compose project. Use a trusted account with access to Docker. Docker daemon access grants host-level privileges.

```bash
sudo install -d -m 0755 -o "$USER" /srv/opengoip
git clone https://github.com/lparakhin/OpenGoIP.git /srv/opengoip
cd /srv/opengoip
git switch --detach <published-revision>
docker compose version
```

Replace `<published-revision>` with the published commit ID. For all commands in this guide, use the Compose project name `opengoip`. An existing deployment must use its original project name to select its existing database volume.

### 2. Create the environment files

This block is for a new deployment. It creates different random passwords for the cluster administrator and the application database owner. Keep both environment files in a protected location. To use an existing volume, use the credentials for that volume.

```bash
(
  set -eu
  umask 077
  mkdir -p data/ops
  if [ -e data/ops/postgres.env ] || [ -e data/ops/portal.env ]; then
    printf '%s\n' 'The environment files already exist.' >&2
    exit 1
  fi
  app_password=$(openssl rand -hex 32)
  postgres_password=$(openssl rand -hex 32)
  printf 'POSTGRES_PASSWORD=%s\nGOIP_DB_APP_PASSWORD=%s\n' \
    "$postgres_password" "$app_password" > data/ops/postgres.env
  printf 'GOIP_DATABASE_URL=postgresql://goip:%s@postgres/goip\nGOIP_SECURE_COOKIE=true\n' \
    "$app_password" > data/ops/portal.env
)
```

Use a free host loopback port. The default is 8080. For a different port, set `GOIP_PORTAL_PORT` in the project `.env` file and use the same port in the Nginx upstream. The PostgreSQL initialization script uses these credentials when it creates the database in a new volume. Use the PostgreSQL credential rotation procedure for an existing volume.

### 3. Start the application and create the administrator

```bash
docker compose -p opengoip -f compose.postgres.yaml build
docker compose -p opengoip -f compose.postgres.yaml up -d --no-build --wait --wait-timeout 120
docker compose -p opengoip -f compose.postgres.yaml run --rm --no-deps portal init-admin admin
curl -fsS http://127.0.0.1:8080/ready
```

The `migrate` container exits successfully after it applies the PostgreSQL migrations. The portal's health check calls `/ready`. The administrator command requests a password interactively. Run this command once for the chosen account. Use the selected loopback port in the `curl` command.

### 4. Configure HTTPS

Replace `portal.example.org` throughout this procedure with your domain. Create an Nginx HTTP virtual host that serves the certificate challenge.

```nginx
server {
    listen 80;
    server_name portal.example.org;
    location ^~ /.well-known/acme-challenge/ {
        root /var/www/opengoip-acme;
    }
    location / {
        return 301 https://$host$request_uri;
    }
}
```

Save it as `/etc/nginx/conf.d/opengoip-http.conf`. Create the challenge directory and reload Nginx.

```bash
sudo mkdir -p /var/www/opengoip-acme
sudo nginx -t
sudo systemctl reload nginx
sudo certbot certonly --webroot -w /var/www/opengoip-acme -d portal.example.org
```

Use the repository's HTTPS virtual host as the template for `/etc/nginx/conf.d/opengoip-https.conf`. Set its `server_name`, the two certificate paths that Certbot reports, and the loopback upstream port. Run `sudo nginx -t` and `sudo systemctl reload nginx`. Configure the certificate renewal service to reload Nginx after renewal. [HTTPS template](../deploy/nginx-postgres.example.conf)

Check the peer address that Uvicorn sees from the host proxy. For a default Docker bridge, start with the network gateway address shown by this command.

```bash
portal_id=$(docker compose -p opengoip -f compose.postgres.yaml ps -q portal)
docker inspect --format '{{range .NetworkSettings.Networks}}{{println .Gateway}}{{end}}' "$portal_id"
```

Set `FORWARDED_ALLOW_IPS` in `data/ops/portal.env` to the exact proxy address. Apply the change and test HTTPS.

```bash
docker compose -p opengoip -f compose.postgres.yaml up -d --no-build --wait portal
curl -fsS https://portal.example.org/ready
curl -sS -o /dev/null -w '%{http_code}\n' \
  -H 'Authorization: Bearer invalid' https://portal.example.org/api/v1/events
```

The first request returns the current schema version. The second returns HTTP 401 when Uvicorn recognizes the HTTPS scheme. HTTP 403 indicates that you must check the trusted proxy address and the forwarded scheme. Open the portal in a browser and sign in as the administrator.

## Use GitHub Actions to build and publish

The **PostgreSQL portal release** workflow runs application, API, and PostgreSQL checks on pull requests and manual runs. A manual run from `main` builds the Linux amd64 image and checks database backup and restore with that image. It then publishes the same image to GitHub Container Registry (GHCR). The run summary contains the full image reference with its SHA-256 digest. [Workflow](../.github/workflows/postgres-release.yml)

1. Put the workflow and the intended release commits in `main`.
2. In GitHub, open **Actions**, select **PostgreSQL portal release**, then select **Run workflow**.
3. Select `main`. Leave **Update the configured staging server** off for a publication-only run.
4. Copy the full image reference from the successful run summary. For this repository, the reference has the form `ghcr.io/lparakhin/opengoip@sha256:<digest>`.

The workflow uses the repository's `GITHUB_TOKEN` to publish. If a package with that name already exists, give this repository write access in the package settings. If the package is private, sign the deployment account in to `ghcr.io` on the VPS using credentials with package read access. A GitHub token for reading a private package needs `read:packages` and access to that package.

```bash
docker login ghcr.io -u <github-user>
```

Enter the read credential at the prompt. Use a Docker credential store on the VPS where available. Keep PostgreSQL passwords on the VPS in the environment files.

### Apply a published image by hand

Pause independent workers before an update. Run the rollout script as the Compose operator. Use the exact digest from the run summary.

```bash
cd /srv/opengoip
./deploy/rollout-postgres.sh 'ghcr.io/lparakhin/opengoip@sha256:<digest>'
```

The script pulls the image, stops the portal, creates and verifies a database backup, and starts the migration service and the new portal. It saves the active digest in `data/ops/image.env` after readiness succeeds. It preserves the existing PostgreSQL volume. It restarts the previous portal if backup verification fails. For a migration or readiness failure, use the recovery procedure and the verified backup. [Recovery procedure](RUNBOOK_EN.md#restore-and-recover-a-migration)

The default backup directory is `data/backups`. Set `GOIP_BACKUP_DIR` to the approved encrypted backup location when needed. The operating account must be able to write there. Keep an encrypted off-server copy.

After the first update, export the saved image reference before a Compose command starts or recreates services. Compose still reads your project `.env` file.

```bash
export GOIP_PORTAL_IMAGE="$(cut -d= -f2- data/ops/image.env)"
docker compose -p opengoip -f compose.postgres.yaml ps -a
docker compose -p opengoip -f compose.postgres.yaml up -d --no-build --wait
```

Apply changes to Compose, Nginx, environment files, and rollout scripts as part of server maintenance.

## Enable optional SSH deployment from Actions

Use this option for the portal-only staging deployment. The GitHub runner must be able to connect to SSH on that VPS. For a server reachable only through an approved private route, run the rollout script from a host on that route.

1. Complete one manual deployment. Check `/ready` before you enable SSH updates.
2. Generate a dedicated Ed25519 deployment key. For the Actions job, use a key that can authenticate without an interactive passphrase prompt. Keep the private key in the GitHub environment secret.
3. Add the public key to `~/.ssh/authorized_keys` for the Compose operating account. Use the forced command and key restrictions below. Keep the `authorized_keys` file private.
4. Get the server host public key over the VPS console or an existing verified connection. Create a `known_hosts` line using the exact hostname. For a nonstandard SSH port, use `[hostname]:port` as the first field.
5. In GitHub, open **Settings**, **Environments**, and create `staging`. Restrict deployment to `main`. Set a required reviewer if available. Add the environment variables and secrets from the table.
6. Rerun **PostgreSQL portal release** from `main` with **Update the configured staging server** on. Review the update step and check the HTTPS `/ready` endpoint.

Use this format for the public key entry. Replace the public key data with the data from the generated `.pub` file.

```bash
ssh-keygen -t ed25519 -N '' -C opengoip-actions -f ~/.ssh/opengoip-actions
```

```text
restrict,command="/srv/opengoip/deploy/rollout-postgres.sh" ssh-ed25519 AAAA... opengoip-actions
```

Read the Ed25519 host public key from the server console with `sudo cat /etc/ssh/ssh_host_ed25519_key.pub`. For example, the `DEPLOY_KNOWN_HOSTS` line for the default SSH port has the form `portal.example.org ssh-ed25519 AAAA...`. Use the SSH hostname from `DEPLOY_HOST`.

The forced command takes the allowed package's immutable digest from the SSH request. For a fork, configure `GOIP_GHCR_PACKAGE` on the server for the fork's approved package. Use a protected path if you configure `GOIP_BACKUP_DIR` in the forced command.

| GitHub environment setting | Value |
|---|---|
| Variable `DEPLOY_HOST` | VPS hostname or IPv4 address used for SSH |
| Variable `DEPLOY_USER` | Compose operating account |
| Variable `DEPLOY_SSH_PORT` | SSH port. The default is 22. |
| Secret `DEPLOY_SSH_KEY` | Dedicated private deployment key |
| Secret `DEPLOY_KNOWN_HOSTS` | Verified OpenSSH host key line |

Use the **publish-only** run when the server requires a maintenance window or when independent workers are active. Pause those workers and apply the image manually during the window.
