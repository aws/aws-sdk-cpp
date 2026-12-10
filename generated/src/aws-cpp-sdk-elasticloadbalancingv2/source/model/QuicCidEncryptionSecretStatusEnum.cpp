/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/elasticloadbalancingv2/model/QuicCidEncryptionSecretStatusEnum.h>

using namespace Aws::Utils;

namespace Aws {
namespace ElasticLoadBalancingv2 {
namespace Model {
namespace QuicCidEncryptionSecretStatusEnumMapper {

static const int active_HASH = HashingUtils::HashString("active");
static const int impaired_HASH = HashingUtils::HashString("impaired");

QuicCidEncryptionSecretStatusEnum GetQuicCidEncryptionSecretStatusEnumForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == active_HASH) {
    return QuicCidEncryptionSecretStatusEnum::active;
  } else if (hashCode == impaired_HASH) {
    return QuicCidEncryptionSecretStatusEnum::impaired;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<QuicCidEncryptionSecretStatusEnum>(hashCode);
  }

  return QuicCidEncryptionSecretStatusEnum::NOT_SET;
}

Aws::String GetNameForQuicCidEncryptionSecretStatusEnum(QuicCidEncryptionSecretStatusEnum enumValue) {
  switch (enumValue) {
    case QuicCidEncryptionSecretStatusEnum::NOT_SET:
      return {};
    case QuicCidEncryptionSecretStatusEnum::active:
      return "active";
    case QuicCidEncryptionSecretStatusEnum::impaired:
      return "impaired";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace QuicCidEncryptionSecretStatusEnumMapper
}  // namespace Model
}  // namespace ElasticLoadBalancingv2
}  // namespace Aws
