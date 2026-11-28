# EurybiaCore Docker image

The Dockerfile packages an installed EurybiaCore build with its SQL files. The CircleCI job can save the resulting image as a `docker.tar.gz` build artifact. It does not provide a general-purpose, publicly published EurybiaCore image; use an artifact from your own CI run or build the image locally.

The CI builder and runner base images are supplied by the separate `trinitycore/circle-ci` Docker Hub project. That is an external build dependency, not an EurybiaCore repository or image name.

## Build locally

From the repository root, build and install into a local Docker context, then add the Docker files and SQL directory:

```sh
cmake -S . -B build \
  -DCMAKE_BUILD_TYPE=Release \
  -DCMAKE_INSTALL_PREFIX="$PWD/build/check_install" \
  -DTOOLS=1 -DSCRIPTS=static -DSERVERS=1
cmake --build build --parallel
cmake --install build
cp -R contrib/Docker/. build/check_install/
cp -R sql build/check_install/sql
docker build --file build/check_install/Dockerfile \
  --tag eurybiacore:local build/check_install
```

## Run a server

Mount your configuration directory at `/home/circleci/etc`. Set `DataDir` in `worldserver.conf` to `/eurybia/data`, and mount the extracted client data at that path. The examples below use a MySQL socket on the host; adjust the database connection and host paths for your setup.

```sh
docker run --entrypoint=authserver -it \
  --volume=/host/path/to/configs:/home/circleci/etc \
  --volume=/var/run/mysqld/mysqld.sock:/var/run/mysqld/mysqld.sock \
  -p=3724:3724 eurybiacore:local

docker run --entrypoint=worldserver -it \
  --volume=/host/path/to/configs:/home/circleci/etc \
  --volume=/var/run/mysqld/mysqld.sock:/var/run/mysqld/mysqld.sock \
  --volume=/host/path/to/data:/eurybia/data \
  -p=8085:8085 eurybiacore:local
```

The image contains the server binaries and SQL files. It does not include database contents or client-derived maps, DBCs, vmaps, or mmaps.
