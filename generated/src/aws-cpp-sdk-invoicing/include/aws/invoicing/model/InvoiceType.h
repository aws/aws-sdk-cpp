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
enum class InvoiceType { NOT_SET, INVOICE, CREDIT_MEMO, PAYMENT_RECEIPT, SETTLEMENT_STATEMENT, SETTLEMENT_STATEMENT_CREDIT };

namespace InvoiceTypeMapper {
AWS_INVOICING_API InvoiceType GetInvoiceTypeForName(const Aws::String& name);

AWS_INVOICING_API Aws::String GetNameForInvoiceType(InvoiceType value);
}  // namespace InvoiceTypeMapper
}  // namespace Model
}  // namespace Invoicing
}  // namespace Aws
