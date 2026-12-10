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
enum class IngestionInitialScan { NOT_SET, ENABLED, DISABLED };

namespace IngestionInitialScanMapper {
AWS_OPENSEARCHSERVICE_API IngestionInitialScan GetIngestionInitialScanForName(const Aws::String& name);

AWS_OPENSEARCHSERVICE_API Aws::String GetNameForIngestionInitialScan(IngestionInitialScan value);
}  // namespace IngestionInitialScanMapper
}  // namespace Model
}  // namespace OpenSearchService
}  // namespace Aws
