/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <smithy/client/features/ChecksumInterceptor.h>

using namespace smithy::client;
using namespace smithy::interceptor;

namespace {
const char ALLOCATION_TAG[] = "SchemaSerdeChecksumTest";

// A schema-serde request: its body is the one the protocol attached to the HTTP request, not its own.
class ProtocolBodyRequest : public Aws::AmazonWebServiceRequest {
 public:
  std::shared_ptr<Aws::IOStream> GetBody() const override { return nullptr; }
  Aws::Http::HeaderValueCollection GetHeaders() const override { return {}; }
  const char* GetServiceRequestName() const override { return "PutThing"; }
  Aws::String GetChecksumAlgorithmName() const override { return "crc32"; }
};
}  // namespace

class SchemaSerdeChecksumTest : public Aws::Testing::AwsCppSdkGTestSuite {};

TEST_F(SchemaSerdeChecksumTest, HashesTheBodyOnTheHttpRequest) {
  ProtocolBodyRequest request;
  InterceptorContext context{request};
  auto httpRequest = Aws::Http::CreateHttpRequest(Aws::String("https://example.com/thing"), Aws::Http::HttpMethod::HTTP_PUT,
                                                  Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
  httpRequest->AddContentBody(Aws::MakeShared<Aws::StringStream>(ALLOCATION_TAG, "Take your time"));
  context.SetTransmitRequest(httpRequest);

  ChecksumInterceptor interceptor;
  const auto outcome = interceptor.ModifyBeforeSigning(context);

  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_EQ("KQcztA==", outcome.GetResult()->GetHeaderValue("x-amz-checksum-crc32"));
  // The body is left ready to send.
  Aws::String sent((std::istreambuf_iterator<char>(*outcome.GetResult()->GetContentBody())), std::istreambuf_iterator<char>());
  EXPECT_EQ("Take your time", sent);
}

// A checksum the customer supplied is on the HTTP request, which the protocol built; it is kept, not recomputed.
TEST_F(SchemaSerdeChecksumTest, KeepsAChecksumTheCustomerSupplied) {
  ProtocolBodyRequest request;
  InterceptorContext context{request};
  auto httpRequest = Aws::Http::CreateHttpRequest(Aws::String("https://example.com/thing"), Aws::Http::HttpMethod::HTTP_PUT,
                                                  Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
  httpRequest->AddContentBody(Aws::MakeShared<Aws::StringStream>(ALLOCATION_TAG, "Take your time"));
  httpRequest->SetHeaderValue("x-amz-checksum-crc32", "provided==");
  context.SetTransmitRequest(httpRequest);

  ChecksumInterceptor interceptor;
  const auto outcome = interceptor.ModifyBeforeSigning(context);

  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_EQ("provided==", outcome.GetResult()->GetHeaderValue("x-amz-checksum-crc32"));
}
