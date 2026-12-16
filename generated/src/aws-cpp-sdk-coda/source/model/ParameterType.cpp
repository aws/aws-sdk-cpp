/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/ParameterType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {
namespace ParameterTypeMapper {

static const int STRING_HASH = HashingUtils::HashString("STRING");
static const int NUMBER_HASH = HashingUtils::HashString("NUMBER");
static const int BOOLEAN_HASH = HashingUtils::HashString("BOOLEAN");

ParameterType GetParameterTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == STRING_HASH) {
    return ParameterType::STRING;
  } else if (hashCode == NUMBER_HASH) {
    return ParameterType::NUMBER;
  } else if (hashCode == BOOLEAN_HASH) {
    return ParameterType::BOOLEAN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ParameterType>(hashCode);
  }

  return ParameterType::NOT_SET;
}

Aws::String GetNameForParameterType(ParameterType enumValue) {
  switch (enumValue) {
    case ParameterType::NOT_SET:
      return {};
    case ParameterType::STRING:
      return "STRING";
    case ParameterType::NUMBER:
      return "NUMBER";
    case ParameterType::BOOLEAN:
      return "BOOLEAN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ParameterTypeMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
