/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/model/EncryptionSource.h>

using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
namespace EncryptionSourceMapper {

static const int INHERITED_HASH = HashingUtils::HashString("INHERITED");
static const int PROVIDER_OVERRIDE_HASH = HashingUtils::HashString("PROVIDER_OVERRIDE");

EncryptionSource GetEncryptionSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INHERITED_HASH) {
    return EncryptionSource::INHERITED;
  } else if (hashCode == PROVIDER_OVERRIDE_HASH) {
    return EncryptionSource::PROVIDER_OVERRIDE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EncryptionSource>(hashCode);
  }

  return EncryptionSource::NOT_SET;
}

Aws::String GetNameForEncryptionSource(EncryptionSource enumValue) {
  switch (enumValue) {
    case EncryptionSource::NOT_SET:
      return {};
    case EncryptionSource::INHERITED:
      return "INHERITED";
    case EncryptionSource::PROVIDER_OVERRIDE:
      return "PROVIDER_OVERRIDE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EncryptionSourceMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
