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
enum class OntologyInductionDocumentContentType { NOT_SET, PDF, TXT, MARKDOWN, CSV, JSON, YAML, DOC, DOCX, HTML };

namespace OntologyInductionDocumentContentTypeMapper {
AWS_CONTEXT_API OntologyInductionDocumentContentType GetOntologyInductionDocumentContentTypeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForOntologyInductionDocumentContentType(OntologyInductionDocumentContentType value);
}  // namespace OntologyInductionDocumentContentTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
