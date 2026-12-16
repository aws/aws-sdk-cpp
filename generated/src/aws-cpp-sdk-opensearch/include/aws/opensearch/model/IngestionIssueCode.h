/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/opensearch/OpenSearchService_EXPORTS.h>

namespace Aws {
namespace OpenSearchService {
namespace Model {
enum class IngestionIssueCode {
  NOT_SET,
  SOURCE_ACCESS_DENIED,
  SOURCE_RESOURCE_NOT_FOUND,
  DESTINATION_ACCESS_DENIED,
  DESTINATION_RESOURCE_NOT_FOUND,
  INTERNAL_SERVER_ERROR
};

namespace IngestionIssueCodeMapper {
AWS_OPENSEARCHSERVICE_API IngestionIssueCode GetIngestionIssueCodeForName(const Aws::String& name);

AWS_OPENSEARCHSERVICE_API Aws::String GetNameForIngestionIssueCode(IngestionIssueCode value);
}  // namespace IngestionIssueCodeMapper
}  // namespace Model
}  // namespace OpenSearchService
}  // namespace Aws
