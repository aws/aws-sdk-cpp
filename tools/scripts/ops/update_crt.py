#!/usr/bin/env python3

# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
"""
This is a script to update the CRT to the latest tagged (~released) version of aws-crt-cpp, or to the tag given with
--version. It sets AWSSDK_CRT_VERSION and AWSSDK_CRT_COMMIT in cmake/dependencies.cmake, and updates
prefetch_crt_dependency.sh to point to that commit and to the commits of the libraries that the release builds.
"""

import argparse
import difflib
import os
import re
import shutil
import subprocess
import sys
import tempfile

PREFETCH_DEPS_SH_NAME = "prefetch_crt_dependency.sh"
DEPENDENCIES_CMAKE = "cmake/dependencies.cmake"
CRT_REPO_URL = "https://github.com/awslabs/aws-crt-cpp.git"
GIT_EXE = shutil.which("git")
RELEASE_TAG = re.compile(r"^v(\d+)\.(\d+)\.(\d+)$")
GITHUB_REPO_URL = re.compile(r"^https://github\.com/([^/]+/[^/]+?)(?:\.git)?/?$")


def parse_arguments():
    parser = argparse.ArgumentParser(description="Update the CRT version that the SDK builds with")
    parser.add_argument("--version", help="aws-crt-cpp tag to update to, such as v0.44.4 (default: the latest release)")
    parser.add_argument("--dry-run", action="store_true", help="print the changes instead of making them")
    return parser.parse_args()


def call_git(*args: str, cwd: str = None, timeout: int = 120) -> str:
    """Runs git with args and returns its output."""
    process = subprocess.run([GIT_EXE, *args], cwd=cwd, timeout=timeout, check=True, capture_output=True, text=True)
    return process.stdout


def remote_tags(url: str) -> dict:
    """Returns a dict of commit to the tags on it, for the git repository at url."""
    tags = {}
    for line in call_git("ls-remote", "--tags", url).splitlines():
        sha, ref = line.split("\t")
        tags.setdefault(sha, []).append(ref.removeprefix("refs/tags/").removesuffix("^{}"))
    return tags


def release_key(tag: str) -> tuple:
    """Sorts release tags such as v1.2.3 by version, after every other tag."""
    match = RELEASE_TAG.match(tag)
    return (1, *map(int, match.groups())) if match else (0, tag)


def latest_crt_version() -> str:
    """Returns the newest release tag of aws-crt-cpp."""
    tags = [tag for tag_list in remote_tags(CRT_REPO_URL).values() for tag in tag_list if RELEASE_TAG.match(tag)]
    return max(tags, key=release_key)


def read_crt_release(version: str) -> tuple:
    """Reads the aws-crt-cpp tag version: the commit it points to, and the commit of each library it has under crt/.

    :return: (commit, list of (directory name, GitHub owner/repo, commit, tag) for each library, sorted by name)
    """
    with tempfile.TemporaryDirectory() as clone_dir:
        call_git("clone", "--quiet", "--depth", "1", "--filter=blob:none", "--no-checkout", "--branch", version,
                 CRT_REPO_URL, clone_dir, timeout=300)
        crt_commit = call_git("rev-parse", "HEAD", cwd=clone_dir).strip()

        submodules = {}
        gitmodules = call_git("config", "--blob", "HEAD:.gitmodules", "--get-regexp", r"^submodule\..*\.(path|url)$",
                              cwd=clone_dir)
        for line in gitmodules.splitlines():
            key, value = line.split(" ", 1)
            name, setting = key.removeprefix("submodule.").rsplit(".", 1)
            submodules.setdefault(name, {})[setting] = value
        url_by_path = {settings["path"]: settings["url"] for settings in submodules.values()}

        libraries = []
        for line in call_git("ls-tree", "HEAD", "crt/", cwd=clone_dir).splitlines():
            mode_type_sha, path = line.split("\t")
            mode, _, lib_commit = mode_type_sha.split(" ")
            if mode != "160000":
                continue
            url = url_by_path[path]
            repo = GITHUB_REPO_URL.match(url)
            if not repo:
                raise RuntimeError(f"{path} in aws-crt-cpp {version} comes from {url}, which isn't a GitHub repository")
            tags = remote_tags(url).get(lib_commit)
            if not tags:
                print(f"Warning: {path} is at {lib_commit}, which has no tag in {url}")
            tag = max(tags, key=release_key) if tags else "untagged"
            libraries.append((os.path.basename(path), repo.group(1), lib_commit, tag))
    return crt_commit, sorted(libraries)


def replace_once(pattern: str, replacement: str, text: str, file_name: str, flags: int = re.MULTILINE) -> str:
    """Replaces the one match of pattern in text, the contents of file_name, with replacement."""
    new_text, count = re.subn(pattern, lambda _: replacement, text, flags=flags)
    if count != 1:
        raise RuntimeError(f"Expected one match of {pattern} in {file_name}, found {count}")
    return new_text


def update_dependencies_cmake(content: str, version: str, crt_commit: str) -> str:
    """Returns cmake/dependencies.cmake's content with the CRT version and commit set."""
    content = replace_once(r'^set\(AWSSDK_CRT_VERSION "[^"]*"\)$', f'set(AWSSDK_CRT_VERSION "{version}")',
                           content, DEPENDENCIES_CMAKE)
    return replace_once(r'^set\(AWSSDK_CRT_COMMIT "[^"]*"\)$', f'set(AWSSDK_CRT_COMMIT "{crt_commit}")',
                        content, DEPENDENCIES_CMAKE)


def update_prefetch_script(content: str, version: str, crt_commit: str, libraries: list) -> str:
    """Returns prefetch_crt_dependency.sh's content with the CRT version, its commit and its libraries set."""
    content = replace_once(r"^CRT_VERSION=.*$", f"CRT_VERSION={version}", content, PREFETCH_DEPS_SH_NAME)
    content = replace_once(r"^CRT_COMMIT=.*$", f"CRT_COMMIT={crt_commit}", content, PREFETCH_DEPS_SH_NAME)
    table = "".join(f"{name} {repo} {lib_commit} {tag}\n" for name, repo, lib_commit, tag in libraries)
    return replace_once(r'^CRT_LIBS="\n.*?^"$', f'CRT_LIBS="\n{table}"', content, PREFETCH_DEPS_SH_NAME,
                        flags=re.MULTILINE | re.DOTALL)


def read_file(path: str) -> str:
    with open(path, encoding="utf-8", newline="") as file:
        return file.read()


def write_file(path: str, content: str):
    with open(path, mode="w", encoding="utf-8", newline="") as file:
        file.write(content)


def main():
    args = parse_arguments()
    if not os.path.isfile(PREFETCH_DEPS_SH_NAME) or not os.path.isfile(DEPENDENCIES_CMAKE):
        print(f"Please run this script from root of the repo, {PREFETCH_DEPS_SH_NAME} or {DEPENDENCIES_CMAKE} are not found")
        return -1
    if not GIT_EXE:
        print("Please install git, it is not found")
        return -1

    dependencies_cmake = read_file(DEPENDENCIES_CMAKE)
    prefetch_script = read_file(PREFETCH_DEPS_SH_NAME)
    current_crt_version = re.search(r'^set\(AWSSDK_CRT_VERSION "([^"]*)"\)$', dependencies_cmake, re.MULTILINE)
    print(f"Currently set CRT version: {current_crt_version.group(1) if current_crt_version else 'unknown'}")

    try:
        crt_version = args.version or latest_crt_version()
        print(f"Reading CRT {crt_version} from {CRT_REPO_URL}")
        crt_commit, libraries = read_crt_release(crt_version)
        updates = {
            DEPENDENCIES_CMAKE: (dependencies_cmake,
                                 update_dependencies_cmake(dependencies_cmake, crt_version, crt_commit)),
            PREFETCH_DEPS_SH_NAME: (prefetch_script,
                                    update_prefetch_script(prefetch_script, crt_version, crt_commit, libraries)),
        }
    except subprocess.CalledProcessError as error:
        print(f"{' '.join(error.cmd)} failed: {error.stderr}")
        return -1
    except RuntimeError as error:
        print(error)
        return -1

    changed = [path for path, (old, new) in updates.items() if old != new]
    if not changed:
        print(f"{DEPENDENCIES_CMAKE} and {PREFETCH_DEPS_SH_NAME} already use CRT {crt_version}, nothing to update.")
        return 0

    if args.dry_run:
        for path in changed:
            old, new = updates[path]
            sys.stdout.writelines(difflib.unified_diff(old.splitlines(keepends=True), new.splitlines(keepends=True),
                                                       f"a/{path}", f"b/{path}"))
        print(f"Dry run, so {' and '.join(changed)} are not changed.")
        return 0

    for path in changed:
        write_file(path, updates[path][1])
    print(f"CRT is updated to {crt_version}\n"
          f"Content of {' and '.join(changed)} is updated.")

    print("Don't forget to git add, commit, and push:\n")
    print(f"    git checkout -b updateCrt/{crt_version} && "
          f"git add {DEPENDENCIES_CMAKE} {PREFETCH_DEPS_SH_NAME} && "
          f"git commit -m \"Update CRT to {crt_version}\" && "
          f"git push origin updateCrt/{crt_version}")

    return 0


if __name__ == "__main__":
    ret_code = main()
    exit(ret_code)
