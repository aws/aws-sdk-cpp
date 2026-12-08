/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/invoicing/Invoicing_EXPORTS.h>

namespace Aws {
namespace Invoicing {
namespace Model {
enum class DocumentFormat { NOT_SET, UBL_2_1, CXML_1_2 };

namespace DocumentFormatMapper {
AWS_INVOICING_API DocumentFormat GetDocumentFormatForName(const Aws::String& name);

AWS_INVOICING_API Aws::String GetNameForDocumentFormat(DocumentFormat value);
}  // namespace DocumentFormatMapper
}  // namespace Model
}  // namespace Invoicing
}  // namespace Aws
