/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/payment-cryptography-data/model/ZkaMacAlgorithm.h>

using namespace Aws::Utils;

namespace Aws {
namespace PaymentCryptographyData {
namespace Model {
namespace ZkaMacAlgorithmMapper {

static const int ISO9797_ALGORITHM3_HASH = HashingUtils::HashString("ISO9797_ALGORITHM3");

ZkaMacAlgorithm GetZkaMacAlgorithmForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ISO9797_ALGORITHM3_HASH) {
    return ZkaMacAlgorithm::ISO9797_ALGORITHM3;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ZkaMacAlgorithm>(hashCode);
  }

  return ZkaMacAlgorithm::NOT_SET;
}

Aws::String GetNameForZkaMacAlgorithm(ZkaMacAlgorithm enumValue) {
  switch (enumValue) {
    case ZkaMacAlgorithm::NOT_SET:
      return {};
    case ZkaMacAlgorithm::ISO9797_ALGORITHM3:
      return "ISO9797_ALGORITHM3";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ZkaMacAlgorithmMapper
}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
