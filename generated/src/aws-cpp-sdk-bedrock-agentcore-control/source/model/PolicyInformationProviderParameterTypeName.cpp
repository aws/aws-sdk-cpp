/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderParameterTypeName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
namespace PolicyInformationProviderParameterTypeNameMapper {

static const int string_HASH = HashingUtils::HashString("string");
static const int integer_HASH = HashingUtils::HashString("integer");
static const int long__HASH = HashingUtils::HashString("long");
static const int bool__HASH = HashingUtils::HashString("bool");
static const int decimal_HASH = HashingUtils::HashString("decimal");
static const int set_HASH = HashingUtils::HashString("set");
static const int record_HASH = HashingUtils::HashString("record");

PolicyInformationProviderParameterTypeName GetPolicyInformationProviderParameterTypeNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == string_HASH) {
    return PolicyInformationProviderParameterTypeName::string;
  } else if (hashCode == integer_HASH) {
    return PolicyInformationProviderParameterTypeName::integer;
  } else if (hashCode == long__HASH) {
    return PolicyInformationProviderParameterTypeName::long_;
  } else if (hashCode == bool__HASH) {
    return PolicyInformationProviderParameterTypeName::bool_;
  } else if (hashCode == decimal_HASH) {
    return PolicyInformationProviderParameterTypeName::decimal;
  } else if (hashCode == set_HASH) {
    return PolicyInformationProviderParameterTypeName::set;
  } else if (hashCode == record_HASH) {
    return PolicyInformationProviderParameterTypeName::record;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PolicyInformationProviderParameterTypeName>(hashCode);
  }

  return PolicyInformationProviderParameterTypeName::NOT_SET;
}

Aws::String GetNameForPolicyInformationProviderParameterTypeName(PolicyInformationProviderParameterTypeName enumValue) {
  switch (enumValue) {
    case PolicyInformationProviderParameterTypeName::NOT_SET:
      return {};
    case PolicyInformationProviderParameterTypeName::string:
      return "string";
    case PolicyInformationProviderParameterTypeName::integer:
      return "integer";
    case PolicyInformationProviderParameterTypeName::long_:
      return "long";
    case PolicyInformationProviderParameterTypeName::bool_:
      return "bool";
    case PolicyInformationProviderParameterTypeName::decimal:
      return "decimal";
    case PolicyInformationProviderParameterTypeName::set:
      return "set";
    case PolicyInformationProviderParameterTypeName::record:
      return "record";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PolicyInformationProviderParameterTypeNameMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
