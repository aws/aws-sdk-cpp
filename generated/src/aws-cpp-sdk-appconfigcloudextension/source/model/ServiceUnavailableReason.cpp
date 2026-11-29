/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/ServiceUnavailableReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {
namespace ServiceUnavailableReasonMapper {

static const int PROFILE_LOADING_HASH = HashingUtils::HashString("PROFILE_LOADING");
static const int EXTENSION_LOADING_HASH = HashingUtils::HashString("EXTENSION_LOADING");
static const int EXTENSION_REMOVED_HASH = HashingUtils::HashString("EXTENSION_REMOVED");
static const int EXTENSION_RELOADED_HASH = HashingUtils::HashString("EXTENSION_RELOADED");
static const int EXTENSION_EXITED_HASH = HashingUtils::HashString("EXTENSION_EXITED");
static const int RUNTIME_SHUTTING_DOWN_HASH = HashingUtils::HashString("RUNTIME_SHUTTING_DOWN");
static const int SECRET_KEY_UNAVAILABLE_HASH = HashingUtils::HashString("SECRET_KEY_UNAVAILABLE");

ServiceUnavailableReason GetServiceUnavailableReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PROFILE_LOADING_HASH) {
    return ServiceUnavailableReason::PROFILE_LOADING;
  } else if (hashCode == EXTENSION_LOADING_HASH) {
    return ServiceUnavailableReason::EXTENSION_LOADING;
  } else if (hashCode == EXTENSION_REMOVED_HASH) {
    return ServiceUnavailableReason::EXTENSION_REMOVED;
  } else if (hashCode == EXTENSION_RELOADED_HASH) {
    return ServiceUnavailableReason::EXTENSION_RELOADED;
  } else if (hashCode == EXTENSION_EXITED_HASH) {
    return ServiceUnavailableReason::EXTENSION_EXITED;
  } else if (hashCode == RUNTIME_SHUTTING_DOWN_HASH) {
    return ServiceUnavailableReason::RUNTIME_SHUTTING_DOWN;
  } else if (hashCode == SECRET_KEY_UNAVAILABLE_HASH) {
    return ServiceUnavailableReason::SECRET_KEY_UNAVAILABLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ServiceUnavailableReason>(hashCode);
  }

  return ServiceUnavailableReason::NOT_SET;
}

Aws::String GetNameForServiceUnavailableReason(ServiceUnavailableReason enumValue) {
  switch (enumValue) {
    case ServiceUnavailableReason::NOT_SET:
      return {};
    case ServiceUnavailableReason::PROFILE_LOADING:
      return "PROFILE_LOADING";
    case ServiceUnavailableReason::EXTENSION_LOADING:
      return "EXTENSION_LOADING";
    case ServiceUnavailableReason::EXTENSION_REMOVED:
      return "EXTENSION_REMOVED";
    case ServiceUnavailableReason::EXTENSION_RELOADED:
      return "EXTENSION_RELOADED";
    case ServiceUnavailableReason::EXTENSION_EXITED:
      return "EXTENSION_EXITED";
    case ServiceUnavailableReason::RUNTIME_SHUTTING_DOWN:
      return "RUNTIME_SHUTTING_DOWN";
    case ServiceUnavailableReason::SECRET_KEY_UNAVAILABLE:
      return "SECRET_KEY_UNAVAILABLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ServiceUnavailableReasonMapper
}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
