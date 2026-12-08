/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/invoicing/model/DocumentFormat.h>

using namespace Aws::Utils;

namespace Aws {
namespace Invoicing {
namespace Model {
namespace DocumentFormatMapper {

static const int UBL_2_1_HASH = HashingUtils::HashString("UBL_2_1");
static const int CXML_1_2_HASH = HashingUtils::HashString("CXML_1_2");

DocumentFormat GetDocumentFormatForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == UBL_2_1_HASH) {
    return DocumentFormat::UBL_2_1;
  } else if (hashCode == CXML_1_2_HASH) {
    return DocumentFormat::CXML_1_2;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DocumentFormat>(hashCode);
  }

  return DocumentFormat::NOT_SET;
}

Aws::String GetNameForDocumentFormat(DocumentFormat enumValue) {
  switch (enumValue) {
    case DocumentFormat::NOT_SET:
      return {};
    case DocumentFormat::UBL_2_1:
      return "UBL_2_1";
    case DocumentFormat::CXML_1_2:
      return "CXML_1_2";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DocumentFormatMapper
}  // namespace Model
}  // namespace Invoicing
}  // namespace Aws
