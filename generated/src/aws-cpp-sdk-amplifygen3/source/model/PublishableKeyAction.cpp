/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/PublishableKeyAction.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace PublishableKeyActionMapper {

static const int REUSE_HASH = HashingUtils::HashString("REUSE");
static const int CREATE_NEW_HASH = HashingUtils::HashString("CREATE_NEW");

PublishableKeyAction GetPublishableKeyActionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == REUSE_HASH) {
    return PublishableKeyAction::REUSE;
  } else if (hashCode == CREATE_NEW_HASH) {
    return PublishableKeyAction::CREATE_NEW;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PublishableKeyAction>(hashCode);
  }

  return PublishableKeyAction::NOT_SET;
}

Aws::String GetNameForPublishableKeyAction(PublishableKeyAction enumValue) {
  switch (enumValue) {
    case PublishableKeyAction::NOT_SET:
      return {};
    case PublishableKeyAction::REUSE:
      return "REUSE";
    case PublishableKeyAction::CREATE_NEW:
      return "CREATE_NEW";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PublishableKeyActionMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
