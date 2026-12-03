/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/athena/model/DeleteWorkGroupRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::Athena::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String DeleteWorkGroupRequest::SerializePayload() const { return {}; }

void DeleteWorkGroupRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_recursiveDeleteOptionHasBeenSet) {
    ss << m_recursiveDeleteOption;
    uri.AddQueryStringParameter("RecursiveDeleteOption", ss.str());
    ss.str("");
  }
}
