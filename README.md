# EurybiaCore

EurybiaCore is an independently maintained World of Warcraft 3.3.5a server core for client build 12340. It provides the authserver and worldserver processes and carries its own project configuration and release workflow.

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

## License and attribution

Project attribution and licensing are documented in [AUTHORS](AUTHORS) and [COPYING](COPYING). Third-party components retain their own license notices. Client files, extracted maps, and production data are not included.
