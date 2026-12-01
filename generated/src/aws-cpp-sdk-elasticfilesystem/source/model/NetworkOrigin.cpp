/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/elasticfilesystem/model/NetworkOrigin.h>

using namespace Aws::Utils;

namespace Aws {
namespace EFS {
namespace Model {
namespace NetworkOriginMapper {

static const int AWS_NETWORK_HASH = HashingUtils::HashString("AWS_NETWORK");
static const int EXTERNAL_NETWORK_HASH = HashingUtils::HashString("EXTERNAL_NETWORK");

NetworkOrigin GetNetworkOriginForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AWS_NETWORK_HASH) {
    return NetworkOrigin::AWS_NETWORK;
  } else if (hashCode == EXTERNAL_NETWORK_HASH) {
    return NetworkOrigin::EXTERNAL_NETWORK;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NetworkOrigin>(hashCode);
  }

  return NetworkOrigin::NOT_SET;
}

Aws::String GetNameForNetworkOrigin(NetworkOrigin enumValue) {
  switch (enumValue) {
    case NetworkOrigin::NOT_SET:
      return {};
    case NetworkOrigin::AWS_NETWORK:
      return "AWS_NETWORK";
    case NetworkOrigin::EXTERNAL_NETWORK:
      return "EXTERNAL_NETWORK";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NetworkOriginMapper
}  // namespace Model
}  // namespace EFS
}  // namespace Aws
