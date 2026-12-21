/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/CodeSourceRepositoryProvider.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace CodeSourceRepositoryProviderMapper {

static const int GITHUB_HASH = HashingUtils::HashString("GITHUB");
static const int GITLAB_HASH = HashingUtils::HashString("GITLAB");
static const int S3_HASH = HashingUtils::HashString("S3");

CodeSourceRepositoryProvider GetCodeSourceRepositoryProviderForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == GITHUB_HASH) {
    return CodeSourceRepositoryProvider::GITHUB;
  } else if (hashCode == GITLAB_HASH) {
    return CodeSourceRepositoryProvider::GITLAB;
  } else if (hashCode == S3_HASH) {
    return CodeSourceRepositoryProvider::S3;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CodeSourceRepositoryProvider>(hashCode);
  }

  return CodeSourceRepositoryProvider::NOT_SET;
}

Aws::String GetNameForCodeSourceRepositoryProvider(CodeSourceRepositoryProvider enumValue) {
  switch (enumValue) {
    case CodeSourceRepositoryProvider::NOT_SET:
      return {};
    case CodeSourceRepositoryProvider::GITHUB:
      return "GITHUB";
    case CodeSourceRepositoryProvider::GITLAB:
      return "GITLAB";
    case CodeSourceRepositoryProvider::S3:
      return "S3";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CodeSourceRepositoryProviderMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
