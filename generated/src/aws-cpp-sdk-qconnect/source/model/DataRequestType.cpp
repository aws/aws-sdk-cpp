/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/qconnect/model/DataRequestType.h>

using namespace Aws::Utils;

namespace Aws {
namespace QConnect {
namespace Model {
namespace DataRequestTypeMapper {

static const int CUSTOMER_PROFILE_HASH = HashingUtils::HashString("CUSTOMER_PROFILE");
static const int CASES_HASH = HashingUtils::HashString("CASES");
static const int EMAIL_HASH = HashingUtils::HashString("EMAIL");
static const int TASK_HASH = HashingUtils::HashString("TASK");

DataRequestType GetDataRequestTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CUSTOMER_PROFILE_HASH) {
    return DataRequestType::CUSTOMER_PROFILE;
  } else if (hashCode == CASES_HASH) {
    return DataRequestType::CASES;
  } else if (hashCode == EMAIL_HASH) {
    return DataRequestType::EMAIL;
  } else if (hashCode == TASK_HASH) {
    return DataRequestType::TASK;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DataRequestType>(hashCode);
  }

  return DataRequestType::NOT_SET;
}

Aws::String GetNameForDataRequestType(DataRequestType enumValue) {
  switch (enumValue) {
    case DataRequestType::NOT_SET:
      return {};
    case DataRequestType::CUSTOMER_PROFILE:
      return "CUSTOMER_PROFILE";
    case DataRequestType::CASES:
      return "CASES";
    case DataRequestType::EMAIL:
      return "EMAIL";
    case DataRequestType::TASK:
      return "TASK";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DataRequestTypeMapper
}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
