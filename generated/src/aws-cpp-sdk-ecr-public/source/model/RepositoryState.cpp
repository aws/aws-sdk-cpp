/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ecr-public/model/RepositoryState.h>

using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {
namespace RepositoryStateMapper {

static const int DRAFT_HASH = HashingUtils::HashString("DRAFT");
static const int AVAILABLE_HASH = HashingUtils::HashString("AVAILABLE");
static const int HIDDEN_HASH = HashingUtils::HashString("HIDDEN");

RepositoryState GetRepositoryStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DRAFT_HASH) {
    return RepositoryState::DRAFT;
  } else if (hashCode == AVAILABLE_HASH) {
    return RepositoryState::AVAILABLE;
  } else if (hashCode == HIDDEN_HASH) {
    return RepositoryState::HIDDEN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RepositoryState>(hashCode);
  }

  return RepositoryState::NOT_SET;
}

Aws::String GetNameForRepositoryState(RepositoryState enumValue) {
  switch (enumValue) {
    case RepositoryState::NOT_SET:
      return {};
    case RepositoryState::DRAFT:
      return "DRAFT";
    case RepositoryState::AVAILABLE:
      return "AVAILABLE";
    case RepositoryState::HIDDEN:
      return "HIDDEN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RepositoryStateMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
