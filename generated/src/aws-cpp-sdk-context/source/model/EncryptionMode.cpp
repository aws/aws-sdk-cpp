/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/EncryptionMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace EncryptionModeMapper {

static const int AWS_OWNED_HASH = HashingUtils::HashString("AWS_OWNED");
static const int CUSTOMER_MANAGED_HASH = HashingUtils::HashString("CUSTOMER_MANAGED");

EncryptionMode GetEncryptionModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AWS_OWNED_HASH) {
    return EncryptionMode::AWS_OWNED;
  } else if (hashCode == CUSTOMER_MANAGED_HASH) {
    return EncryptionMode::CUSTOMER_MANAGED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EncryptionMode>(hashCode);
  }

  return EncryptionMode::NOT_SET;
}

Aws::String GetNameForEncryptionMode(EncryptionMode enumValue) {
  switch (enumValue) {
    case EncryptionMode::NOT_SET:
      return {};
    case EncryptionMode::AWS_OWNED:
      return "AWS_OWNED";
    case EncryptionMode::CUSTOMER_MANAGED:
      return "CUSTOMER_MANAGED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EncryptionModeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
