# Contributing to EurybiaCore

EurybiaCore is a 3.3.5a server-core project based on the TrinityCore source snapshot. Please keep changes focused and describe the user-visible or operational effect.

## Bug reports

Open an issue in the [EurybiaCore repository](https://github.com/AJorge95/EurybiaCore/issues). Include:

- The EurybiaCore commit and client build.
- Operating system, compiler, and build configuration.
- Steps to reproduce and relevant logs.
- For gameplay data, the affected creature, item, spell, quest, or location.

For crashes, provide a Debug build backtrace when available.

## Code and database changes

- Keep changes on main unless the project owner authorizes another branch.
- Follow the existing C++ formatting and naming conventions.
- Database changes must use the established update-file format and include the corresponding base-file change when required.
- Do not include credentials, live database contents, client files, or extracted client data.

## Attribution and license

Preserve existing copyright and third-party license notices. EurybiaCore retains the upstream attribution recorded in AUTHORS and is distributed under the terms in COPYING.