#include <aws/core/Aws.h>
#include <aws/core/auth/AWSCredentials.h>
#include <aws/core/client/RetryStrategy.h>
#include <aws/core/client/DefaultRetryStrategy.h>
#include <aws/core/utils/DateTime.h>
#include <aws/s3/S3EndpointProvider.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/base64/Base64.h>
#include <aws/core/utils/crypto/CRC64.h>
#include <aws/core/utils/memory/stl/AWSArray.h>
#include <aws/s3/S3Client.h>
#include <aws/s3/S3ErrorMarshaller.h>
#include <aws/s3/model/CopyObjectRequest.h>
#include <aws/s3/model/DeleteObjectRequest.h>
#include <aws/s3/model/DeleteObjectsRequest.h>
#include <aws/s3/model/GetObjectRequest.h>
#include <aws/s3/model/HeadBucketRequest.h>
#include <aws/s3/model/HeadObjectRequest.h>
#include <aws/s3/model/ListObjectsV2Request.h>
#include <aws/s3/model/PutObjectRequest.h>
#include <aws/s3/model/UploadPartRequest.h>
#include <aws/testing/AwsTestHelpers.h>
#include <aws/testing/MemoryTesting.h>
#include <aws/testing/mocks/http/MockHttpClient.h>
#include <aws/testing/utils/UserAgentUtils.h>
#include <gtest/gtest.h>

#include <functional>
#include <memory>

using namespace Aws;
using namespace Aws::Client;
using namespace Aws::Auth;
using namespace Aws::Http;
using namespace Aws::S3;
using namespace Aws::S3::Model;

const char* ALLOCATION_TAG = "S3UnitTest";
const char* MD5_HEADER = "content-md5";

class S3UnitTest_S3EmbeddedErrorTestNonOKResponse_Test;

class S3TestClient : public S3Client
{
    public:
    template <typename ...Args>
    S3TestClient(Args&& ...args): S3Client(std::forward<Args>(args)...){
    }
    XmlOutcome MakeRequest(const Aws::Http::URI& uri,
      const Aws::AmazonWebServiceRequest& request,
      Aws::Http::HttpMethod method = Aws::Http::HttpMethod::HTTP_POST,
      const char* signerName = Aws::Auth::SIGV4_SIGNER,
      const char* signerRegionOverride = nullptr,
      const char* signerServiceNameOverride = nullptr) const
    {
        return S3Client::MakeRequest(uri, request, method, signerName, signerRegionOverride, signerServiceNameOverride);
    }


    XmlOutcome MakeRequest(const Aws::Http::URI& uri,
      Http::HttpMethod method = Http::HttpMethod::HTTP_POST,
      const char* signerName = Aws::Auth::SIGV4_SIGNER,
      const char* requestName = "",
      const char* signerRegionOverride = nullptr,
      const char* signerServiceNameOverride = nullptr) const
    {
        return S3Client::MakeRequest(uri, method, signerName, requestName, signerRegionOverride, signerServiceNameOverride);
    }


    private:
    S3TestClient() = default;

    friend class S3UnitTest_S3EmbeddedErrorTestNonOKResponse_Test;

   
};

class NoRetry: public RetryStrategy
{
public:
  bool ShouldRetry(const AWSError<CoreErrors>& error, long attemptedRetries) const override
  {
    AWS_UNREFERENCED_PARAM(error);
    AWS_UNREFERENCED_PARAM(attemptedRetries);
    return false;
  };

  long CalculateDelayBeforeNextRetry(const AWSError<CoreErrors>& error, long attemptedRetries) const override
  {
    AWS_UNREFERENCED_PARAM(error);
    AWS_UNREFERENCED_PARAM(attemptedRetries);
    return 0;
  };

  const char* GetStrategyName() const override {
    return "standard";
  };
};

class S3UnitTest : public testing::Test {
protected:

  static void SetUpTestSuite() {
#ifdef USE_AWS_MEMORY_MANAGEMENT
    _testMemorySystem.reset(new ExactTestMemorySystem(1024, 128));
    _options.memoryManagementOptions.memoryManager = _testMemorySystem.get();
#endif
    InitAPI(_options);
    _mockClientFactory = Aws::MakeShared<MockHttpClientFactory>(ALLOCATION_TAG);
    _mockHttpClient = Aws::MakeShared<MockHttpClient>(ALLOCATION_TAG);
    _mockClientFactory->SetClient(_mockHttpClient);
    SetHttpClientFactory(_mockClientFactory);
    AWSCredentials credentials{"mock", "credentials"};
    const auto epProvider = Aws::MakeShared<S3EndpointProvider>(ALLOCATION_TAG);
    S3ClientConfiguration s3Config;
    s3Config.region = "us-east-1";
    s3Config.retryStrategy = Aws::MakeShared<NoRetry>(ALLOCATION_TAG);
    _s3Client = Aws::MakeShared<S3TestClient>("ALLOCATION_TAG", credentials, epProvider, s3Config);
  }

  static void TearDownTestSuite() {
    _mockClientFactory.reset();
    _mockHttpClient.reset();
    _s3Client.reset();
    ShutdownAPI(_options);
#ifdef USE_AWS_MEMORY_MANAGEMENT
    EXPECT_EQ(_testMemorySystem->GetCurrentOutstandingAllocations(), 0ULL);
    EXPECT_EQ(_testMemorySystem->GetCurrentBytesAllocated(), 0ULL);
    EXPECT_TRUE(_testMemorySystem->IsClean());
    if (_testMemorySystem->GetCurrentOutstandingAllocations() != 0ULL)
      FAIL();
    if (_testMemorySystem->GetCurrentBytesAllocated() != 0ULL)
      FAIL();
    if (!_testMemorySystem->IsClean())
      FAIL();
    _testMemorySystem.reset();
#endif
  }

  static SDKOptions _options;
  static std::shared_ptr<MockHttpClient> _mockHttpClient;
  static std::shared_ptr<MockHttpClientFactory> _mockClientFactory;
  static std::shared_ptr<S3TestClient> _s3Client;
#ifdef USE_AWS_MEMORY_MANAGEMENT
  static std::unique_ptr<ExactTestMemorySystem> _testMemorySystem;
#endif
};

SDKOptions S3UnitTest::_options;
std::shared_ptr<MockHttpClient> S3UnitTest::_mockHttpClient = nullptr;
std::shared_ptr<MockHttpClientFactory> S3UnitTest::_mockClientFactory = nullptr;
std::shared_ptr<S3TestClient> S3UnitTest::_s3Client = nullptr;
#ifdef USE_AWS_MEMORY_MANAGEMENT
// this must be std:: because this is an utility to track allocations in the SDK and should not rely on SDK
std::unique_ptr<ExactTestMemorySystem> S3UnitTest::_testMemorySystem = nullptr;
#endif


TEST_F(S3UnitTest, S3UriLeadingDots) {
  auto putObjectRequest = PutObjectRequest()
      .WithBucket("bluerev")
      .WithKey("../BoredInBristol");

  std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG,
    "Bored in Bristol, always waiting",
    std::ios_base::in | std::ios_base::binary);

  putObjectRequest.SetBody(body);

  //We have to mock requset because it is used to create the return body, it actually isnt used.
  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "response-string", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);
  _mockHttpClient->AddResponseToReturn(mockResponse);
  const auto response = _s3Client->PutObject(putObjectRequest);
  AWS_EXPECT_SUCCESS(response);
  const auto seenRequest = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_EQ("https://bluerev.s3.us-east-1.amazonaws.com/../BoredInBristol", seenRequest.GetUri().GetURIString());
}

TEST_F(S3UnitTest, S3UriMiddleDots) {
  auto putObjectRequest = PutObjectRequest()
      .WithBucket("bluerev")
      .WithKey("belinda/../says");

  std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG,
    "Blue Rev behind the rink I didn't really need it",
    std::ios_base::in | std::ios_base::binary);

  putObjectRequest.SetBody(body);

  //We have to mock requset because it is used to create the return body, it actually isnt used.
  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "response-string", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);
  _mockHttpClient->AddResponseToReturn(mockResponse);
  const auto response = _s3Client->PutObject(putObjectRequest);
  AWS_EXPECT_SUCCESS(response);
  const auto seenRequest = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_EQ("https://bluerev.s3.us-east-1.amazonaws.com/belinda/../says", seenRequest.GetUri().GetURIString());
}

TEST_F(S3UnitTest, S3UriPathPreservationOff) {
  auto putObjectRequest = PutObjectRequest()
      .WithBucket("velvetunderground")
      .WithKey("////stephanie////says////////////that////////she//wants///////to/know.txt");

  std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG,
    "What country shall I say is calling From across the world?",
    std::ios_base::in | std::ios_base::binary);

  putObjectRequest.SetBody(body);

  //We have to mock requset because it is used to create the return body, it actually isnt used.
  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "response-string", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);
  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response = _s3Client->PutObject(putObjectRequest);
  AWS_EXPECT_SUCCESS(response);

  const auto seenRequest = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_EQ("https://velvetunderground.s3.us-east-1.amazonaws.com/stephanie/says/that/she/wants/to/know.txt", seenRequest.GetUri().GetURIString());
}

TEST_F(S3UnitTest, S3UriPathPreservationOn) {
  //Turn on path preservation
  Aws::Http::SetPreservePathSeparators(true);

  struct TestCase {
    const char* bucket;
    const char* key;
    const char* expectedUri;
  };

  TestCase testCases[] = {
    {
      "velvetunderground",
      "////stephanie////says////////////that////////she//wants///////to/know.txt",
      "https://velvetunderground.s3.us-east-1.amazonaws.com/////stephanie////says////////////that////////she//wants///////to/know.txt"
    },
    {
      "velvetunderground",
      "////stephanie////says////////////that////////she//wants///////to/know.txt/",
      "https://velvetunderground.s3.us-east-1.amazonaws.com/////stephanie////says////////////that////////she//wants///////to/know.txt/"
    },
    {
      "velvetunderground",
      "////stephanie////says////////////that////////she//wants///////to/know.txt//",
      "https://velvetunderground.s3.us-east-1.amazonaws.com/////stephanie////says////////////that////////she//wants///////to/know.txt//"
    }
  };

  for (const auto& testCase : testCases) {
    auto putObjectRequest = PutObjectRequest()
        .WithBucket(testCase.bucket)
        .WithKey(testCase.key);

    std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG,
      "test content", std::ios_base::in | std::ios_base::binary);
    putObjectRequest.SetBody(body);

    auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
    mockRequest->SetResponseStreamFactory([]() -> IOStream* {
      return Aws::New<StringStream>(ALLOCATION_TAG, "response-string", std::ios_base::in | std::ios_base::binary);
    });
    auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
    mockResponse->SetResponseCode(HttpResponseCode::OK);
    _mockHttpClient->AddResponseToReturn(mockResponse);

    const auto response = _s3Client->PutObject(putObjectRequest);
    AWS_EXPECT_SUCCESS(response);

    const auto seenRequest = _mockHttpClient->GetMostRecentHttpRequest();
    EXPECT_EQ(testCase.expectedUri, seenRequest.GetUri().GetURIString());
  }
}

TEST_F(S3UnitTest, S3EmbeddedErrorTest) {
  const auto request = CopyObjectRequest()
    .WithBucket("testBucket")
    .WithKey("testKey")
    .WithCopySource("testSource");

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    const Aws::String mockResponseString {"\n         <?xml version=\"1.0\" encoding=\"UTF-8\"?>\n\n         <Error>\n          <Code>InternalError</Code>\n          <Message>We encountered an internal error. Please try again.</Message>\n          <RequestId>656c76696e6727732072657175657374</RequestId>\n          <HostId>Uuag1LuByRx9e6j5Onimru9pO4ZVKnJ2Qz7/C1NPcfTWAtRPfTaOFg==</HostId>\n         </Error>\n    "};

    return Aws::New<StringStream>(ALLOCATION_TAG, mockResponseString.c_str(), std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);

  mockResponse->AddHeader("Server", "AmazonS3");
  mockResponse->AddHeader("Connection", "close");
  mockResponse->AddHeader("Date", "Mon, 1 Nov 2010 20:34:56 GMT");
  mockResponse->AddHeader("x-amz-request-id", "656c76696e6727732072657175657374");
  mockResponse->AddHeader("x-amz-id-2", "Uuag1LuByRx9e6j5Onimru9pO4ZVKnJ2Qz7/C1NPcfTWAtRPfTaOFg==");

  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response = _s3Client->CopyObject(request);

  EXPECT_FALSE(response.IsSuccess());
  EXPECT_EQ(S3Errors::INTERNAL_FAILURE, response.GetError().GetErrorType());
  EXPECT_TRUE(response.GetError().ShouldRetry());
  EXPECT_EQ("We encountered an internal error. Please try again.", response.GetError().GetMessage());
  EXPECT_EQ("656c76696e6727732072657175657374", response.GetError().GetRequestId());
}

// Clock skew end to end through a real client: a SignatureDoesNotMatch error with the server clock an hour ahead drives a signing-time adjustment and one retry.
TEST_F(S3UnitTest, ClockSkewAdjustmentRetries) {
  AWSCredentials credentials{"mock", "credentials"};
  const auto epProvider = Aws::MakeShared<S3EndpointProvider>(ALLOCATION_TAG);
  S3ClientConfiguration s3Config;
  s3Config.region = "us-east-1";
  s3Config.retryStrategy = Aws::MakeShared<DefaultRetryStrategy>(ALLOCATION_TAG); // fixture default is NoRetry
  S3TestClient retryingClient{credentials, epProvider, s3Config};

  auto makeSkewResponse = []() -> std::shared_ptr<Standard::StandardHttpResponse> {
    auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
    mockRequest->SetResponseStreamFactory(Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
    auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
    mockResponse->SetResponseCode(HttpResponseCode::FORBIDDEN);
    // Write the body (so tellp() > 0 and the XML error marshaller parses it rather than treating it as bodyless).
    mockResponse->GetResponseBody() << "<?xml version=\"1.0\" encoding=\"UTF-8\"?><Error><Code>SignatureDoesNotMatch</Code><Message>clock skew</Message></Error>";
    mockResponse->AddHeader("Date", (Aws::Utils::DateTime::Now() + std::chrono::hours(1)).ToGmtString(Aws::Utils::DateFormat::RFC822)); // server is 1 hour ahead
    return mockResponse;
  };

  _mockHttpClient->Reset();
  _mockHttpClient->AddResponseToReturn(makeSkewResponse());
  _mockHttpClient->AddResponseToReturn(makeSkewResponse());

  const auto response = retryingClient.CopyObject(CopyObjectRequest().WithBucket("b").WithKey("k").WithCopySource("s"));
  EXPECT_FALSE(response.IsSuccess());
  EXPECT_STREQ("SignatureDoesNotMatch", response.GetError().GetExceptionName().c_str()); // real XML marshaller mapped the code
  EXPECT_EQ(2u, _mockHttpClient->GetAllRequestsMade().size());                           // clock skew drove exactly one retry
}

class MockRequest : public Aws::AmazonWebServiceRequest
{
public:
  std::shared_ptr<Aws::IOStream> GetBody() const override{
    return nullptr;
  }

  Aws::Http::HeaderValueCollection GetHeaders() const override{
    return Aws::Http::HeaderValueCollection();
  }

  const char* GetServiceRequestName() const override{
    return "MockRequest";
  }

};

//Set http error and error in body in a way to hit generic xml error marshaller, which sets the exception name
TEST_F(S3UnitTest, S3EmbeddedErrorTestNonOKResponse) {

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    const Aws::String mockResponseString {"\n         <?xml version=\"1.0\" encoding=\"UTF-8\"?>\n\n         <Error>\n          <Code>InvalidAction</Code>\n          <Message>We encountered an internal error. Please try again.</Message>\n          <RequestId>656c76696e6727732072657175657374</RequestId>\n          <HostId>Uuag1LuByRx9e6j5Onimru9pO4ZVKnJ2Qz7/C1NPcfTWAtRPfTaOFg==</HostId>\n         </Error>\n    "};

    return Aws::New<StringStream>(ALLOCATION_TAG, mockResponseString.c_str(), std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::ACCEPTED);

  mockResponse->AddHeader("Server", "AmazonS3");
  mockResponse->AddHeader("Connection", "close");
  mockResponse->AddHeader("Date", "Mon, 1 Nov 2010 20:34:56 GMT");
  mockResponse->AddHeader("x-amz-request-id", "656c76696e6727732072657175657374");
  mockResponse->AddHeader("x-amz-id-2", "Uuag1LuByRx9e6j5Onimru9pO4ZVKnJ2Qz7/C1NPcfTWAtRPfTaOFg==");
  MockRequest request;
  auto errorMarshaller = S3ErrorMarshaller();
  auto error = errorMarshaller.Marshall(*mockResponse);
  auto outcome = HttpResponseOutcome(std::move(error) );
  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_TRUE(outcome.GetError().GetExceptionName() == "InvalidAction");
}

TEST_F(S3UnitTest, PutObjectShouldHaveCorrectUserAgent) {
  auto request = PutObjectRequest()
    .WithBucket("o-worthy-heart")
    .WithKey("who-tempers-anxiety-into-strength");

  std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG, "time marches on, and the age of a new king draws nearer");

  request.SetBody(body);

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "alonzo.com/faker", HttpMethod::HTTP_PUT);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);

  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response =_s3Client->PutObject(request);
  EXPECT_TRUE(response.IsSuccess());

  const auto requestSeen = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_TRUE(requestSeen.HasUserAgent());
  const auto& userAgent = requestSeen.GetUserAgent();
  EXPECT_TRUE(!userAgent.empty());
  const auto userAgentParsed = Utils::StringUtils::Split(userAgent, ' ');
  auto sdkMetadata = std::find_if(userAgentParsed.begin(), userAgentParsed.end(), [](const Aws::String & value) { return value.find("aws-sdk-cpp/") != Aws::String::npos; });
  EXPECT_TRUE(sdkMetadata != userAgentParsed.end());
  auto uaMetadata = std::find_if(userAgentParsed.begin(), userAgentParsed.end(), [](const Aws::String & value) { return value.find("ua/") != Aws::String::npos; });
  EXPECT_TRUE(uaMetadata != userAgentParsed.end());
  auto apiMetadata = std::find_if(userAgentParsed.begin(), userAgentParsed.end(), [](const Aws::String & value) { return value.find("api/S3") != Aws::String::npos; });
  EXPECT_TRUE(apiMetadata != userAgentParsed.end());
  auto osMetadata = std::find_if(userAgentParsed.begin(), userAgentParsed.end(), [](const Aws::String & value) { return value.find("os/") != Aws::String::npos; });
  EXPECT_TRUE(osMetadata != userAgentParsed.end());
  auto langMetadata = std::find_if(userAgentParsed.begin(), userAgentParsed.end(), [](const Aws::String & value) { return value.find("lang/c++") != Aws::String::npos; });
  EXPECT_TRUE(langMetadata != userAgentParsed.end());
  auto crtMetadata = std::find_if(userAgentParsed.begin(), userAgentParsed.end(), [](const Aws::String & value) { return value.find("md/aws-crt") != Aws::String::npos; });
  EXPECT_TRUE(crtMetadata != userAgentParsed.end());
  auto archMetadata = std::find_if(userAgentParsed.begin(), userAgentParsed.end(), [](const Aws::String & value) { return value.find("md/arch") != Aws::String::npos; });
  EXPECT_TRUE(archMetadata != userAgentParsed.end());
  // RETRY_MODE_STANDARD -> E, FLEXIBLE_CHECKSUMS_REQ_CRC64 -> W,FLEXIBLE_CHECKSUMS_REQ_WHEN_SUPPORTED -> Z, FLEXIBLE_CHECKSUMS_RES_WHEN_SUPPORTED -> b
  auto businessMetrics = std::find_if(userAgentParsed.begin(), userAgentParsed.end(), [](const Aws::String & value) { return value.find("m/E,W,Z,b") != Aws::String::npos; });
  EXPECT_TRUE(businessMetrics != userAgentParsed.end());

  // assert the order of the UA header
  EXPECT_TRUE(sdkMetadata < uaMetadata);
  EXPECT_TRUE(uaMetadata < apiMetadata);
  EXPECT_TRUE(apiMetadata < osMetadata);
  EXPECT_TRUE(osMetadata < langMetadata);
  EXPECT_TRUE(langMetadata < crtMetadata);
  EXPECT_TRUE(crtMetadata <  archMetadata);
  EXPECT_TRUE(archMetadata < businessMetrics);
}

namespace {
struct ChecksumFeatureTestCase {
  ChecksumAlgorithm algorithm;
  std::function<void(PutObjectRequest&)> setChecksum;
  Aws::String metric;
};
}  // namespace

TEST_F(S3UnitTest, PutObjectShouldTrackChecksumAlgorithmFeature) {
  // FLEXIBLE_CHECKSUMS_REQ_* metric values, from the AWS SDK business metrics registry.
  const Aws::Vector<ChecksumFeatureTestCase> testCases{
    {ChecksumAlgorithm::CRC32, [](PutObjectRequest& r) { r.SetChecksumCRC32("Y2hlY2tzdW0="); }, "U"},
    {ChecksumAlgorithm::CRC32C, [](PutObjectRequest& r) { r.SetChecksumCRC32C("Y2hlY2tzdW0="); }, "V"},
    {ChecksumAlgorithm::CRC64NVME, [](PutObjectRequest& r) { r.SetChecksumCRC64NVME("Y2hlY2tzdW0="); }, "W"},
    {ChecksumAlgorithm::SHA1, [](PutObjectRequest& r) { r.SetChecksumSHA1("Y2hlY2tzdW0="); }, "X"},
    {ChecksumAlgorithm::SHA256, [](PutObjectRequest& r) { r.SetChecksumSHA256("Y2hlY2tzdW0="); }, "Y"},
    {ChecksumAlgorithm::SHA512, [](PutObjectRequest& r) { r.SetChecksumSHA512("Y2hlY2tzdW0="); }, "AF"},
    {ChecksumAlgorithm::XXHASH3, [](PutObjectRequest& r) { r.SetChecksumXXHASH3("Y2hlY2tzdW0="); }, "AG"},
    {ChecksumAlgorithm::XXHASH64, [](PutObjectRequest& r) { r.SetChecksumXXHASH64("Y2hlY2tzdW0="); }, "AH"},
    {ChecksumAlgorithm::XXHASH128, [](PutObjectRequest& r) { r.SetChecksumXXHASH128("Y2hlY2tzdW0="); }, "AI"},
  };
  Aws::Vector<Aws::String> allMetrics;
  for (const auto& testCase : testCases) {
    allMetrics.push_back(testCase.metric);
  }

  for (const auto& testCase : testCases) {
    // The SDK either calculates the checksum, or sends the one set on the request.
    for (const bool provided : {false, true}) {
      SCOPED_TRACE(Aws::String(ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm(testCase.algorithm)) +
                   (provided ? " provided" : " calculated"));
      // The mock client is shared by the suite, so start each case clean.
      _mockHttpClient->Reset();
      auto request = PutObjectRequest()
        .WithBucket("big-boss")
        .WithKey("snake-eater")
        .WithChecksumAlgorithm(testCase.algorithm);
      if (provided) {
        testCase.setChecksum(request);
      }
      std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG, "phantom pain");
      request.SetBody(body);

      auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "outer.heaven/mother-base", HttpMethod::HTTP_PUT);
      mockRequest->SetResponseStreamFactory([]() -> IOStream* {
        return Aws::New<StringStream>(ALLOCATION_TAG, "", std::ios_base::in | std::ios_base::binary);
      });
      auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
      mockResponse->SetResponseCode(HttpResponseCode::OK);
      _mockHttpClient->AddResponseToReturn(mockResponse);

      const auto response = _s3Client->PutObject(request);
      EXPECT_TRUE(response.IsSuccess());
      ASSERT_EQ(1u, _mockHttpClient->GetAllRequestsMade().size());

      // Exactly one checksum algorithm metric is reported, and it's the right one.
      const auto metrics = GetFeaturesForRequest(_mockHttpClient->GetMostRecentHttpRequest());
      for (const auto& metric : allMetrics) {
        const bool reported = std::find(metrics.begin(), metrics.end(), metric) != metrics.end();
        EXPECT_EQ(metric == testCase.metric, reported) << "metric " << metric;
      }
    }
  }
}

TEST_F(S3UnitTest, PutObjectShouldOverrideUserAgent) {
  auto request = PutObjectRequest()
    .WithBucket("ocelot")
    .WithKey("revolver");

  std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG, "lalilulelo");
  request.SetBody(body);

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "major.com/zero", HttpMethod::HTTP_PUT);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);

  _mockHttpClient->AddResponseToReturn(mockResponse);

  const AWSCredentials credentials{"mock", "credentials"};
  const auto epProvider = Aws::MakeShared<S3EndpointProvider>(ALLOCATION_TAG);
  ClientConfigurationInitValues initValues;
  initValues.shouldDisableIMDS = true;
  S3ClientConfiguration configuration{initValues};
  configuration.region = "us-east-1";
  configuration.retryStrategy = Aws::MakeShared<NoRetry>(ALLOCATION_TAG);
  configuration.userAgent = "youre-pretty-good";
  const S3Client customUaClient{configuration};

  const auto response = customUaClient.PutObject(request);
  const auto requestSeen = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_TRUE(requestSeen.HasUserAgent());
  const auto& userAgent = requestSeen.GetUserAgent();
  EXPECT_TRUE(!userAgent.empty());
  EXPECT_EQ("youre-pretty-good", userAgent);
}

TEST_F(S3UnitTest, PutObjectS3ExpressShouldHaveJMetric) {
  auto request = PutObjectRequest()
    .WithBucket("o-worthy-heart--usw2-az1--x-s3")  // S3Express bucket pattern
    .WithKey("who-tempers-anxiety-into-strength");

  std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG, "time marches on, and the age of a new king draws nearer");
  request.SetBody(body);

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "alonzo.com/faker", HttpMethod::HTTP_PUT);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);

  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response = _s3Client->PutObject(request);
  
  const auto requestSeen = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_TRUE(requestSeen.HasUserAgent());
  const auto& userAgent = requestSeen.GetUserAgent();
  EXPECT_TRUE(!userAgent.empty());
  const auto userAgentParsed = Utils::StringUtils::Split(userAgent, ' ');
  
  // Check for S3Express business metric (J) in user agent
  auto businessMetrics = std::find_if(userAgentParsed.begin(), userAgentParsed.end(), 
    [](const Aws::String & value) { return value.find("m/") != Aws::String::npos && value.find("J") != Aws::String::npos; });
  EXPECT_TRUE(businessMetrics != userAgentParsed.end());
}

TEST_F(S3UnitTest, RequestShouldNotIncludeAChecksumIfNotRequired) {
  S3ClientConfiguration configuration{};
  configuration.checksumConfig.requestChecksumCalculation = RequestChecksumCalculation::WHEN_REQUIRED;
  S3TestClient client{configuration};

  auto request = PutObjectRequest()
    .WithBucket("Crono")
    .WithKey("Trigger");

  std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG,
    "All life begins with Nu and ends with Nu… This is the truth! This is my belief! …at least for now.");

  request.SetBody(body);

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "end-of-time.com/", HttpMethod::HTTP_PUT);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);

  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response = client.PutObject(request);
  EXPECT_TRUE(response.IsSuccess());

  const auto requestReceived = _mockHttpClient->GetMostRecentHttpRequest();
  const auto headers = requestReceived.GetHeaders();
  EXPECT_FALSE(std::any_of(headers.begin(), headers.end(),
    [](const std::pair<Aws::String, Aws::String>& keyValue) { return keyValue.first.find("x-amz-checksum") != Aws::String::npos; }));
}

TEST_F(S3UnitTest, RequestShouldNotIncludeAChecksumIfNotRequiredWithMD5Header) {
  S3ClientConfiguration configuration{};
  configuration.checksumConfig.requestChecksumCalculation = RequestChecksumCalculation::WHEN_REQUIRED;
  S3TestClient client{configuration};

  auto request = PutObjectRequest()
    .WithBucket("Crono")
    .WithKey("Trigger");

  std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG,
    "All life begins with Nu and ends with Nu… This is the truth! This is my belief! …at least for now.");

  request.SetBody(body);
  request.SetAdditionalCustomHeaderValue(MD5_HEADER,
    Utils::HashingUtils::Base64Encode(Utils::HashingUtils::CalculateMD5(*body)));

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "end-of-time.com/", HttpMethod::HTTP_PUT);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);

  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response = client.PutObject(request);
  EXPECT_TRUE(response.IsSuccess());

  const auto requestReceived = _mockHttpClient->GetMostRecentHttpRequest();
  const auto headers = requestReceived.GetHeaders();
  EXPECT_FALSE(std::any_of(headers.begin(), headers.end(),
    [](const std::pair<Aws::String, Aws::String>& keyValue) { return keyValue.first.find("x-amz-checksum") != Aws::String::npos; }));
  EXPECT_TRUE(std::any_of(headers.begin(), headers.end(),
    [](const std::pair<Aws::String, Aws::String>& keyValue) { return keyValue.first.find("content-md5") != Aws::String::npos; }));
}

TEST_F(S3UnitTest, RequestShouldNotIncludeAChecksumIfRequiredWithMD5Header) {
  struct ChecksumOptOutDeleteObjects : public Aws::S3::Model::DeleteObjectsRequest {
    inline bool RequestChecksumRequired() const override {
      return false;
    };
  };

  S3ClientConfiguration configuration{};
  configuration.checksumConfig.requestChecksumCalculation = RequestChecksumCalculation::WHEN_REQUIRED;
  S3TestClient client{configuration};

  auto request = ChecksumOptOutDeleteObjects();
  request.SetBucket("Chrono");
  request.SetDelete(S3::Model::Delete().WithObjects({ObjectIdentifier()
    .WithKey("Trigger")}));
  auto payload = request.SerializePayload();
  request.SetAdditionalCustomHeaderValue(MD5_HEADER,
    Aws::Utils::HashingUtils::Base64Encode(Aws::Utils::HashingUtils::CalculateMD5(payload)));

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "end-of-time.com/", HttpMethod::HTTP_PUT);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);

  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response = client.DeleteObjects(request);
  EXPECT_TRUE(response.IsSuccess());

  const auto requestReceived = _mockHttpClient->GetMostRecentHttpRequest();
  const auto headers = requestReceived.GetHeaders();
  EXPECT_FALSE(std::any_of(headers.begin(), headers.end(),
    [](const std::pair<Aws::String, Aws::String>& keyValue) { return keyValue.first.find("x-amz-checksum") != Aws::String::npos; }));
  EXPECT_TRUE(std::any_of(headers.begin(), headers.end(),
    [](const std::pair<Aws::String, Aws::String>& keyValue) { return keyValue.first.find("content-md5") != Aws::String::npos; }));
}

TEST_F(S3UnitTest, testLegacyApi)
{
    HeadBucketRequest headBucketRequest;
    headBucketRequest.SetBucket("dummy");

    auto uri = _s3Client->GeneratePresignedUrl("dummy",
      /*key=*/"", Aws::Http::HttpMethod::HTTP_HEAD);

    //We have to mock requset because it is used to create the return body, it actually isnt used.
    auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
    mockRequest->SetResponseStreamFactory([]() -> IOStream* {
      return Aws::New<StringStream>(ALLOCATION_TAG, "response-string", std::ios_base::in | std::ios_base::binary);
    });

    {
      auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
        mockResponse->SetResponseCode(HttpResponseCode::OK);
        _mockHttpClient->AddResponseToReturn(mockResponse);
    }

    auto outcome = _s3Client->MakeRequest(uri, headBucketRequest, Aws::Http::HttpMethod::HTTP_HEAD,
      "SignatureV4");

    EXPECT_TRUE(outcome.IsSuccess());

    {
        auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
        mockResponse->SetResponseCode(HttpResponseCode::OK);
        _mockHttpClient->AddResponseToReturn(mockResponse);
    }

    auto outcome2 = _s3Client->MakeRequest(uri, Aws::Http::HttpMethod::HTTP_HEAD,
      "SignatureV4");
    
    EXPECT_TRUE(outcome2.IsSuccess());
}

TEST_F(S3UnitTest, PartiallyConsumedStreamChecksumReuse) {
  auto request = PutObjectRequest().WithBucket("(iamthou").WithKey("thouarti");
  // the body has to be over 8K as the checksum is read as we read in chunks, in this case
  // we set the chunk size to 8K and we need the body to be larger than that.
  const Aws::String bodyString(9216, 'a');
  request.SetBody(Aws::MakeShared<StringStream>(ALLOCATION_TAG, bodyString));

  const auto errorResponseStream = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_POST);
  errorResponseStream->SetResponseStreamFactory(Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
  auto errorResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, errorResponseStream);
  errorResponse->SetResponseCode(HttpResponseCode::REQUEST_TIMEOUT);
  _mockHttpClient->AddResponseToReturn(
      errorResponse, [](IOStream&) -> void {},
      [](const std::shared_ptr<Aws::Http::HttpRequest>& request) -> void {
        // Partially read the buffer, such that the request checksum ends up in a bad state.
        ASSERT_TRUE(request->GetContentBody());
        Aws::Array<char, 12> tempBuffer;
        request->GetContentBody()->read(tempBuffer.data(), 12);
      });

  const auto successResponseStream = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_POST);
  successResponseStream->SetResponseStreamFactory(Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
  auto successResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, successResponseStream);
  successResponse->SetResponseCode(HttpResponseCode::OK);
  _mockHttpClient->AddResponseToReturn(
      successResponse, [](IOStream&) -> void {},
      [](const std::shared_ptr<Aws::Http::HttpRequest>& request) -> void {
        ASSERT_TRUE(request->GetContentBody());
        Aws::Array<char, 9216> tempBuffer;
        request->GetContentBody()->read(tempBuffer.data(), 9216);
      });

  // The top level test has a no retry policy so we have to create one that retries
  _mockHttpClient->Reset();
  const AWSCredentials credentials{"mock", "credentials"};
  ClientConfigurationInitValues initValues;
  initValues.shouldDisableIMDS = true;
  S3ClientConfiguration configuration{initValues};
  configuration.httpClientChunkedMode = HttpClientChunkedMode::DEFAULT;
  // Smallest chunk size allowed
  configuration.awsChunkedBufferSize = 8192UL;
  const S3Client clientWithRetries{credentials, nullptr, configuration};

  const auto response = clientWithRetries.PutObject(request);
  AWS_EXPECT_SUCCESS(response);
  EXPECT_EQ(_mockHttpClient->GetAllRequestsMade().size(), 2ULL);

  Aws::Utils::Crypto::CRC64 crc64Hash{};
  const auto expectedChecksum = crc64Hash.Calculate(bodyString);
  EXPECT_TRUE(expectedChecksum.IsSuccess());
  const Aws::Utils::Base64::Base64 base64{};
  const auto expectedChecksumBase64 = base64.Encode(expectedChecksum.GetResult());

  const auto retriedRequest = _mockHttpClient->GetMostRecentHttpRequest();
  const auto seenChecksum = retriedRequest.GetRequestHash().second->GetHash();
  EXPECT_TRUE(seenChecksum.IsSuccess());
  const auto seenChecksumBase64 = base64.Encode(seenChecksum.GetResult());
  EXPECT_EQ(seenChecksumBase64, expectedChecksumBase64);
}

TEST_F(S3UnitTest, ListObjectsV2PaginatorShouldHaveCMetric) {
  auto request = ListObjectsV2Request().WithBucket("test-bucket");

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "test-bucket.s3.amazonaws.com/", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);
  mockResponse->GetResponseBody() <<
    "<?xml version=\"1.0\" encoding=\"UTF-8\"?>"
    "<ListBucketResult xmlns=\"http://s3.amazonaws.com/doc/2006-03-01/\">"
    "<Name>test-bucket</Name><KeyCount>0</KeyCount><MaxKeys>1000</MaxKeys><IsTruncated>false</IsTruncated>"
    "</ListBucketResult>";
  _mockHttpClient->AddResponseToReturn(mockResponse);

  auto paginator = _s3Client->ListObjectsV2Paginator(request);
  for (const auto& outcome : paginator) {
    AWS_ASSERT_SUCCESS(outcome);
  }

  const auto requestSeen = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_TRUE(requestSeen.HasUserAgent());
  const auto& userAgent = requestSeen.GetUserAgent();
  EXPECT_FALSE(userAgent.empty());
  const auto userAgentParsed = Utils::StringUtils::Split(userAgent, ' ');

  auto businessMetrics = std::find_if(userAgentParsed.begin(), userAgentParsed.end(),
    [](const Aws::String& value) { return value.find("m/") != Aws::String::npos && value.find("C") != Aws::String::npos; });
  EXPECT_TRUE(businessMetrics != userAgentParsed.end());
}

TEST_F(S3UnitTest, TestGetObjectTimeoutShouldReturnTimeoutError) {
  auto request = GetObjectRequest().WithBucket("test-bucket").WithKey("test-key");

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "test-bucket.s3.amazonaws.com/", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory(
      []() -> IOStream* { return Aws::New<StringStream>(ALLOCATION_TAG, "", std::ios_base::in | std::ios_base::binary); });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::NETWORK_CONNECT_TIMEOUT);
  mockResponse->AddHeader("x-amz-checksum-crc32", "1f2e4daa");
  _mockHttpClient->AddResponseToReturn(mockResponse,
                                       [](Aws::IOStream& response) -> void { response << "The distance between what is said"; });

  const auto response = _s3Client->GetObject(request);
  EXPECT_FALSE(response.IsSuccess());
  const auto& error = response.GetError();
  EXPECT_EQ(error.GetResponseCode(), HttpResponseCode::NETWORK_CONNECT_TIMEOUT);
  EXPECT_TRUE(error.ShouldRetry());
}

TEST_F(S3UnitTest, PutObjectSendsExpect100ContinueHeader) {
  auto putObjectRequest = PutObjectRequest()
      .WithBucket("test-bucket")
      .WithKey("test-key");

  std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG,
    "test body content",
    std::ios_base::in | std::ios_base::binary);
  putObjectRequest.SetBody(body);

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "response", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);
  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response = _s3Client->PutObject(putObjectRequest);
  AWS_EXPECT_SUCCESS(response);

  const auto seenRequest = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_TRUE(seenRequest.HasHeader("expect"));
  EXPECT_EQ("100-continue", seenRequest.GetHeaderValue("expect"));
}

TEST_F(S3UnitTest, UploadPartSendsExpect100ContinueHeader) {
  auto uploadPartRequest = UploadPartRequest()
      .WithBucket("test-bucket")
      .WithKey("test-key")
      .WithUploadId("test-upload-id")
      .WithPartNumber(1);

  std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG,
    "test body content",
    std::ios_base::in | std::ios_base::binary);
  uploadPartRequest.SetBody(body);

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "response", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);
  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response = _s3Client->UploadPart(uploadPartRequest);
  AWS_EXPECT_SUCCESS(response);

  const auto seenRequest = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_TRUE(seenRequest.HasHeader("expect"));
  EXPECT_EQ("100-continue", seenRequest.GetHeaderValue("expect"));
}

TEST_F(S3UnitTest, GetObjectDoesNotSendExpect100ContinueHeader) {
  auto getObjectRequest = GetObjectRequest()
      .WithBucket("test-bucket")
      .WithKey("test-key");

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "response body", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);
  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response = _s3Client->GetObject(getObjectRequest);
  AWS_EXPECT_SUCCESS(response);

  const auto seenRequest = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_FALSE(seenRequest.HasHeader("expect"));
}

TEST_F(S3UnitTest, ListObjectsV2DoesNotSendExpect100ContinueHeader) {
  auto listRequest = ListObjectsV2Request()
      .WithBucket("test-bucket");

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG,
      "<?xml version=\"1.0\" encoding=\"UTF-8\"?><ListBucketResult xmlns=\"http://s3.amazonaws.com/doc/2006-03-01/\"><Name>test-bucket</Name><IsTruncated>false</IsTruncated></ListBucketResult>",
      std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);
  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response = _s3Client->ListObjectsV2(listRequest);
  AWS_EXPECT_SUCCESS(response);

  const auto seenRequest = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_FALSE(seenRequest.HasHeader("expect"));
}

TEST_F(S3UnitTest, PutObjectWithDisableExpectHeaderDoesNotSendExpect) {
  AWSCredentials credentials{"mock", "credentials"};
  const auto epProvider = Aws::MakeShared<S3EndpointProvider>(ALLOCATION_TAG);
  S3ClientConfiguration s3Config;
  s3Config.region = "us-east-1";
  s3Config.retryStrategy = Aws::MakeShared<NoRetry>(ALLOCATION_TAG);
  s3Config.disableExpectHeader = true;
  auto client = Aws::MakeShared<S3TestClient>(ALLOCATION_TAG, credentials, epProvider, s3Config);

  auto putObjectRequest = PutObjectRequest()
      .WithBucket("test-bucket")
      .WithKey("test-key");

  std::shared_ptr<IOStream> body = Aws::MakeShared<StringStream>(ALLOCATION_TAG,
    "test body content",
    std::ios_base::in | std::ios_base::binary);
  putObjectRequest.SetBody(body);

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "response", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);
  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response = client->PutObject(putObjectRequest);
  AWS_EXPECT_SUCCESS(response);

  const auto seenRequest = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_FALSE(seenRequest.HasHeader("expect"));
}

namespace {
const char* ACCESS_POINT_ARN_US_EAST_1 = "arn:aws:s3:us-east-1:123456789012:accesspoint:myendpoint";
const char* MRAP_BUCKET_ARN = "arn:aws:s3::123456789012:accesspoint:mfzwi23gnjvgw.mrap";

std::shared_ptr<S3Client> MakeS3Client(const S3ClientConfiguration& s3Config) {
  const AWSCredentials credentials{"mal", "reynolds"};
  return Aws::MakeShared<S3Client>(ALLOCATION_TAG, credentials, Aws::MakeShared<S3EndpointProvider>(ALLOCATION_TAG), s3Config);
}

void QueueEmptyOkResponse(const std::shared_ptr<MockHttpClient>& mockHttpClient) {
  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "serenity.firefly/objects", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);
  mockHttpClient->AddResponseToReturn(mockResponse);
}
}  // namespace

TEST_F(S3UnitTest, ForcePathStyleResolvesPathStyleEndpoint) {
  S3ClientConfiguration s3Config;
  s3Config.region = "us-east-1";
  s3Config.useVirtualAddressing = false;

  const auto client = MakeS3Client(s3Config);
  QueueEmptyOkResponse(_mockHttpClient);

  const auto response = client->HeadBucket(HeadBucketRequest().WithBucket("serenity"));
  AWS_EXPECT_SUCCESS(response);
  const auto seenRequest = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_EQ("https://s3.us-east-1.amazonaws.com/serenity", seenRequest.GetUri().GetURIString());
}

TEST_F(S3UnitTest, LegacyUsEast1OptionResolvesGlobalEndpoint) {
  S3ClientConfiguration s3Config;
  s3Config.region = "us-east-1";
  s3Config.useUSEast1RegionalEndPointOption = US_EAST_1_REGIONAL_ENDPOINT_OPTION::LEGACY;

  const auto client = MakeS3Client(s3Config);
  QueueEmptyOkResponse(_mockHttpClient);

  const auto response = client->HeadBucket(HeadBucketRequest().WithBucket("serenity"));
  AWS_EXPECT_SUCCESS(response);
  const auto seenRequest = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_EQ("serenity.s3.amazonaws.com", seenRequest.GetUri().GetAuthority());
}

TEST_F(S3UnitTest, ShouldFailWhenArnRegionMismatchesAndUseArnRegionIsFalse) {
  S3ClientConfiguration s3Config;
  s3Config.region = "us-west-2";

  const auto client = MakeS3Client(s3Config);

  const auto response = client->HeadBucket(HeadBucketRequest().WithBucket(ACCESS_POINT_ARN_US_EAST_1));
  EXPECT_FALSE(response.IsSuccess());
  EXPECT_EQ(response.GetError().GetMessage(),
            "Invalid configuration: region from ARN `us-east-1` does not match client region `us-west-2` and UseArnRegion is `false`");
}

TEST_F(S3UnitTest, ShouldUseArnRegionWhenEnabled) {
  S3ClientConfiguration s3Config;
  s3Config.region = "us-west-2";
  s3Config.useArnRegion = true;

  const auto client = MakeS3Client(s3Config);
  QueueEmptyOkResponse(_mockHttpClient);

  const auto response = client->HeadBucket(HeadBucketRequest().WithBucket(ACCESS_POINT_ARN_US_EAST_1));
  AWS_EXPECT_SUCCESS(response);
  const auto seenRequest = _mockHttpClient->GetMostRecentHttpRequest();
  EXPECT_EQ("myendpoint-123456789012.s3-accesspoint.us-east-1.amazonaws.com", seenRequest.GetUri().GetAuthority());
}

TEST_F(S3UnitTest, DisabledMultiRegionAccessPointsRejectsMrapArn) {
  S3ClientConfiguration s3Config;
  s3Config.region = "us-east-1";
  s3Config.disableMultiRegionAccessPoints = true;

  const auto client = MakeS3Client(s3Config);

  const auto response = client->HeadBucket(HeadBucketRequest().WithBucket(MRAP_BUCKET_ARN));
  EXPECT_FALSE(response.IsSuccess());
  EXPECT_EQ(response.GetError().GetMessage(), "Invalid configuration: Multi-Region Access Point ARNs are disabled.");
}

TEST_F(S3UnitTest, ServiceSpecificBuiltInParametersReachTheEndpointProvider) {
  S3ClientConfiguration s3Config;
  s3Config.region = "us-east-1";
  s3Config.useVirtualAddressing = false;
  s3Config.useArnRegion = true;
  s3Config.disableMultiRegionAccessPoints = true;
  s3Config.disableS3ExpressAuth = true;
  s3Config.useUSEast1RegionalEndPointOption = US_EAST_1_REGIONAL_ENDPOINT_OPTION::LEGACY;

  const auto client = MakeS3Client(s3Config);
  const auto provider = std::static_pointer_cast<S3EndpointProvider>(client->accessEndpointProvider());
  ASSERT_TRUE(provider != nullptr);

  const auto& builtIns = provider->GetBuiltInParameters();
  EXPECT_TRUE(builtIns.GetParameter("ForcePathStyle").GetBoolValueNoCheck());
  EXPECT_TRUE(builtIns.GetParameter("UseArnRegion").GetBoolValueNoCheck());
  EXPECT_TRUE(builtIns.GetParameter("DisableMultiRegionAccessPoints").GetBoolValueNoCheck());
  EXPECT_TRUE(builtIns.GetParameter("DisableS3ExpressSessionAuth").GetBoolValueNoCheck());
  EXPECT_TRUE(builtIns.GetParameter("UseGlobalEndpoint").GetBoolValueNoCheck());
}

TEST_F(S3UnitTest, EmptyUriLabelIsRejectedBeforeSending) {
  _mockHttpClient->Reset();

  // An empty Key would collapse /{Bucket}/{Key+} to /bucket/, which S3 treats as ListObjects.
  const auto getObject = _s3Client->GetObject(GetObjectRequest().WithBucket("bucket").WithKey(""));
  ASSERT_FALSE(getObject.IsSuccess());
  EXPECT_EQ(S3Errors::INVALID_PARAMETER_VALUE, getObject.GetError().GetErrorType());
  EXPECT_EQ("Required field [Key] must not be empty", getObject.GetError().GetMessage());

  const auto headObject = _s3Client->HeadObject(HeadObjectRequest().WithBucket("bucket").WithKey(""));
  ASSERT_FALSE(headObject.IsSuccess());
  EXPECT_EQ(S3Errors::INVALID_PARAMETER_VALUE, headObject.GetError().GetErrorType());

  const auto deleteObject = _s3Client->DeleteObject(DeleteObjectRequest().WithBucket("bucket").WithKey(""));
  ASSERT_FALSE(deleteObject.IsSuccess());
  EXPECT_EQ(S3Errors::INVALID_PARAMETER_VALUE, deleteObject.GetError().GetErrorType());

  const auto emptyBucket = _s3Client->GetObject(GetObjectRequest().WithBucket("").WithKey("key"));
  ASSERT_FALSE(emptyBucket.IsSuccess());
  EXPECT_EQ(S3Errors::INVALID_PARAMETER_VALUE, emptyBucket.GetError().GetErrorType());
  EXPECT_EQ("Required field [Bucket] must not be empty", emptyBucket.GetError().GetMessage());

  EXPECT_TRUE(_mockHttpClient->GetAllRequestsMade().empty());
}

TEST_F(S3UnitTest, UnsetUriLabelIsStillReportedAsMissing) {
  _mockHttpClient->Reset();

  const auto response = _s3Client->GetObject(GetObjectRequest().WithBucket("bucket"));
  ASSERT_FALSE(response.IsSuccess());
  EXPECT_EQ(S3Errors::MISSING_PARAMETER, response.GetError().GetErrorType());
  EXPECT_EQ("Missing required field [Key]", response.GetError().GetMessage());
  EXPECT_TRUE(_mockHttpClient->GetAllRequestsMade().empty());
}

TEST_F(S3UnitTest, NonEmptyUriLabelIsSent) {
  _mockHttpClient->Reset();

  auto mockRequest = Aws::MakeShared<Standard::StandardHttpRequest>(ALLOCATION_TAG, "mockuri", HttpMethod::HTTP_GET);
  mockRequest->SetResponseStreamFactory([]() -> IOStream* {
    return Aws::New<StringStream>(ALLOCATION_TAG, "", std::ios_base::in | std::ios_base::binary);
  });
  auto mockResponse = Aws::MakeShared<Standard::StandardHttpResponse>(ALLOCATION_TAG, mockRequest);
  mockResponse->SetResponseCode(HttpResponseCode::OK);
  _mockHttpClient->AddResponseToReturn(mockResponse);

  const auto response = _s3Client->GetObject(GetObjectRequest().WithBucket("bucket").WithKey("key"));
  AWS_EXPECT_SUCCESS(response);
  EXPECT_EQ("https://bucket.s3.us-east-1.amazonaws.com/key", _mockHttpClient->GetMostRecentHttpRequest().GetUri().GetURIString());
}
