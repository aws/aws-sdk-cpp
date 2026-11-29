/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/s3tables/model/PutRowsRequest.h>

#include <utility>

using namespace Aws::S3Tables::Model;
using namespace Aws::Utils::Stream;
using namespace Aws::Utils;
using namespace Aws::Http;
using namespace Aws;

void PutRowsRequest::AddQueryStringParameters(URI& uri) const {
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

Aws::Http::HeaderValueCollection PutRowsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  Aws::StringStream ss;
  if (m_payloadFormatHasBeenSet && m_payloadFormat != PayloadFormat::NOT_SET) {
    headers.emplace("x-amz-payload-format", PayloadFormatMapper::GetNameForPayloadFormat(m_payloadFormat));
  }

  if (m_checksumAlgorithmHasBeenSet && m_checksumAlgorithm != ChecksumAlgorithm::NOT_SET) {
    headers.emplace("x-amz-sdk-checksum-algorithm", ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm(m_checksumAlgorithm));
  }

  return headers;
}

PutRowsRequest::EndpointParameters PutRowsRequest::GetEndpointContextParams() const {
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

Aws::String PutRowsRequest::GetChecksumAlgorithmName() const {
  if (m_checksumAlgorithm == ChecksumAlgorithm::NOT_SET) {
    return "crc64nvme";
  } else {
    return ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm(m_checksumAlgorithm);
  }
}

bool PutRowsRequest::ChecksumAlgorithmIsSet() const { return m_checksumAlgorithm != ChecksumAlgorithm::NOT_SET; }
