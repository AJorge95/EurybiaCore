# EurybiaCore project

EurybiaCore is an independently maintained World of Warcraft 3.3.5a server project for client build 12340, with its own project configuration and release workflow.

## Project baseline

- Repository: AJorge95/EurybiaCore, branch main.
- Client target: 3.3.5a, build 12340.
- Server processes: authserver and worldserver.
- Original upstream attribution and license notices remain in AUTHORS and COPYING.

## Development

Keep project work on main unless the owner authorizes another branch. GitHub Actions provide Linux, Windows, and macOS build workflows. Follow the C++ conventions in the source and include relevant validation details with changes.

Do not commit credentials, production database state, client-derived DBC/map/vmap/mmap data, or generated build output. Keep local test databases and runtime configuration outside source control.
