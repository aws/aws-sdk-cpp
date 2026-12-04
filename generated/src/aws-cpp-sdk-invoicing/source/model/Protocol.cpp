/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/invoicing/model/Protocol.h>

using namespace Aws::Utils;

namespace Aws {
namespace Invoicing {
namespace Model {
namespace ProtocolMapper {

static const int CXML_HASH = HashingUtils::HashString("CXML");
static const int UBL_HASH = HashingUtils::HashString("UBL");

Protocol GetProtocolForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CXML_HASH) {
    return Protocol::CXML;
  } else if (hashCode == UBL_HASH) {
    return Protocol::UBL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Protocol>(hashCode);
  }

  return Protocol::NOT_SET;
}

Aws::String GetNameForProtocol(Protocol enumValue) {
  switch (enumValue) {
    case Protocol::NOT_SET:
      return {};
    case Protocol::CXML:
      return "CXML";
    case Protocol::UBL:
      return "UBL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ProtocolMapper
}  // namespace Model
}  // namespace Invoicing
}  // namespace Aws
