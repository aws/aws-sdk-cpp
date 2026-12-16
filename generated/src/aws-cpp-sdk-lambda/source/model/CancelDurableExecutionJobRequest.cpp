/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/lambda/model/CancelDurableExecutionJobRequest.h>

#include <utility>

using namespace Aws::Lambda::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String CancelDurableExecutionJobRequest::SerializePayload() const { return {}; }

void CancelDurableExecutionJobRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_jobIdHasBeenSet) {
    ss << m_jobId;
    uri.AddQueryStringParameter("JobId", ss.str());
    ss.str("");
  }
}
