/**
* Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/AmazonWebServiceRequest.h>
#include <aws/core/client/RequestCompression.h>
#include <aws/core/http/HttpClient.h>
#include <aws/core/http/HttpRequest.h>
#include <smithy/client/common/AwsSmithyClientUtils.h>
#include <iomanip>
#include <cassert>

namespace smithy
{
    namespace client
    {
        static const char AWS_CLIENT_REQUEST_COMPRESSION_LOG_TAG[] = "RequestPayloadCompression";

        class RequestPayloadCompression
        {
        public:
            // Compresses the body attached to httpRequest, whatever built it. If compression fails the request is
            // sent as it was built.
            static void AddCompressedContentBodyToRequest(const Aws::AmazonWebServiceRequest* pRequest,
                                                          const std::shared_ptr<Aws::Http::HttpRequest>& httpRequest,
                                                          const Aws::Client::CompressionAlgorithm& compressionAlgorithm,
                                                          const std::shared_ptr<Aws::Http::HttpClient>& httpClient)
            {
                if (Aws::Client::CompressionAlgorithm::NONE == compressionAlgorithm)
                {
                    return;
                }
                Aws::Client::RequestCompression rc;
                const std::shared_ptr<Aws::IOStream> body = httpRequest->GetContentBody();
                auto compressOutcome = rc.compress(body, compressionAlgorithm);
                if (!compressOutcome.IsSuccess())
                {
                    AWS_LOGSTREAM_ERROR(AWS_CLIENT_REQUEST_COMPRESSION_LOG_TAG, "Failed to compress request, submitting uncompressed");
                    // compress() read the body.
                    if (body)
                    {
                        body->clear();
                        body->seekg(0, std::ios_base::beg);
                    }
                    return;
                }
                // The headers computed from the uncompressed body are recomputed for the compressed one.
                const bool contentMd5 = httpRequest->HasHeader(Aws::Http::CONTENT_MD5_HEADER) || pRequest->ShouldComputeContentMd5();
                httpRequest->DeleteHeader(Aws::Http::CONTENT_LENGTH_HEADER);
                httpRequest->DeleteHeader(Aws::Http::CONTENT_MD5_HEADER);
                Utils::AppendHeaderValueToRequest(httpRequest, Aws::Http::CONTENT_ENCODING_HEADER,
                                                  Aws::Client::GetCompressionAlgorithmId(compressionAlgorithm));
                Utils::AddContentBodyToRequest(httpRequest, compressOutcome.GetResult(), httpClient, contentMd5,
                                               pRequest->IsStreaming() && pRequest->IsChunked() && httpClient->SupportsChunkedTransferEncoding());
            }
        };
    }
}
