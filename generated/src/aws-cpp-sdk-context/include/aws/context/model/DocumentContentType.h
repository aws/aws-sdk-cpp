/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Context {
namespace Model {
enum class DocumentContentType { NOT_SET, CSV, JSON, YAML, MARKDOWN, SQL, TXT };

namespace DocumentContentTypeMapper {
AWS_CONTEXT_API DocumentContentType GetDocumentContentTypeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForDocumentContentType(DocumentContentType value);
}  // namespace DocumentContentTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
