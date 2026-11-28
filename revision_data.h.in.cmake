/*
 * This file is part of the EurybiaCore Project. See AUTHORS file for Copyright information
 *
 * This program is free software; you can redistribute it and/or modify it
 * under the terms of the GNU General Public License as published by the
 * Free Software Foundation; either version 2 of the License, or (at your
 * option) any later version.
 *
 * This program is distributed in the hope that it will be useful, but WITHOUT
 * ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or
 * FITNESS FOR A PARTICULAR PURPOSE. See the GNU General Public License for
 * more details.
 *
 * You should have received a copy of the GNU General Public License along
 * with this program. If not, see <http://www.gnu.org/licenses/>.
 */

#ifndef EURYBIACORE_REVISION_DATA_H
#define EURYBIACORE_REVISION_DATA_H

// Git commit information
#define EURYBIA_GIT_COMMIT_HASH     "@rev_hash@"
#define EURYBIA_GIT_COMMIT_DATE     "@rev_date@"
#define EURYBIA_GIT_COMMIT_BRANCH   R"(@rev_branch@)"

// Build OS information
#define EURYBIA_BUILD_HOST_SYSTEM                   R"(@EURYBIA_BUILD_HOST_SYSTEM@)"
#define EURYBIA_BUILD_HOST_SYSTEM_VERSION           R"(@EURYBIA_BUILD_HOST_SYSTEM_RELEASE@)"
#cmakedefine EURYBIA_BUILD_HOST_DISTRO_NAME              R"(@EURYBIA_BUILD_HOST_DISTRO_NAME@)"
#cmakedefine EURYBIA_BUILD_HOST_DISTRO_VERSION_ID        R"(@EURYBIA_BUILD_HOST_DISTRO_VERSION_ID@)"

// Build target information
#define EURYBIA_BUILD_PROCESSOR     R"(@CMAKE_SYSTEM_PROCESSOR@)"

// CMake build information
#define EURYBIA_BUILD_CMAKE_COMMAND             R"(@CMAKE_COMMAND@)"
#define EURYBIA_BUILD_CMAKE_VERSION             R"(@CMAKE_VERSION@)"
#define EURYBIA_BUILD_CMAKE_SOURCE_DIRECTORY    R"(@CMAKE_SOURCE_DIR@)"
#define EURYBIA_BUILD_CMAKE_BUILD_DIRECTORY     R"(@BUILDDIR@)"

// Database updater base information
#define DATABASE_MYSQL_EXECUTABLE   R"(@MYSQL_EXECUTABLE@)"
#define DATABASE_FULL_DATABASE      "TDB_full_world_335.26091_2026_09_09.sql"

// Windows resource defines
#define EURYBIA_COMPANYNAME_STR         "EurybiaCore Developers"
#define EURYBIA_LEGALCOPYRIGHT_STR      "(c)2008-@rev_year@ EurybiaCore"
#define EURYBIA_FILEVERSION             0,0,0
#define EURYBIA_FILEVERSION_STR         "@rev_hash@ @rev_date@ (@rev_branch@ branch)"
#define EURYBIA_PRODUCTVERSION          EURYBIA_FILEVERSION
#define EURYBIA_PRODUCTVERSION_STR      EURYBIA_FILEVERSION_STR

#endif // EURYBIACORE_REVISION_DATA_H
