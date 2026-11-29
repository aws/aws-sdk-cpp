/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/s3tables/model/GetChannelRequest.h>

#include <utility>

using namespace Aws::S3Tables::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String GetChannelRequest::SerializePayload() const { return {}; }

void GetChannelRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_tableARNHasBeenSet) {
    ss << m_tableARN;
    uri.AddQueryStringParameter("tableArn", ss.str());
    ss.str("");
  }

  if (m_channelIdHasBeenSet) {
    ss << m_channelId;
    uri.AddQueryStringParameter("channelId", ss.str());
    ss.str("");
  }
}

GetChannelRequest::EndpointParameters GetChannelRequest::GetEndpointContextParams() const {
  EndpointParameters parameters;
  // Static context parameters
  parameters.emplace_back(Aws::String("IsPutRowsEndpoint"), true, Aws::Endpoint::EndpointParameter::ParameterOrigin::STATIC_CONTEXT);
  // Operation context parameters
  if (TableARNHasBeenSet()) {
    parameters.emplace_back(Aws::String("TableResourceArn"), this->GetTableARN(),
                            Aws::Endpoint::EndpointParameter::ParameterOrigin::OPERATION_CONTEXT);
  }
  return parameters;
}
