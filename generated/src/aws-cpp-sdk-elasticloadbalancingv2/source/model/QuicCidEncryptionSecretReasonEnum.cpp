/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/elasticloadbalancingv2/model/QuicCidEncryptionSecretReasonEnum.h>

using namespace Aws::Utils;

namespace Aws {
namespace ElasticLoadBalancingv2 {
namespace Model {
namespace QuicCidEncryptionSecretReasonEnumMapper {

static const int Secret_AccessDenied_HASH = HashingUtils::HashString("Secret.AccessDenied");
static const int Secret_Deleted_HASH = HashingUtils::HashString("Secret.Deleted");

QuicCidEncryptionSecretReasonEnum GetQuicCidEncryptionSecretReasonEnumForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == Secret_AccessDenied_HASH) {
    return QuicCidEncryptionSecretReasonEnum::Secret_AccessDenied;
  } else if (hashCode == Secret_Deleted_HASH) {
    return QuicCidEncryptionSecretReasonEnum::Secret_Deleted;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<QuicCidEncryptionSecretReasonEnum>(hashCode);
  }

  return QuicCidEncryptionSecretReasonEnum::NOT_SET;
}

Aws::String GetNameForQuicCidEncryptionSecretReasonEnum(QuicCidEncryptionSecretReasonEnum enumValue) {
  switch (enumValue) {
    case QuicCidEncryptionSecretReasonEnum::NOT_SET:
      return {};
    case QuicCidEncryptionSecretReasonEnum::Secret_AccessDenied:
      return "Secret.AccessDenied";
    case QuicCidEncryptionSecretReasonEnum::Secret_Deleted:
      return "Secret.Deleted";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace QuicCidEncryptionSecretReasonEnumMapper
}  // namespace Model
}  // namespace ElasticLoadBalancingv2
}  // namespace Aws
