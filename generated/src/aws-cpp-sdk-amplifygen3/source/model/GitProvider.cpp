/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GitProvider.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace GitProviderMapper {

static const int GITHUB_HASH = HashingUtils::HashString("GITHUB");
static const int GITLAB_HASH = HashingUtils::HashString("GITLAB");

GitProvider GetGitProviderForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == GITHUB_HASH) {
    return GitProvider::GITHUB;
  } else if (hashCode == GITLAB_HASH) {
    return GitProvider::GITLAB;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<GitProvider>(hashCode);
  }

  return GitProvider::NOT_SET;
}

Aws::String GetNameForGitProvider(GitProvider enumValue) {
  switch (enumValue) {
    case GitProvider::NOT_SET:
      return {};
    case GitProvider::GITHUB:
      return "GITHUB";
    case GitProvider::GITLAB:
      return "GITLAB";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace GitProviderMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
