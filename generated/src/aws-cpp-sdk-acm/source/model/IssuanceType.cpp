/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/IssuanceType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace IssuanceTypeMapper {

static const int AMAZON_ISSUED_HASH = HashingUtils::HashString("AMAZON_ISSUED");
static const int PRIVATE_CA_ISSUED_HASH = HashingUtils::HashString("PRIVATE_CA_ISSUED");
static const int IMPORTED_HASH = HashingUtils::HashString("IMPORTED");
static const int EXTERNAL_HASH = HashingUtils::HashString("EXTERNAL");
static const int PRIVATE_CA_DIRECT_HASH = HashingUtils::HashString("PRIVATE_CA_DIRECT");

IssuanceType GetIssuanceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AMAZON_ISSUED_HASH) {
    return IssuanceType::AMAZON_ISSUED;
  } else if (hashCode == PRIVATE_CA_ISSUED_HASH) {
    return IssuanceType::PRIVATE_CA_ISSUED;
  } else if (hashCode == IMPORTED_HASH) {
    return IssuanceType::IMPORTED;
  } else if (hashCode == EXTERNAL_HASH) {
    return IssuanceType::EXTERNAL;
  } else if (hashCode == PRIVATE_CA_DIRECT_HASH) {
    return IssuanceType::PRIVATE_CA_DIRECT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IssuanceType>(hashCode);
  }

  return IssuanceType::NOT_SET;
}

Aws::String GetNameForIssuanceType(IssuanceType enumValue) {
  switch (enumValue) {
    case IssuanceType::NOT_SET:
      return {};
    case IssuanceType::AMAZON_ISSUED:
      return "AMAZON_ISSUED";
    case IssuanceType::PRIVATE_CA_ISSUED:
      return "PRIVATE_CA_ISSUED";
    case IssuanceType::IMPORTED:
      return "IMPORTED";
    case IssuanceType::EXTERNAL:
      return "EXTERNAL";
    case IssuanceType::PRIVATE_CA_DIRECT:
      return "PRIVATE_CA_DIRECT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IssuanceTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
