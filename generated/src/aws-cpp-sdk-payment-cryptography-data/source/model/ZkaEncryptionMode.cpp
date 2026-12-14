/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/payment-cryptography-data/model/ZkaEncryptionMode.h>

using namespace Aws::Utils;

namespace Aws {
namespace PaymentCryptographyData {
namespace Model {
namespace ZkaEncryptionModeMapper {

static const int CBC_HASH = HashingUtils::HashString("CBC");

ZkaEncryptionMode GetZkaEncryptionModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CBC_HASH) {
    return ZkaEncryptionMode::CBC;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ZkaEncryptionMode>(hashCode);
  }

  return ZkaEncryptionMode::NOT_SET;
}

Aws::String GetNameForZkaEncryptionMode(ZkaEncryptionMode enumValue) {
  switch (enumValue) {
    case ZkaEncryptionMode::NOT_SET:
      return {};
    case ZkaEncryptionMode::CBC:
      return "CBC";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ZkaEncryptionModeMapper
}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
