/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentVariableType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace EnvironmentVariableTypeMapper {

static const int PLAINTEXT_HASH = HashingUtils::HashString("PLAINTEXT");
static const int SENSITIVE_HASH = HashingUtils::HashString("SENSITIVE");

EnvironmentVariableType GetEnvironmentVariableTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PLAINTEXT_HASH) {
    return EnvironmentVariableType::PLAINTEXT;
  } else if (hashCode == SENSITIVE_HASH) {
    return EnvironmentVariableType::SENSITIVE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EnvironmentVariableType>(hashCode);
  }

  return EnvironmentVariableType::NOT_SET;
}

Aws::String GetNameForEnvironmentVariableType(EnvironmentVariableType enumValue) {
  switch (enumValue) {
    case EnvironmentVariableType::NOT_SET:
      return {};
    case EnvironmentVariableType::PLAINTEXT:
      return "PLAINTEXT";
    case EnvironmentVariableType::SENSITIVE:
      return "SENSITIVE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EnvironmentVariableTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
