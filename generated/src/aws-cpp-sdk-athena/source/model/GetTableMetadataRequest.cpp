/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/athena/model/GetTableMetadataRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::Athena::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String GetTableMetadataRequest::SerializePayload() const { return {}; }

void GetTableMetadataRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_workGroupHasBeenSet) {
    ss << m_workGroup;
    uri.AddQueryStringParameter("WorkGroup", ss.str());
    ss.str("");
  }
}
