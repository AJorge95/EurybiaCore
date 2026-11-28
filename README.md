# EurybiaCore

EurybiaCore is a World of Warcraft 3.3.5a server core based on the TrinityCore 3.3.5 source snapshot bc47ca8fe5b4a8f20272bbc0847217653cc95dc9. This repository carries its own project identity, development workflow, and release configuration.

## Project scope

- Client target: World of Warcraft 3.3.5a, build 12340.
- Server processes: authserver and worldserver.
- Repository: [github.com/AJorge95/EurybiaCore](https://github.com/AJorge95/EurybiaCore).
- The only maintained branch is main.

## Build

Install the platform dependencies described in [doc/UnixInstall.txt](doc/UnixInstall.txt), then configure and build with CMake:

~~~sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release -DCMAKE_INSTALL_PREFIX=/opt/eurybiacore
cmake --build build --parallel
cmake --install build
~~~

The generated server configuration templates are src/server/authserver/authserver.conf.dist and src/server/worldserver/worldserver.conf.dist. Database setup and client-data requirements are described in the installation documentation.

## License and source history

EurybiaCore is derived from TrinityCore. The upstream source history and contributor credits are preserved in [AUTHORS](AUTHORS), and the project license is in [COPYING](COPYING). Third-party components retain their own licenses. The legacy `trinity_string` database table is preserved for compatibility. Client files, extracted maps, and production data are not included.