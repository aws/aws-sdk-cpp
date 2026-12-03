/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/athena/model/DeleteDataCatalogRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::Athena::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String DeleteDataCatalogRequest::SerializePayload() const { return {}; }

void DeleteDataCatalogRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_deleteCatalogOnlyHasBeenSet) {
    ss << m_deleteCatalogOnly;
    uri.AddQueryStringParameter("DeleteCatalogOnly", ss.str());
    ss.str("");
  }
}
