#!/usr/bin/env bash
# Update an existing Compose deployment from an approved image digest.
set -euo pipefail
umask 077

fail() {
    printf '%s\n' "$*" >&2
    exit 1
}

if [[ -v SSH_ORIGINAL_COMMAND ]]; then
    [[ $# == 0 ]] || fail 'Use one image reference.'
    release=$SSH_ORIGINAL_COMMAND
else
    [[ $# == 1 ]] || fail 'Specify one image reference with a SHA-256 digest.'
    release=$1
fi

package=${GOIP_GHCR_PACKAGE:-ghcr.io/lparakhin/opengoip}
[[ "${release%@*}" == "$package" && "${release##*@}" =~ ^sha256:[a-f0-9]{64}$ ]] ||
    fail 'Use a SHA-256 image digest from the configured package.'

root=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")/.." && pwd)
cd "$root"
project=${GOIP_DEPLOY_PROJECT:-opengoip}
ops="$root/data/ops"
backups=${GOIP_BACKUP_DIR:-"$root/data/backups"}
mkdir -p -- "$ops"
exec 9>"$ops/deploy.lock"
flock -n 9 || fail 'Another update is active.'

compose=(docker compose --project-name "$project" --file compose.postgres.yaml)
current=$("${compose[@]}" ps --status running --quiet portal)
[[ -n "$current" ]] || fail 'Start the portal with Compose before you use the rollout command.'
[[ "$(docker inspect --format '{{if .State.Health}}{{.State.Health.Status}}{{end}}' "$current")" == healthy ]] ||
    fail 'The current portal must be ready before an update.'
previous=$(docker inspect --format '{{.Config.Image}}' "$current")
if [[ "$previous" == "$release" ]]; then
    printf '%s\n' 'The requested image is already active.'
    exit 0
fi

docker pull "$release"
mkdir -p -- "$backups"
backup_path=$(cd -- "$backups" && pwd)
bundle="$(date -u +%Y%m%dT%H%M%SZ)-${release: -12}"
backup=(run --no-deps --rm -T --user "$(id -u):$(id -g)" --volume "$backup_path:/backup" portal postgres-backup)

# Stop writes before the backup. Independent workers must be paused by the operator.
GOIP_PORTAL_IMAGE="$previous" "${compose[@]}" stop portal
if ! GOIP_PORTAL_IMAGE="$previous" "${compose[@]}" "${backup[@]}" create "/backup/$bundle" ||
   ! GOIP_PORTAL_IMAGE="$previous" "${compose[@]}" "${backup[@]}" verify "/backup/$bundle"; then
    GOIP_PORTAL_IMAGE="$previous" "${compose[@]}" start portal
    fail 'Backup verification failed. Restarted the previous portal.'
fi

printf 'Verified backup: %s/%s\n' "$backup_path" "$bundle"
printf 'Previous image: %s\n' "$previous"
if ! GOIP_PORTAL_IMAGE="$release" "${compose[@]}" up --detach --no-build --pull never \
        --wait --wait-timeout 120 portal; then
    fail 'The update failed. Check migrations and readiness before you select a recovery procedure.'
fi

state=$(mktemp "$ops/image.env.XXXXXX")
trap 'rm -f -- "$state"' EXIT
printf 'GOIP_PORTAL_IMAGE=%s\n' "$release" > "$state"
mv -- "$state" "$ops/image.env"
printf 'Active image: %s\n' "$release"
