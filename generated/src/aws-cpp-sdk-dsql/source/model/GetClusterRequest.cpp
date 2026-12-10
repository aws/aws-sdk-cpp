/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/dsql/model/GetClusterRequest.h>

#include <utility>

using namespace Aws::DSQL::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String GetClusterRequest::SerializePayload() const { return {}; }

void GetClusterRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_includeDeletedHasBeenSet) {
    ss << m_includeDeleted;
    uri.AddQueryStringParameter("include-deleted", ss.str());
    ss.str("");
  }
}
