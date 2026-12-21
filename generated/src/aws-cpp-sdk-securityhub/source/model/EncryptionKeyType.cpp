/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/securityhub/model/EncryptionKeyType.h>

using namespace Aws::Utils;

namespace Aws {
namespace SecurityHub {
namespace Model {
namespace EncryptionKeyTypeMapper {

static const int CUSTOMER_MANAGED_KEY_HASH = HashingUtils::HashString("CUSTOMER_MANAGED_KEY");
static const int AWS_OWNED_KEY_HASH = HashingUtils::HashString("AWS_OWNED_KEY");

EncryptionKeyType GetEncryptionKeyTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CUSTOMER_MANAGED_KEY_HASH) {
    return EncryptionKeyType::CUSTOMER_MANAGED_KEY;
  } else if (hashCode == AWS_OWNED_KEY_HASH) {
    return EncryptionKeyType::AWS_OWNED_KEY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EncryptionKeyType>(hashCode);
  }

  return EncryptionKeyType::NOT_SET;
}

Aws::String GetNameForEncryptionKeyType(EncryptionKeyType enumValue) {
  switch (enumValue) {
    case EncryptionKeyType::NOT_SET:
      return {};
    case EncryptionKeyType::CUSTOMER_MANAGED_KEY:
      return "CUSTOMER_MANAGED_KEY";
    case EncryptionKeyType::AWS_OWNED_KEY:
      return "AWS_OWNED_KEY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EncryptionKeyTypeMapper
}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
