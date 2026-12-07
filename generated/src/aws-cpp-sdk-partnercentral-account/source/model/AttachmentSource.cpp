/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/AttachmentSource.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace AttachmentSourceMapper {

static const int AWS_HASH = HashingUtils::HashString("AWS");
static const int PARTNER_HASH = HashingUtils::HashString("PARTNER");

AttachmentSource GetAttachmentSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AWS_HASH) {
    return AttachmentSource::AWS;
  } else if (hashCode == PARTNER_HASH) {
    return AttachmentSource::PARTNER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AttachmentSource>(hashCode);
  }

  return AttachmentSource::NOT_SET;
}

Aws::String GetNameForAttachmentSource(AttachmentSource enumValue) {
  switch (enumValue) {
    case AttachmentSource::NOT_SET:
      return {};
    case AttachmentSource::AWS:
      return "AWS";
    case AttachmentSource::PARTNER:
      return "PARTNER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AttachmentSourceMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
