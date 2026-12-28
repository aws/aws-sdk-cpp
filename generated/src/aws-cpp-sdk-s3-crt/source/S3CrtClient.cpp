/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/common/string.h>
#include <aws/core/Globals.h>
#include <aws/core/Version.h>
#include <aws/core/auth/AWSAuthSigner.h>
#include <aws/core/auth/AWSCredentialsProviderChain.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/client/RetryStrategy.h>
#include <aws/core/http/HttpClient.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/http/standard/StandardHttpResponse.h>
#include <aws/core/platform/Environment.h>
#include <aws/core/platform/OSVersionInfo.h>
#include <aws/core/utils/DNS.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/event/EventStream.h>
#include <aws/core/utils/logging/ErrorMacros.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/threading/Executor.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/crt/Types.h>
#include <aws/crt/auth/Credentials.h>
#include <aws/crt/http/HttpProxyStrategy.h>
#include <aws/crt/http/HttpRequestResponse.h>
#include <aws/crt/io/Stream.h>
#include <aws/crt/io/Uri.h>
#include <aws/http/request_response.h>
#include <aws/s3-crt/S3CrtClient.h>
#include <aws/s3-crt/S3CrtEndpointProvider.h>
#include <aws/s3-crt/S3CrtErrorMarshaller.h>
#include <aws/s3-crt/S3CrtIdentityProviderAdapter.h>
#include <aws/s3-crt/S3ExpressSignerProvider.h>
#include <aws/s3-crt/model/AbortMultipartUploadRequest.h>
#include <aws/s3-crt/model/CompleteMultipartUploadRequest.h>
#include <aws/s3-crt/model/CopyObjectRequest.h>
#include <aws/s3-crt/model/CreateBucketMetadataConfigurationRequest.h>
#include <aws/s3-crt/model/CreateBucketMetadataTableConfigurationRequest.h>
#include <aws/s3-crt/model/CreateBucketRequest.h>
#include <aws/s3-crt/model/CreateMultipartUploadRequest.h>
#include <aws/s3-crt/model/CreateSessionRequest.h>
#include <aws/s3-crt/model/DeleteBucketAnalyticsConfigurationRequest.h>
#include <aws/s3-crt/model/DeleteBucketCorsRequest.h>
#include <aws/s3-crt/model/DeleteBucketEncryptionRequest.h>
#include <aws/s3-crt/model/DeleteBucketIntelligentTieringConfigurationRequest.h>
#include <aws/s3-crt/model/DeleteBucketInventoryConfigurationRequest.h>
#include <aws/s3-crt/model/DeleteBucketLifecycleRequest.h>
#include <aws/s3-crt/model/DeleteBucketMetadataConfigurationRequest.h>
#include <aws/s3-crt/model/DeleteBucketMetadataTableConfigurationRequest.h>
#include <aws/s3-crt/model/DeleteBucketMetricsConfigurationRequest.h>
#include <aws/s3-crt/model/DeleteBucketOwnershipControlsRequest.h>
#include <aws/s3-crt/model/DeleteBucketPolicyRequest.h>
#include <aws/s3-crt/model/DeleteBucketReplicationRequest.h>
#include <aws/s3-crt/model/DeleteBucketRequest.h>
#include <aws/s3-crt/model/DeleteBucketTaggingRequest.h>
#include <aws/s3-crt/model/DeleteBucketWebsiteRequest.h>
#include <aws/s3-crt/model/DeleteObjectAnnotationRequest.h>
#include <aws/s3-crt/model/DeleteObjectRequest.h>
#include <aws/s3-crt/model/DeleteObjectTaggingRequest.h>
#include <aws/s3-crt/model/DeleteObjectsRequest.h>
#include <aws/s3-crt/model/DeletePublicAccessBlockRequest.h>
#include <aws/s3-crt/model/GetBucketAbacRequest.h>
#include <aws/s3-crt/model/GetBucketAccelerateConfigurationRequest.h>
#include <aws/s3-crt/model/GetBucketAclRequest.h>
#include <aws/s3-crt/model/GetBucketAnalyticsConfigurationRequest.h>
#include <aws/s3-crt/model/GetBucketCorsRequest.h>
#include <aws/s3-crt/model/GetBucketDefaultStorageClassRequest.h>
#include <aws/s3-crt/model/GetBucketEncryptionRequest.h>
#include <aws/s3-crt/model/GetBucketIntelligentTieringConfigurationRequest.h>
#include <aws/s3-crt/model/GetBucketInventoryConfigurationRequest.h>
#include <aws/s3-crt/model/GetBucketLifecycleConfigurationRequest.h>
#include <aws/s3-crt/model/GetBucketLocationRequest.h>
#include <aws/s3-crt/model/GetBucketLoggingRequest.h>
#include <aws/s3-crt/model/GetBucketMetadataConfigurationRequest.h>
#include <aws/s3-crt/model/GetBucketMetadataTableConfigurationRequest.h>
#include <aws/s3-crt/model/GetBucketMetricsConfigurationRequest.h>
#include <aws/s3-crt/model/GetBucketNotificationConfigurationRequest.h>
#include <aws/s3-crt/model/GetBucketOwnershipControlsRequest.h>
#include <aws/s3-crt/model/GetBucketPolicyRequest.h>
#include <aws/s3-crt/model/GetBucketPolicyStatusRequest.h>
#include <aws/s3-crt/model/GetBucketReplicationRequest.h>
#include <aws/s3-crt/model/GetBucketRequestPaymentRequest.h>
#include <aws/s3-crt/model/GetBucketTaggingRequest.h>
#include <aws/s3-crt/model/GetBucketVersioningRequest.h>
#include <aws/s3-crt/model/GetBucketWebsiteRequest.h>
#include <aws/s3-crt/model/GetObjectAclRequest.h>
#include <aws/s3-crt/model/GetObjectAnnotationRequest.h>
#include <aws/s3-crt/model/GetObjectAttributesRequest.h>
#include <aws/s3-crt/model/GetObjectLegalHoldRequest.h>
#include <aws/s3-crt/model/GetObjectLockConfigurationRequest.h>
#include <aws/s3-crt/model/GetObjectRequest.h>
#include <aws/s3-crt/model/GetObjectRetentionRequest.h>
#include <aws/s3-crt/model/GetObjectTaggingRequest.h>
#include <aws/s3-crt/model/GetObjectTorrentRequest.h>
#include <aws/s3-crt/model/GetPartRequest.h>
#include <aws/s3-crt/model/GetPublicAccessBlockRequest.h>
#include <aws/s3-crt/model/HeadBucketRequest.h>
#include <aws/s3-crt/model/HeadObjectRequest.h>
#include <aws/s3-crt/model/ListBucketAnalyticsConfigurationsRequest.h>
#include <aws/s3-crt/model/ListBucketIntelligentTieringConfigurationsRequest.h>
#include <aws/s3-crt/model/ListBucketInventoryConfigurationsRequest.h>
#include <aws/s3-crt/model/ListBucketMetricsConfigurationsRequest.h>
#include <aws/s3-crt/model/ListBucketsRequest.h>
#include <aws/s3-crt/model/ListDirectoryBucketsRequest.h>
#include <aws/s3-crt/model/ListMultipartUploadsRequest.h>
#include <aws/s3-crt/model/ListObjectAnnotationsRequest.h>
#include <aws/s3-crt/model/ListObjectVersionsRequest.h>
#include <aws/s3-crt/model/ListObjectsRequest.h>
#include <aws/s3-crt/model/ListObjectsV2Request.h>
#include <aws/s3-crt/model/ListPartsRequest.h>
#include <aws/s3-crt/model/PutBucketAbacRequest.h>
#include <aws/s3-crt/model/PutBucketAccelerateConfigurationRequest.h>
#include <aws/s3-crt/model/PutBucketAclRequest.h>
#include <aws/s3-crt/model/PutBucketAnalyticsConfigurationRequest.h>
#include <aws/s3-crt/model/PutBucketCorsRequest.h>
#include <aws/s3-crt/model/PutBucketDefaultStorageClassRequest.h>
#include <aws/s3-crt/model/PutBucketEncryptionRequest.h>
#include <aws/s3-crt/model/PutBucketIntelligentTieringConfigurationRequest.h>
#include <aws/s3-crt/model/PutBucketInventoryConfigurationRequest.h>
#include <aws/s3-crt/model/PutBucketLifecycleConfigurationRequest.h>
#include <aws/s3-crt/model/PutBucketLoggingRequest.h>
#include <aws/s3-crt/model/PutBucketMetricsConfigurationRequest.h>
#include <aws/s3-crt/model/PutBucketNotificationConfigurationRequest.h>
#include <aws/s3-crt/model/PutBucketOwnershipControlsRequest.h>
#include <aws/s3-crt/model/PutBucketPolicyRequest.h>
#include <aws/s3-crt/model/PutBucketReplicationRequest.h>
#include <aws/s3-crt/model/PutBucketRequestPaymentRequest.h>
#include <aws/s3-crt/model/PutBucketTaggingRequest.h>
#include <aws/s3-crt/model/PutBucketVersioningRequest.h>
#include <aws/s3-crt/model/PutBucketWebsiteRequest.h>
#include <aws/s3-crt/model/PutObjectAclRequest.h>
#include <aws/s3-crt/model/PutObjectAnnotationRequest.h>
#include <aws/s3-crt/model/PutObjectLegalHoldRequest.h>
#include <aws/s3-crt/model/PutObjectLockConfigurationRequest.h>
#include <aws/s3-crt/model/PutObjectRequest.h>
#include <aws/s3-crt/model/PutObjectRetentionRequest.h>
#include <aws/s3-crt/model/PutObjectTaggingRequest.h>
#include <aws/s3-crt/model/PutPublicAccessBlockRequest.h>
#include <aws/s3-crt/model/RenameObjectRequest.h>
#include <aws/s3-crt/model/RestoreObjectRequest.h>
#include <aws/s3-crt/model/SelectObjectContentRequest.h>
#include <aws/s3-crt/model/UpdateBucketMetadataAnnotationTableConfigurationRequest.h>
#include <aws/s3-crt/model/UpdateBucketMetadataInventoryTableConfigurationRequest.h>
#include <aws/s3-crt/model/UpdateBucketMetadataJournalTableConfigurationRequest.h>
#include <aws/s3-crt/model/UpdateObjectEncryptionRequest.h>
#include <aws/s3-crt/model/UploadPartCopyRequest.h>
#include <aws/s3-crt/model/UploadPartRequest.h>
#include <aws/s3-crt/model/WriteGetObjectResponseRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws::Utils;

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::S3Crt;
using namespace Aws::S3Crt::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Xml;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace S3Crt {
const char SERVICE_NAME[] = "s3";
const char ALLOCATION_TAG[] = "S3CrtClient";
}  // namespace S3Crt
}  // namespace Aws
const char* S3CrtClient::GetServiceName() { return SERVICE_NAME; }
const char* S3CrtClient::GetAllocationTag() { return ALLOCATION_TAG; }

S3CrtClient::S3CrtClient(const S3CrtClient& rhs)
    : BASECLASS(rhs.m_clientConfiguration,
                Aws::MakeShared<Aws::Auth::S3ExpressSignerProvider>(
                    ALLOCATION_TAG, rhs.GetCredentialsProvider(), rhs.m_clientConfiguration.identityProviderSupplier(*this), SERVICE_NAME,
                    Aws::Region::ComputeSignerRegion(rhs.m_clientConfiguration.region), rhs.m_clientConfiguration.payloadSigningPolicy,
                    /*doubleEncodeValue*/ false),
                Aws::MakeShared<S3CrtErrorMarshaller>(ALLOCATION_TAG)),
      Aws::Client::ClientWithAsyncTemplateMethods<S3CrtClient>(),
      m_clientConfiguration(rhs.m_clientConfiguration),
      m_endpointProvider(rhs.m_endpointProvider),
      m_identityProvider(rhs.m_identityProvider) {}

S3CrtClient& S3CrtClient::operator=(const S3CrtClient& rhs) {
  if (&rhs == this) {
    return *this;
  }
  BASECLASS::operator=(rhs);
  m_signerProvider = Aws::MakeShared<Aws::Auth::S3ExpressSignerProvider>(
      ALLOCATION_TAG, rhs.GetCredentialsProvider(), rhs.m_clientConfiguration.identityProviderSupplier(*this), SERVICE_NAME,
      Aws::Region::ComputeSignerRegion(rhs.m_clientConfiguration.region), rhs.m_clientConfiguration.payloadSigningPolicy,
      /*doubleEncodeValue*/ false);
  m_clientConfiguration = rhs.m_clientConfiguration;
  m_endpointProvider = rhs.m_endpointProvider;
  init(m_clientConfiguration, m_credProvider);
  return *this;
}

S3CrtClient::S3CrtClient(S3CrtClient&& rhs) noexcept
    : BASECLASS(rhs.m_clientConfiguration,
                Aws::MakeShared<Aws::Auth::S3ExpressSignerProvider>(
                    ALLOCATION_TAG, rhs.GetCredentialsProvider(), rhs.m_clientConfiguration.identityProviderSupplier(*this), SERVICE_NAME,
                    Aws::Region::ComputeSignerRegion(rhs.m_clientConfiguration.region), rhs.m_clientConfiguration.payloadSigningPolicy,
                    /*doubleEncodeValue*/ false),
                Aws::MakeShared<S3CrtErrorMarshaller>(ALLOCATION_TAG)),
      Aws::Client::ClientWithAsyncTemplateMethods<S3CrtClient>(),
      m_clientConfiguration(std::move(rhs.m_clientConfiguration)),
      m_endpointProvider(std::move(rhs.m_endpointProvider)) {}

S3CrtClient& S3CrtClient::operator=(S3CrtClient&& rhs) noexcept {
  if (&rhs == this) {
    return *this;
  }
  BASECLASS::operator=(std::move(rhs));
  m_signerProvider = Aws::MakeShared<Aws::Auth::S3ExpressSignerProvider>(
      ALLOCATION_TAG, rhs.GetCredentialsProvider(), rhs.m_clientConfiguration.identityProviderSupplier(*this), SERVICE_NAME,
      Aws::Region::ComputeSignerRegion(rhs.m_clientConfiguration.region), rhs.m_clientConfiguration.payloadSigningPolicy,
      /*doubleEncodeValue*/ false);
  m_clientConfiguration = std::move(rhs.m_clientConfiguration);
  m_endpointProvider = std::move(rhs.m_endpointProvider);
  init(m_clientConfiguration, m_credProvider);
  return *this;
}

S3CrtClient::S3CrtClient(const S3Crt::ClientConfiguration& clientConfiguration,
                         Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy signPayloads, bool useVirtualAddressing,
                         Aws::S3Crt::US_EAST_1_REGIONAL_ENDPOINT_OPTION USEast1RegionalEndPointOption)
    : S3CrtClient(clientConfiguration, signPayloads, useVirtualAddressing, USEast1RegionalEndPointOption,
                  Aws::Auth::DefaultAWSCredentialsProviderChain(clientConfiguration.ResolveCredentialProviderConfig())) {}

S3CrtClient::S3CrtClient(const S3Crt::ClientConfiguration& clientConfiguration,
                         Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy signPayloads, bool useVirtualAddressing,
                         Aws::S3Crt::US_EAST_1_REGIONAL_ENDPOINT_OPTION USEast1RegionalEndPointOption,
                         const Aws::Auth::DefaultAWSCredentialsProviderChain& credentialsProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<Aws::Auth::S3ExpressSignerProvider>(
                    ALLOCATION_TAG, Aws::MakeShared<DefaultAWSCredentialsProviderChain>(ALLOCATION_TAG, credentialsProvider),
                    Aws::MakeShared<DefaultS3ExpressIdentityProvider>(ALLOCATION_TAG, *this), SERVICE_NAME,
                    Aws::Region::ComputeSignerRegion(clientConfiguration.region), signPayloads, false),
                Aws::MakeShared<S3CrtErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_credProvider(Aws::MakeShared<DefaultAWSCredentialsProviderChain>(ALLOCATION_TAG, credentialsProvider)),
      m_identityProvider(Aws::MakeShared<DefaultS3ExpressIdentityProvider>(ALLOCATION_TAG, *this)) {
  AWS_UNREFERENCED_PARAM(useVirtualAddressing);
  AWS_UNREFERENCED_PARAM(USEast1RegionalEndPointOption);
  init(clientConfiguration, m_credProvider);
}

S3CrtClient::S3CrtClient(const AWSCredentials& credentials, const S3Crt::ClientConfiguration& clientConfiguration,
                         Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy signPayloads, bool useVirtualAddressing,
                         Aws::S3Crt::US_EAST_1_REGIONAL_ENDPOINT_OPTION USEast1RegionalEndPointOption)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<Aws::Auth::S3ExpressSignerProvider>(
                    ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                    Aws::MakeShared<DefaultS3ExpressIdentityProvider>(ALLOCATION_TAG, *this), SERVICE_NAME,
                    Aws::Region::ComputeSignerRegion(clientConfiguration.region), signPayloads, false),
                Aws::MakeShared<S3CrtErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_credProvider(Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials)),
      m_identityProvider(Aws::MakeShared<DefaultS3ExpressIdentityProvider>(ALLOCATION_TAG, *this)) {
  AWS_UNREFERENCED_PARAM(useVirtualAddressing);
  AWS_UNREFERENCED_PARAM(USEast1RegionalEndPointOption);
  init(clientConfiguration, m_credProvider);
}

S3CrtClient::S3CrtClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                         const S3Crt::ClientConfiguration& clientConfiguration,
                         Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy signPayloads, bool useVirtualAddressing,
                         Aws::S3Crt::US_EAST_1_REGIONAL_ENDPOINT_OPTION USEast1RegionalEndPointOption)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<Aws::Auth::S3ExpressSignerProvider>(
                    ALLOCATION_TAG, credentialsProvider, Aws::MakeShared<DefaultS3ExpressIdentityProvider>(ALLOCATION_TAG, *this),
                    SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region), signPayloads, false),
                Aws::MakeShared<S3CrtErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_credProvider(credentialsProvider),
      m_identityProvider(Aws::MakeShared<DefaultS3ExpressIdentityProvider>(ALLOCATION_TAG, *this)) {
  AWS_UNREFERENCED_PARAM(useVirtualAddressing);
  AWS_UNREFERENCED_PARAM(USEast1RegionalEndPointOption);
  init(clientConfiguration, m_credProvider);
}

S3CrtClient::~S3CrtClient() {
  aws_s3_client_release(m_s3CrtClient);
  if (m_clientShutdownSem) {
    m_clientShutdownSem->WaitOne();  // Wait aws_s3_client shutdown
  }
  ShutdownSdkClient(this, -1);
}

std::shared_ptr<S3CrtEndpointProviderBase>& S3CrtClient::accessEndpointProvider() { return m_endpointProvider; }

void S3CrtClient::init(const S3Crt::ClientConfiguration& config,
                       const std::shared_ptr<Aws::Auth::AWSCredentialsProvider> credentialsProvider) {
  AWSClient::SetServiceClientName("S3");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  m_endpointProvider = Aws::MakeShared<S3CrtEndpointProvider>(ALLOCATION_TAG);
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "s3");

  // initialize aws_s3_client;
  aws_s3_client_config s3CrtConfig;
  AWS_ZERO_STRUCT(s3CrtConfig);
  s3CrtConfig.region = Aws::Crt::ByteCursorFromCString(config.region.c_str());
  s3CrtConfig.connect_timeout_ms = config.connectTimeoutMs;

  // Download flow-control configuration:
  s3CrtConfig.enable_read_backpressure = (config.downloadMemoryUsageWindow > 0);
  s3CrtConfig.initial_read_window = config.downloadMemoryUsageWindow;

  // Memory usage config:
  s3CrtConfig.memory_limit_in_bytes = config.memoryLimitBytes;

  aws_s3_tcp_keep_alive_options tcp_keep_alive_options;
  if (config.enableTcpKeepAlive) {
    uint16_t configKeepAliveS = static_cast<uint16_t>(
        std::min(static_cast<unsigned long>(std::numeric_limits<uint16_t>::max()), config.tcpKeepAliveIntervalMs / 1000ul));
    static const uint16_t MAX_CRT_KEEP_ALIVE = 15;  // seconds
    const uint16_t keep_intvl = std::max(MAX_CRT_KEEP_ALIVE, configKeepAliveS);

    AWS_ZERO_STRUCT(tcp_keep_alive_options);
    tcp_keep_alive_options.keep_alive_interval_sec = keep_intvl;
    tcp_keep_alive_options.keep_alive_timeout_sec = keep_intvl;

    s3CrtConfig.tcp_keep_alive_options = &tcp_keep_alive_options;
  }

  aws_http_connection_monitoring_options tcp_monitoring_options;
  if (config.lowSpeedLimit) {
    // Use the same monitor interval default as used by the curl client, but allow override via requestTimeoutMs:
    uint32_t configMonitoringS =
        static_cast<uint32_t>(std::min(static_cast<unsigned long>(std::numeric_limits<uint32_t>::max()), config.requestTimeoutMs / 1000ul));
    static const uint32_t MAX_CRT_MONITORING = 3;  // seconds
    const uint32_t monitor_intvl = std::max(MAX_CRT_MONITORING, configMonitoringS);

    AWS_ZERO_STRUCT(tcp_monitoring_options);
    tcp_monitoring_options.minimum_throughput_bytes_per_second = config.lowSpeedLimit;
    tcp_monitoring_options.allowable_throughput_failure_interval_seconds = monitor_intvl;

    s3CrtConfig.monitoring_options = &tcp_monitoring_options;
  }

  Aws::Crt::Io::ClientBootstrap* clientBootstrap = config.clientBootstrap ? config.clientBootstrap.get() : Aws::GetDefaultClientBootstrap();
  s3CrtConfig.client_bootstrap = clientBootstrap->GetUnderlyingHandle();

  using CrtRetryStrategyUniquePtr = std::unique_ptr<aws_retry_strategy, decltype(&aws_retry_strategy_release)>;
  auto retry_strategy = CrtRetryStrategyUniquePtr(config.crtConfigFactories.retryStrategyCreateFn(config), aws_retry_strategy_release);
  s3CrtConfig.retry_strategy = retry_strategy.get();

  m_crtCredProvider = Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderDelegate({std::bind(
      [](const std::shared_ptr<AWSCredentialsProvider>& provider) {
        if (provider == nullptr) {
          AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "No provider provided, using anonymous provider");
          return Aws::MakeShared<Aws::Crt::Auth::Credentials>(ALLOCATION_TAG);
        }
        AWSCredentials credentials = provider->GetAWSCredentials();
        if (credentials.GetAWSAccessKeyId().empty() && credentials.GetAWSSecretKey().empty()) {
          return Aws::MakeShared<Aws::Crt::Auth::Credentials>(ALLOCATION_TAG);
        }
        return Aws::MakeShared<Aws::Crt::Auth::Credentials>(
            ALLOCATION_TAG,
            *Aws::MakeShared<Aws::Crt::ByteCursor>(ALLOCATION_TAG,
                                                   Aws::Crt::ByteCursorFromCString(credentials.GetAWSAccessKeyId().c_str())),
            *Aws::MakeShared<Aws::Crt::ByteCursor>(ALLOCATION_TAG, Aws::Crt::ByteCursorFromCString(credentials.GetAWSSecretKey().c_str())),
            *Aws::MakeShared<Aws::Crt::ByteCursor>(ALLOCATION_TAG, Aws::Crt::ByteCursorFromCString(credentials.GetSessionToken().c_str())),
            credentials.GetExpiration().Millis());
      },
      credentialsProvider)});

  m_identityProvider = m_clientConfiguration.identityProviderSupplier(*this);

  aws_s3_init_default_signing_config(&m_s3CrtSigningConfig, Aws::Crt::ByteCursorFromCString(config.region.c_str()),
                                     m_crtCredProvider->GetUnderlyingHandle());
  m_s3CrtSigningConfig.flags.use_double_uri_encode = false;
  s3CrtConfig.signing_config = &m_s3CrtSigningConfig;

  s3CrtConfig.part_size = config.partSize;
  s3CrtConfig.multipart_upload_threshold = config.multipartUploadThreshold;

  Aws::Crt::Io::TlsConnectionOptions* rawPTlsConnectionOptions = nullptr;
  if (config.tlsConnectionOptions) {
    rawPTlsConnectionOptions = config.tlsConnectionOptions.get();
    if (!config.caPath.empty() || !config.caFile.empty()) {
      AWS_LOGSTREAM_WARN(ALLOCATION_TAG,
                         "caPath or caFile on client configuration are ignored in case of user-configured TlsConnectionOptions provided");
    }
  }

  Aws::UniquePtr<Aws::Crt::Io::TlsConnectionOptions> pTlsConnectionOptions;
  if (!rawPTlsConnectionOptions) {
    Aws::Crt::Io::TlsContextOptions crtTlsContextOptions = Aws::Crt::Io::TlsContextOptions::InitDefaultClient();
    if (!config.caPath.empty() || !config.caFile.empty()) {
      const char* caPath = config.caPath.empty() ? nullptr : config.caPath.c_str();
      const char* caFile = config.caFile.empty() ? nullptr : config.caFile.c_str();
      if (!crtTlsContextOptions.OverrideDefaultTrustStore(caPath, caFile)) {
        AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize S3 Crt client: failed to set caPath/caFile");
        m_isInitialized = false;
        return;
      }
    }
    Aws::Crt::Io::TlsContext crtTlsContext(crtTlsContextOptions, Aws::Crt::Io::TlsMode::CLIENT);
    pTlsConnectionOptions = Aws::MakeUnique<Aws::Crt::Io::TlsConnectionOptions>(ALLOCATION_TAG, crtTlsContext.NewConnectionOptions());
    rawPTlsConnectionOptions = pTlsConnectionOptions.get();
  }

  if (!rawPTlsConnectionOptions) {
    rawPTlsConnectionOptions = Aws::GetDefaultTlsConnectionOptions();
  }

  s3CrtConfig.tls_connection_options = rawPTlsConnectionOptions ? rawPTlsConnectionOptions->GetUnderlyingHandle() : nullptr;

  Aws::Crt::Http::HttpClientConnectionProxyOptions proxyOptions;
  aws_http_proxy_options raw_proxy_options;

  if (!config.proxyHost.empty()) {
    if (!config.proxyUserName.empty() || !config.proxyPassword.empty()) {
      Aws::Crt::Http::HttpProxyStrategyBasicAuthConfig basicAuthConfig;
      basicAuthConfig.ConnectionType = Aws::Crt::Http::AwsHttpProxyConnectionType::Tunneling;
      basicAuthConfig.Username = config.proxyUserName.c_str();
      basicAuthConfig.Password = config.proxyPassword.c_str();
      proxyOptions.ProxyStrategy =
          Aws::Crt::Http::HttpProxyStrategy::CreateBasicHttpProxyStrategy(basicAuthConfig, Aws::get_aws_allocator());
    }

    proxyOptions.HostName = config.proxyHost.c_str();

    if (config.proxyPort != 0) {
      proxyOptions.Port = static_cast<uint16_t>(config.proxyPort);
    } else {
      proxyOptions.Port = config.proxyScheme == Scheme::HTTPS ? 443 : 80;
    }

    if (config.proxyScheme == Scheme::HTTPS) {
      Crt::Io::TlsContextOptions contextOptions = Crt::Io::TlsContextOptions::InitDefaultClient();

      if (config.proxySSLKeyPassword.empty() && !config.proxySSLCertPath.empty()) {
        const char* certPath = config.proxySSLCertPath.empty() ? nullptr : config.proxySSLCertPath.c_str();
        const char* certFile = config.proxySSLKeyPath.empty() ? nullptr : config.proxySSLKeyPath.c_str();
        contextOptions = Crt::Io::TlsContextOptions::InitClientWithMtls(certPath, certFile);
      } else if (!config.proxySSLKeyPassword.empty()) {
        const char* pkcs12CertFile = config.proxySSLKeyPath.empty() ? nullptr : config.proxySSLKeyPath.c_str();
        const char* pkcs12Pwd = config.proxySSLKeyPassword.c_str();
        contextOptions = Crt::Io::TlsContextOptions::InitClientWithMtlsPkcs12(pkcs12CertFile, pkcs12Pwd);
      }

      if (!config.caFile.empty() || !config.caPath.empty()) {
        const char* caPath = config.caPath.empty() ? nullptr : config.caPath.c_str();
        const char* caFile = config.caFile.empty() ? nullptr : config.caFile.c_str();
        contextOptions.OverrideDefaultTrustStore(caPath, caFile);
      }

      contextOptions.SetVerifyPeer(config.verifySSL);
      Crt::Io::TlsContext context = Crt::Io::TlsContext(contextOptions, Crt::Io::TlsMode::CLIENT);
      proxyOptions.TlsOptions = context.NewConnectionOptions();
    }

    proxyOptions.InitializeRawProxyOptions(raw_proxy_options);
    s3CrtConfig.proxy_options = &raw_proxy_options;
  }

  s3CrtConfig.tls_mode = config.scheme == Aws::Http::Scheme::HTTPS ? AWS_MR_TLS_ENABLED : AWS_MR_TLS_DISABLED;
  s3CrtConfig.throughput_target_gbps = config.throughputTargetGbps;
  s3CrtConfig.max_active_connections_override = config.maxActiveConnectionsOverride;
  m_clientShutdownSem = Aws::MakeShared<Threading::Semaphore>(ALLOCATION_TAG, 0, 1);
  m_wrappedData.data = config.shutdownCallbackUserData;
  m_wrappedData.fn = config.clientShutdownCallback;
  m_wrappedData.clientShutdownSem = m_clientShutdownSem;
  s3CrtConfig.shutdown_callback = CrtClientShutdownCallback;
  s3CrtConfig.shutdown_callback_user_data = static_cast<void*>(&m_wrappedData);
  s3CrtConfig.enable_s3express = !config.disableS3ExpressAuth;
  s3CrtConfig.factory_user_data = static_cast<void*>(&m_identityProviderUserData);
  s3CrtConfig.s3express_provider_override_factory = S3CrtIdentityProviderAdapter::ProviderFactory;

  UniqueArrayPtr<aws_byte_cursor> interfacesNameCRTArr;
  if (!config.networkInterfaceNames.empty()) {
    interfacesNameCRTArr = Aws::MakeUniqueArray<aws_byte_cursor>(config.networkInterfaceNames.size(), ALLOCATION_TAG);
    for (size_t i = 0; i < config.networkInterfaceNames.size(); ++i) {
      interfacesNameCRTArr.get()[i] = Crt::ByteCursorFromCString(config.networkInterfaceNames[i].c_str());
    }
    s3CrtConfig.network_interface_names_array = interfacesNameCRTArr.get();
    s3CrtConfig.num_network_interface_names = config.networkInterfaceNames.size();
  }

  m_s3CrtClient = aws_s3_client_new(Aws::get_aws_allocator(), &s3CrtConfig);
  if (!m_s3CrtClient) {
    AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to allocate aws_s3_client instance, abort.");
    m_isInitialized = false;
    // No client means no shutdown callback, so the destructor must not wait for one.
    m_clientShutdownSem.reset();
  }
}

void S3CrtClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}

S3CrtClient::InvokeOperationOutcome S3CrtClient::InvokeServiceOperation(
    const AmazonWebServiceRequest& request, const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
    Aws::String bucketName, Aws::Http::HttpMethod httpMethod) const {
  auto operationName = request.GetServiceRequestName();
  auto serviceName = GetServiceClientName();

  AWS_OPERATION_GUARD_DYNAMIC(operationName);

  AWS_OPERATION_CHECK_PTR_DYNAMIC(m_endpointProvider, operationName, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  AWS_OPERATION_CHECK_PTR_DYNAMIC(m_telemetryProvider, operationName, CoreErrors, CoreErrors::NOT_INITIALIZED);

  auto tracer = m_telemetryProvider->getTracer(serviceName, {});
  auto meter = m_telemetryProvider->getMeter(serviceName, {});
  AWS_OPERATION_CHECK_PTR_DYNAMIC(meter, operationName, CoreErrors, CoreErrors::NOT_INITIALIZED);

  auto span = tracer->CreateSpan(Aws::String(serviceName) + "." + operationName,
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);

  if (!bucketName.empty()) {
    request.SetServiceSpecificParameters([bucketName]() -> std::shared_ptr<Http::ServiceSpecificParameters> {
      Aws::Map<Aws::String, Aws::String> params;
      params.emplace("bucketName", bucketName);
      ServiceSpecificParameters serviceSpecificParameters{params};
      return Aws::MakeShared<ServiceSpecificParameters>(ALLOCATION_TAG, serviceSpecificParameters);
    }());
  }

  return Aws::Client::AsyncOperationState::MakeCallWithTiming<InvokeOperationOutcome>(
      request, std::move(span),
      [&]() -> InvokeOperationOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName}, {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName}});

        AWS_OPERATION_CHECK_SUCCESS_DYNAMIC(endpointResolutionOutcome, operationName, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                            endpointResolutionOutcome.GetError().GetMessage());

        resolveUri(endpointResolutionOutcome);

        return InvokeOperationOutcome{MakeRequest(request, endpointResolutionOutcome.GetResult(), httpMethod, Aws::Auth::SIGV4_SIGNER)};
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName}, {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName}});
}
void S3CrtClient::CrtClientShutdownCallback(void* data) {
  AWS_CHECK_PTR(SERVICE_NAME, data);
  auto* wrappedData = static_cast<CrtClientShutdownCallbackDataWrapper*>(data);
  if (wrappedData->fn) {
    wrappedData->fn(wrappedData->data);
  }
  AWS_CHECK_PTR(SERVICE_NAME, wrappedData->clientShutdownSem);
  wrappedData->clientShutdownSem->Release();
}

void S3CrtClient::CancelCrtRequest(aws_s3_meta_request* meta_request) const {
  assert(meta_request);
  aws_s3_meta_request_cancel(meta_request);
}

int S3CrtClient::S3CrtRequestHeadersCallback(struct aws_s3_meta_request* meta_request, const struct aws_http_headers* headers,
                                             int response_status, void* user_data) {
  AWS_UNREFERENCED_PARAM(meta_request);
  auto* userData = static_cast<S3CrtClient::CrtRequestCallbackUserData*>(user_data);
  if (!userData || !userData->response || !userData->originalRequest || !headers) {
    return AWS_OP_ERR;
  }

  size_t headersCount = aws_http_headers_count(headers);
  for (size_t i = 0; i < headersCount; i++) {
    struct aws_http_header header;
    aws_http_headers_get_index(headers, i, &header);
    userData->response->AddHeader(StringUtils::FromByteCursor(header.name), StringUtils::FromByteCursor(header.value));
  }
  userData->response->SetResponseCode(static_cast<HttpResponseCode>(response_status));

  auto& shouldContinueFn = userData->originalRequest->GetContinueRequestHandler();
  const HttpRequest* httpRequest = userData->request ? userData->request.get() : nullptr;
  if (shouldContinueFn && !shouldContinueFn(httpRequest)) {
    userData->s3CrtClient->CancelCrtRequest(meta_request);
  }

  return AWS_OP_SUCCESS;
}

int S3CrtClient::S3CrtRequestGetBodyCallback(struct aws_s3_meta_request* meta_request, const struct aws_byte_cursor* body,
                                             uint64_t range_start, void* user_data) {
  AWS_UNREFERENCED_PARAM(range_start);

  auto* userData = static_cast<S3CrtClient::CrtRequestCallbackUserData*>(user_data);
  if (!userData || !userData->response || !userData->request) {
    return AWS_OP_ERR;
  }
  auto& bodyStream = userData->response->GetResponseBody();

  bodyStream.write(reinterpret_cast<char*>(body->ptr), static_cast<std::streamsize>(body->len));
  if (userData->request->IsEventStreamRequest()) {
    bodyStream.flush();
  }
  if (bodyStream.fail()) {
    AWS_LOGSTREAM_ERROR(ALLOCATION_TAG, "Failed to write download data");
    aws_raise_error(AWS_ERROR_FILE_WRITE_FAILURE);
    return AWS_OP_ERR;
  }

  // Replenish flow-control window (no-op if enable_read_backpressure is not set):
  aws_s3_meta_request_increment_read_window(meta_request, body->len);

  // data sent handler and continuation handler will be supported later when aws_c_s3 support it.
  auto& receivedHandler = userData->request->GetDataReceivedEventHandler();
  if (receivedHandler) {
    receivedHandler(userData->request.get(), userData->response.get(), static_cast<long long>(body->len));
  }
  AWS_LOGSTREAM_TRACE(ALLOCATION_TAG, body->len << " bytes written to response.");
  auto& shouldContinueFn = userData->originalRequest->GetContinueRequestHandler();
  const HttpRequest* httpRequest = userData->request ? userData->request.get() : nullptr;
  if (shouldContinueFn && !shouldContinueFn(httpRequest)) {
    userData->s3CrtClient->CancelCrtRequest(meta_request);
  }

  return AWS_OP_SUCCESS;
}

void S3CrtClient::S3CrtRequestProgressCallback(struct aws_s3_meta_request* meta_request,
                                               const struct aws_s3_meta_request_progress* progress, void* user_data) {
  AWS_UNREFERENCED_PARAM(meta_request);
  AWS_CHECK_PTR(SERVICE_NAME, user_data);
  auto* userData = static_cast<S3CrtClient::CrtRequestCallbackUserData*>(user_data);

  AWS_CHECK_PTR(SERVICE_NAME, userData->request);
  auto& progressHandler = userData->request->GetDataSentEventHandler();
  if (progressHandler) {
    progressHandler(userData->request.get(), static_cast<long long>(progress->bytes_transferred));
  }
  AWS_LOGSTREAM_TRACE(ALLOCATION_TAG, progress->bytes_transferred << " bytes transferred.");
  AWS_CHECK_PTR(SERVICE_NAME, userData->originalRequest);
  auto& shouldContinueFn = userData->originalRequest->GetContinueRequestHandler();
  const HttpRequest* httpRequest = userData->request ? userData->request.get() : nullptr;
  if (shouldContinueFn && !shouldContinueFn(httpRequest)) {
    userData->s3CrtClient->CancelCrtRequest(meta_request);
  }

  return;
}

CoreErrors MapCrtError(const int crtErrorCode) {
  switch (crtErrorCode) {
    case aws_s3_errors::AWS_ERROR_S3_REQUEST_HAS_COMPLETED:
      return CoreErrors::OK;
    case aws_s3_errors::AWS_ERROR_S3_MISSING_CONTENT_RANGE_HEADER:
    case aws_s3_errors::AWS_ERROR_S3_MISSING_CONTENT_LENGTH_HEADER:
    case aws_s3_errors::AWS_ERROR_S3_MISSING_ETAG:
    case aws_s3_errors::AWS_ERROR_S3_MISSING_UPLOAD_ID:
      return CoreErrors::MISSING_PARAMETER;
    case aws_s3_errors::AWS_ERROR_S3_INVALID_CONTENT_RANGE_HEADER:
    case aws_s3_errors::AWS_ERROR_S3_INVALID_CONTENT_LENGTH_HEADER:
    case aws_s3_errors::AWS_ERROR_S3_INVALID_RANGE_HEADER:
    case aws_s3_errors::AWS_ERROR_S3_MULTIRANGE_HEADER_UNSUPPORTED:
    case aws_s3_errors::AWS_ERROR_S3_INCORRECT_CONTENT_LENGTH:
    case aws_s3_errors::AWS_ERROR_S3_INVALID_MEMORY_LIMIT_CONFIG:
      return CoreErrors::INVALID_PARAMETER_VALUE;
    case aws_s3_errors::AWS_ERROR_S3_INTERNAL_ERROR:
    case aws_s3_errors::AWS_ERROR_S3_PROXY_PARSE_FAILED:
    case aws_s3_errors::AWS_ERROR_S3_UNSUPPORTED_PROXY_SCHEME:
    case aws_s3_errors::AWS_ERROR_S3_NON_RECOVERABLE_ASYNC_ERROR:
    case aws_s3_errors::AWS_ERROR_S3_METRIC_DATA_NOT_AVAILABLE:
    case aws_s3_errors::AWS_ERROR_S3_EXCEEDS_MEMORY_LIMIT:
      return CoreErrors::INTERNAL_FAILURE;
    case aws_s3_errors::AWS_ERROR_S3_SLOW_DOWN:
      return CoreErrors::SLOW_DOWN;
    case aws_s3_errors::AWS_ERROR_S3_INVALID_RESPONSE_STATUS:
    case aws_s3_errors::AWS_ERROR_S3_RESPONSE_CHECKSUM_MISMATCH:
    case aws_s3_errors::AWS_ERROR_S3_CHECKSUM_CALCULATION_FAILED:
    case aws_s3_errors::AWS_ERROR_S3_LIST_PARTS_PARSE_FAILED:
    case aws_s3_errors::AWS_ERROR_S3_RESUMED_PART_CHECKSUM_MISMATCH:
    case aws_s3_errors::AWS_ERROR_S3_FILE_MODIFIED:
    case aws_s3_errors::AWS_ERROR_S3_INTERNAL_PART_SIZE_MISMATCH_RETRYING_WITH_RANGE:
    case aws_s3_errors::AWS_ERROR_S3_RECV_FILE_ALREADY_EXISTS:
    case aws_s3_errors::AWS_ERROR_S3_RECV_FILE_NOT_FOUND:
      return CoreErrors::VALIDATION;
    case aws_s3_errors::AWS_ERROR_S3_CANCELED:
      return CoreErrors::USER_CANCELLED;
    case aws_s3_errors::AWS_ERROR_S3_PAUSED:
    case aws_s3_errors::AWS_ERROR_S3_RESUME_FAILED:
    case aws_s3_errors::AWS_ERROR_S3_OBJECT_MODIFIED:
      return CoreErrors::UNKNOWN;
    case aws_s3_errors::AWS_ERROR_S3_REQUEST_TIME_TOO_SKEWED:
      return CoreErrors::REQUEST_TIME_TOO_SKEWED;
    case aws_s3_errors::AWS_ERROR_S3EXPRESS_CREATE_SESSION_FAILED:
      return CoreErrors::CLIENT_SIGNING_FAILURE;
    case aws_s3_errors::AWS_ERROR_S3_REQUEST_TIMEOUT:
      return CoreErrors::REQUEST_TIMEOUT;
    default:
      return CoreErrors::INTERNAL_FAILURE;
  }
}

void S3CrtClient::S3CrtRequestFinishCallback(struct aws_s3_meta_request* meta_request,
                                             const struct aws_s3_meta_request_result* meta_request_result, void* user_data) {
  AWS_UNREFERENCED_PARAM(meta_request);
  auto* userData = static_cast<S3CrtClient::CrtRequestCallbackUserData*>(user_data);

  if (meta_request_result->error_code != AWS_ERROR_SUCCESS && meta_request_result->response_status == 0) {
    /* client side error */
    userData->response->SetClientErrorType(CoreErrors::NETWORK_CONNECTION);
    Aws::StringStream ss;
    ss << "crtCode: " << meta_request_result->error_code << ", " << aws_error_name(meta_request_result->error_code) << " - "
       << aws_error_str(meta_request_result->error_code);
    userData->response->SetClientErrorMessage(ss.str());
    userData->response->SetResponseCode(HttpResponseCode::REQUEST_NOT_MADE);
  } else {
    userData->response->SetResponseCode(static_cast<HttpResponseCode>(meta_request_result->response_status));
  }

  if (meta_request_result->error_response_headers) {
    size_t headersCount = aws_http_headers_count(meta_request_result->error_response_headers);
    for (size_t i = 0; i < headersCount; i++) {
      struct aws_http_header header;
      aws_http_headers_get_index(meta_request_result->error_response_headers, i, &header);
      userData->response->AddHeader(StringUtils::FromByteCursor(header.name), StringUtils::FromByteCursor(header.value));
    }
  }

  auto& bodyStream = userData->response->GetResponseBody();

  if (meta_request_result->error_response_body) {
    // clean up previously received body data.
    bodyStream.seekg(0);
    bodyStream.seekp(0);
    bodyStream.write(reinterpret_cast<char*>(meta_request_result->error_response_body->buffer),
                     static_cast<std::streamsize>(meta_request_result->error_response_body->len));
  } else if (meta_request_result->error_code) {
    // If the response body is empty, the parent class BuildAWSError() does not generate a useful error message ("No response body").
    // Fill in a ClientErrorMessage to prevent BuildAWSError from any further processing, extracting the lower-level error details.
    Aws::StringStream ss;

    ss << aws_error_str(meta_request_result->error_code) << " (" << aws_error_lib_name(meta_request_result->error_code) << ": "
       << aws_error_name(meta_request_result->error_code) << ")";

    userData->response->SetClientErrorMessage(ss.str());
    userData->response->SetClientErrorType(MapCrtError(meta_request_result->error_code));
  }

  aws_s3_meta_request_release(meta_request);
}

Aws::Client::XmlOutcome S3CrtClient::GenerateXmlOutcome(const std::shared_ptr<HttpResponse>& response) const {
  Aws::Client::HttpResponseOutcome httpOutcome;
  if (AWSClient::DoesResponseGenerateError(response)) {
    AWS_LOGSTREAM_DEBUG(ALLOCATION_TAG, "Request returned error. Attempting to generate appropriate error codes from response");
    auto error = BuildAWSError(response);
    httpOutcome = HttpResponseOutcome(std::move(error));
  } else {
    httpOutcome = HttpResponseOutcome(std::move(response));
  }

  if (!httpOutcome.IsSuccess()) {
    return XmlOutcome(std::move(httpOutcome));
  }

  if (httpOutcome.GetResult()->GetResponseBody().tellp() > 0) {
    XmlDocument xmlDoc = XmlDocument::CreateFromXmlStream(httpOutcome.GetResult()->GetResponseBody());

    if (!xmlDoc.WasParseSuccessful()) {
      AWS_LOGSTREAM_ERROR(ALLOCATION_TAG, "Xml parsing for error failed with message " << xmlDoc.GetErrorMessage().c_str());
      return AWSError<CoreErrors>(CoreErrors::UNKNOWN, "Xml Parse Error", xmlDoc.GetErrorMessage(), false);
    }

    return XmlOutcome(AmazonWebServiceResult<XmlDocument>(std::move(xmlDoc), httpOutcome.GetResult()->GetHeaders(),
                                                          httpOutcome.GetResult()->GetResponseCode()));
  }

  return XmlOutcome(AmazonWebServiceResult<XmlDocument>(XmlDocument(), httpOutcome.GetResult()->GetHeaders()));
}

Aws::Client::StreamOutcome S3CrtClient::GenerateStreamOutcome(const std::shared_ptr<Http::HttpResponse>& response) const {
  Aws::Client::HttpResponseOutcome httpOutcome;
  if (AWSClient::DoesResponseGenerateError(response)) {
    AWS_LOGSTREAM_DEBUG(ALLOCATION_TAG, "Request returned error. Attempting to generate appropriate error codes from response");
    auto error = BuildAWSError(response);
    httpOutcome = HttpResponseOutcome(std::move(error));
  } else {
    httpOutcome = HttpResponseOutcome(std::move(response));
  }

  if (httpOutcome.IsSuccess()) {
    return StreamOutcome(AmazonWebServiceResult<Stream::ResponseStream>(httpOutcome.GetResult()->SwapResponseStreamOwnership(),
                                                                        httpOutcome.GetResult()->GetHeaders(),
                                                                        httpOutcome.GetResult()->GetResponseCode()));
  }

  return StreamOutcome(std::move(httpOutcome));
}

void S3CrtClient::InitCrtEndpointFromUri(aws_uri& endpoint_uri, const Aws::Http::URI& uri) const {
  const auto endpointStr = uri.GetURIString();
  const auto endpointCursor{aws_byte_cursor_from_array(endpointStr.c_str(), endpointStr.size())};
  aws_uri_init_parse(&endpoint_uri, Aws::get_aws_allocator(), &endpointCursor);
}

void S3CrtClient::InitCommonCrtRequestOption(CrtRequestCallbackUserData* userData, aws_s3_meta_request_options* options,
                                             Aws::UniquePtr<Aws::AmazonWebServiceRequest> request, const Aws::Http::URI& uri,
                                             Aws::Http::HttpMethod method) const {
  std::shared_ptr<HttpRequest> httpRequest(nullptr);
  if (request) {
    httpRequest = CreateHttpRequest(uri, method, request->GetResponseStreamFactory());
    BuildHttpRequest(*request, httpRequest);
    smithy::interceptor::InterceptorContext context{*request};
    context.SetTransmitRequest(httpRequest);
    GetUserAgentInterceptor()->ModifyBeforeSigning(context);
  } else {
    httpRequest = CreateHttpRequest(uri, method, Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
  }

  std::shared_ptr<HttpResponse> httpResponse = Aws::MakeShared<Aws::Http::Standard::StandardHttpResponse>(ALLOCATION_TAG, httpRequest);

  userData->s3CrtClient = this;
  userData->originalRequest = std::move(request);
  userData->request = httpRequest;
  userData->response = httpResponse;

  options->user_data = static_cast<void*>(userData);
  options->headers_callback = S3CrtRequestHeadersCallback;
  options->body_callback = S3CrtRequestGetBodyCallback;
  options->progress_callback = S3CrtRequestProgressCallback;
  options->finish_callback = S3CrtRequestFinishCallback;
}

S3CrtClient::CopyObjectPropertiesOutcome S3CrtClient::PopulateCopyObjectProperties(
    const Model::CopyObjectRequest& request, const std::shared_ptr<Aws::Http::HttpRequest>& httpRequest) const {
  const bool copyMetadata = request.MetadataDirectiveHasBeenSet() && request.GetMetadataDirective() == Model::MetadataDirective::COPY;
  const bool copyTags = request.TaggingDirectiveHasBeenSet() && request.GetTaggingDirective() == Model::TaggingDirective::COPY;
  const bool copyAnnotations =
      request.AnnotationDirectiveHasBeenSet() && request.GetAnnotationDirective() == Model::AnnotationDirective::COPY;

  Aws::Map<Aws::String, Aws::String> annotations;
  if (!copyMetadata && !copyTags && !copyAnnotations) {
    return annotations;
  }

  // Parse "[/]bucket/key[?versionId=...]" from x-amz-copy-source. rfind: keys may contain '?'.
  Aws::String copySource = request.GetCopySource();
  Aws::String sourceVersionId;
  const auto queryPos = copySource.rfind('?');
  if (queryPos != Aws::String::npos) {
    const Aws::String query = copySource.substr(queryPos + 1);
    copySource = copySource.substr(0, queryPos);
    const auto versionPos = query.find("versionId=");
    if (versionPos != Aws::String::npos) {
      sourceVersionId = query.substr(versionPos + Aws::String("versionId=").size());
      const auto ampPos = sourceVersionId.find('&');
      if (ampPos != Aws::String::npos) {
        sourceVersionId = sourceVersionId.substr(0, ampPos);
      }
    }
  }
  if (!copySource.empty() && copySource.front() == '/') {
    copySource = copySource.substr(1);
  }
  const auto slashPos = copySource.find('/');
  if (slashPos == Aws::String::npos) {
    return Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                              "Could not parse bucket and key from CopySource for property copy", false);
  }
  const Aws::String sourceBucket = copySource.substr(0, slashPos);
  const Aws::String sourceKey = copySource.substr(slashPos + 1);

  Model::HeadObjectRequest headRequest;
  headRequest.SetBucket(sourceBucket);
  headRequest.SetKey(sourceKey);
  if (!sourceVersionId.empty()) {
    headRequest.SetVersionId(sourceVersionId);
  }
  auto headOutcome = HeadObject(headRequest);
  if (!headOutcome.IsSuccess()) {
    return headOutcome.GetError();
  }
  const auto& head = headOutcome.GetResult();
  const Aws::String sourceETag = head.GetETag();

  if (!httpRequest->HasHeader("x-amz-copy-source-if-match") && !sourceETag.empty()) {
    httpRequest->SetHeaderValue("x-amz-copy-source-if-match", sourceETag);
  }

  // Below the multipart threshold S3's single-part CopyObject honors the metadata, tagging and
  // annotation directives natively, so skip copying them here.
  if (head.GetContentLength() < (1LL * 1024 * 1024 * 1024)) {
    return annotations;
  }

  if (copyAnnotations) {
    Aws::String continuationToken;
    do {
      Model::ListObjectAnnotationsRequest listRequest;
      listRequest.SetBucket(sourceBucket);
      listRequest.SetKey(sourceKey);
      if (!sourceVersionId.empty()) {
        listRequest.SetVersionId(sourceVersionId);
      }
      if (!continuationToken.empty()) {
        listRequest.SetContinuationToken(continuationToken);
      }
      auto listOutcome = ListObjectAnnotations(listRequest);
      if (!listOutcome.IsSuccess()) {
        return listOutcome.GetError();
      }
      for (const auto& entry : listOutcome.GetResult().GetAnnotations()) {
        Model::GetObjectAnnotationRequest getRequest;
        getRequest.SetBucket(sourceBucket);
        getRequest.SetKey(sourceKey);
        getRequest.SetAnnotationName(entry.GetAnnotationName());
        if (!sourceVersionId.empty()) {
          getRequest.SetVersionId(sourceVersionId);
        }
        auto getOutcome = GetObjectAnnotation(getRequest);
        if (!getOutcome.IsSuccess()) {
          return getOutcome.GetError();
        }
        auto& sourcePayload = getOutcome.GetResult().GetAnnotationPayload();
        sourcePayload.clear();
        sourcePayload.seekg(0);
        Aws::StringStream payloadStream;
        payloadStream << sourcePayload.rdbuf();
        annotations.emplace(entry.GetAnnotationName(), payloadStream.str());
      }
      continuationToken = listOutcome.GetResult().GetNextContinuationToken();
    } while (!continuationToken.empty());
  }

  if (copyMetadata) {
    if (!head.GetContentType().empty()) {
      httpRequest->SetHeaderValue("content-type", head.GetContentType());
    }
    if (!head.GetContentEncoding().empty()) {
      httpRequest->SetHeaderValue("content-encoding", head.GetContentEncoding());
    }
    if (!head.GetContentDisposition().empty()) {
      httpRequest->SetHeaderValue("content-disposition", head.GetContentDisposition());
    }
    if (!head.GetContentLanguage().empty()) {
      httpRequest->SetHeaderValue("content-language", head.GetContentLanguage());
    }
    if (!head.GetCacheControl().empty()) {
      httpRequest->SetHeaderValue("cache-control", head.GetCacheControl());
    }
    if (!head.GetExpiresString().empty()) {
      httpRequest->SetHeaderValue("expires", head.GetExpires().ToGmtString(Aws::Utils::DateFormat::RFC822));
    }
    for (const auto& item : head.GetMetadata()) {
      httpRequest->SetHeaderValue("x-amz-meta-" + item.first, item.second);
    }
    // REPLACE so CreateMultipartUpload emits these headers.
    httpRequest->SetHeaderValue("x-amz-metadata-directive", "REPLACE");
  }

  if (copyTags) {
    Model::GetObjectTaggingRequest taggingRequest;
    taggingRequest.SetBucket(sourceBucket);
    taggingRequest.SetKey(sourceKey);
    if (!sourceVersionId.empty()) {
      taggingRequest.SetVersionId(sourceVersionId);
    }
    auto taggingOutcome = GetObjectTagging(taggingRequest);
    if (!taggingOutcome.IsSuccess()) {
      return taggingOutcome.GetError();
    }
    Aws::StringStream tagStream;
    bool firstTag = true;
    for (const auto& tag : taggingOutcome.GetResult().GetTagSet()) {
      if (!firstTag) {
        tagStream << "&";
      }
      tagStream << Aws::Utils::StringUtils::URLEncode(tag.GetKey().c_str()) << "="
                << Aws::Utils::StringUtils::URLEncode(tag.GetValue().c_str());
      firstTag = false;
    }
    if (!firstTag) {
      httpRequest->SetHeaderValue("x-amz-tagging", tagStream.str());
      httpRequest->SetHeaderValue("x-amz-tagging-directive", "REPLACE");
    }
  }

  return annotations;
}

static void CopyObjectRequestShutdownCallback(void* user_data) {
  if (!user_data) {
    AWS_LOGSTREAM_ERROR("CopyObject", "user data passed is NULL ");
    return;
  }
  auto* userData = static_cast<S3CrtClient::CrtRequestCallbackUserData*>(user_data);

  // call user callback and release user_data
  S3Crt::Model::CopyObjectOutcome outcome(userData->s3CrtClient->GenerateXmlOutcome(userData->response));
  // log into monitor
  if (userData->asyncCallerContext) {
    if (!outcome.IsSuccess()) {
      userData->asyncCallerContext->GetMonitorContext().OnRequestFailed(userData->request, userData->response);
    } else {
      userData->asyncCallerContext->GetMonitorContext().OnRequestSucceeded(userData->request, userData->response);
    }
  }
  userData->copyResponseHandler(userData->s3CrtClient, *(static_cast<const CopyObjectRequest*>(userData->originalRequest.get())),
                                std::move(outcome), userData->asyncCallerContext);

  Aws::Delete(userData);
}

void S3CrtClient::CopyObjectAsync(const CopyObjectRequest& request, const CopyObjectResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& handlerContext) const {
  AWS_ASYNC_OPERATION_GUARD(CopyObject);
  if (!m_endpointProvider) {
    return handler(this, request,
                   CopyObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INTERNAL_FAILURE, "INTERNAL_FAILURE",
                                                                        "Endpoint provider is not initialized", false)),
                   handlerContext);
  }
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CopyObject", "Required field: Bucket, is not set");
    return handler(this, request,
                   CopyObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [Bucket]", false)),
                   handlerContext);
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("CopyObject", "Required field: Bucket, must not be empty");
    return handler(this, request,
                   CopyObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Bucket] must not be empty", false)),
                   handlerContext);
  }
  if (!request.CopySourceHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CopyObject", "Required field: CopySource, is not set");
    return handler(this, request,
                   CopyObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [CopySource]", false)),
                   handlerContext);
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CopyObject", "Required field: Key, is not set");
    return handler(this, request,
                   CopyObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [Key]", false)),
                   handlerContext);
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("CopyObject", "Required field: Key, must not be empty");
    return handler(this, request,
                   CopyObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Key] must not be empty", false)),
                   handlerContext);
  }
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
      [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
      TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
  if (!endpointResolutionOutcome.IsSuccess()) {
    handler(this, request,
            CopyObjectOutcome(Aws::Client::AWSError<CoreErrors>(CoreErrors::ENDPOINT_RESOLUTION_FAILURE, "ENDPOINT_RESOLUTION_FAILURE",
                                                                endpointResolutionOutcome.GetError().GetMessage(), false)),
            handlerContext);
    return;
  }
  endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());

  request.SetServiceSpecificParameters([&]() -> std::shared_ptr<Http::ServiceSpecificParameters> {
    Aws::Map<Aws::String, Aws::String> params;
    params.emplace("bucketName", request.GetBucket());
    ServiceSpecificParameters serviceSpecificParameters{params};
    return Aws::MakeShared<ServiceSpecificParameters>(ALLOCATION_TAG, serviceSpecificParameters);
  }());

  // make aws_s3_meta_request with callbacks
  CrtRequestCallbackUserData* userData = Aws::New<CrtRequestCallbackUserData>(ALLOCATION_TAG);
  aws_s3_meta_request_options options;
  AWS_ZERO_STRUCT(options);
  aws_uri endpoint;
  InitCrtEndpointFromUri(endpoint, endpointResolutionOutcome.GetResult().GetURI());
  options.endpoint = &endpoint;
  std::unique_ptr<aws_uri, void (*)(aws_uri*)> endpointCleanup{&endpoint, &aws_uri_clean_up};

  userData->copyResponseHandler = handler;
  if (handlerContext) {
    userData->asyncCallerContext = handlerContext;
  }
  auto requestCopy = Aws::MakeUnique<CopyObjectRequest>(ALLOCATION_TAG, request);
  InitCommonCrtRequestOption(userData, &options, std::move(requestCopy), endpointResolutionOutcome.GetResult().GetURI(),
                             Aws::Http::HttpMethod::HTTP_PUT);
  if (userData != nullptr && userData->request != nullptr && userData->request->GetContentBody() != nullptr &&
      userData->request->GetContentBody()->fail()) {
    return handler(this, request,
                   CopyObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INTERNAL_FAILURE, "INTERNAL_FAILURE",
                                                                        "Unable to create s3 meta request", false)),
                   handlerContext);
  }
  {
    auto copyPropertiesOutcome = PopulateCopyObjectProperties(request, userData->request);
    if (!copyPropertiesOutcome.IsSuccess()) {
      Aws::Delete(userData);
      return handler(this, request, CopyObjectOutcome(copyPropertiesOutcome.GetError()), handlerContext);
    }
    auto copiedAnnotations = copyPropertiesOutcome.GetResultWithOwnership();
    if (!copiedAnnotations.empty()) {
      // Annotations cannot ride along on the multipart copy, so write each one to the destination
      // after the copy completes. Any PutObjectAnnotation failure fails the overall CopyObject.
      const CopyObjectResponseReceivedHandler originalHandler = userData->copyResponseHandler;
      const S3CrtClient* client = this;
      userData->copyResponseHandler = [client, originalHandler, copiedAnnotations](
                                          const S3CrtClient*, const CopyObjectRequest& copyRequest, const CopyObjectOutcome& outcome,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context) {
        if (!outcome.IsSuccess()) {
          originalHandler(client, copyRequest, outcome, context);
          return;
        }
        const Aws::String destVersionId = outcome.GetResult().GetVersionId();
        const Aws::String destETag = outcome.GetResult().GetCopyObjectResultDetails().GetETag();
        for (const auto& annotation : copiedAnnotations) {
          Model::PutObjectAnnotationRequest putRequest;
          putRequest.SetBucket(copyRequest.GetBucket());
          putRequest.SetKey(copyRequest.GetKey());
          putRequest.SetAnnotationName(annotation.first);
          putRequest.SetBody(Aws::MakeShared<Aws::StringStream>("S3CrtCopyAnnotation", annotation.second));
          if (!destVersionId.empty()) {
            putRequest.SetVersionId(destVersionId);
          }
          if (!destETag.empty()) {
            putRequest.SetObjectIfMatch(destETag);
          }
          auto putOutcome = client->PutObjectAnnotation(putRequest);
          if (!putOutcome.IsSuccess()) {
            originalHandler(client, copyRequest, CopyObjectOutcome(putOutcome.GetError()), context);
            return;
          }
        }
        originalHandler(client, copyRequest, outcome, context);
      };
    }
  }
  if (handlerContext) {
    handlerContext->GetMonitorContext().StartMonitorContext(Aws::String{"S3CrtClient"}, request.GetServiceRequestName(), userData->request);
  }
  options.shutdown_callback = CopyObjectRequestShutdownCallback;
  options.type = AWS_S3_META_REQUEST_TYPE_COPY_OBJECT;
  struct aws_signing_config_aws signing_config_override = m_s3CrtSigningConfig;
  if (endpointResolutionOutcome.GetResult().GetAttributes() &&
      endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningRegion()) {
    signing_config_override.region =
        Aws::Crt::ByteCursorFromCString(endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningRegion()->c_str());
  }
  if (endpointResolutionOutcome.GetResult().GetAttributes() &&
      endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningRegionSet()) {
    signing_config_override.region =
        Aws::Crt::ByteCursorFromCString(endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningRegionSet()->c_str());
  }
  if (endpointResolutionOutcome.GetResult().GetAttributes() &&
      endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningName()) {
    signing_config_override.service =
        Aws::Crt::ByteCursorFromCString(endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningName()->c_str());
  }
  if (endpointResolutionOutcome.GetResult().GetAttributes() &&
      endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetName() == "S3ExpressSigner") {
    signing_config_override.algorithm = aws_signing_algorithm::AWS_SIGNING_ALGORITHM_V4_S3EXPRESS;
  } else {
    signing_config_override.algorithm = aws_signing_algorithm::AWS_SIGNING_ALGORITHM_V4;
  }
  options.signing_config = &signing_config_override;

  const auto headers = request.GetHeaders();
  const auto checksumHeader = std::find_if(headers.begin(), headers.end(), [](const Aws::Http::HeaderValuePair& header) -> bool {
    return header.first.find("x-amz-checksum-") != Aws::String::npos;
  });
  if (request.ChecksumAlgorithmHasBeenSet() && checksumHeader == headers.end()) {
    static std::pair<ChecksumAlgorithm, aws_s3_checksum_algorithm> crtChecksumMapping[]{
        {ChecksumAlgorithm::CRC32, aws_s3_checksum_algorithm::AWS_SCA_CRC32},
        {ChecksumAlgorithm::CRC32C, aws_s3_checksum_algorithm::AWS_SCA_CRC32C},
        {ChecksumAlgorithm::SHA1, aws_s3_checksum_algorithm::AWS_SCA_SHA1},
        {ChecksumAlgorithm::SHA256, aws_s3_checksum_algorithm::AWS_SCA_SHA256},
        {ChecksumAlgorithm::CRC64NVME, aws_s3_checksum_algorithm::AWS_SCA_CRC64NVME},
        {ChecksumAlgorithm::SHA512, aws_s3_checksum_algorithm::AWS_SCA_SHA512},
        {ChecksumAlgorithm::XXHASH64, aws_s3_checksum_algorithm::AWS_SCA_XXHASH64},
        {ChecksumAlgorithm::XXHASH3, aws_s3_checksum_algorithm::AWS_SCA_XXHASH3_64},
        {ChecksumAlgorithm::XXHASH128, aws_s3_checksum_algorithm::AWS_SCA_XXHASH3_128},
    };

    const auto checksumAlgorithm = request.GetChecksumAlgorithm();
    const auto mapping = std::find_if(std::begin(crtChecksumMapping), std::end(crtChecksumMapping),
                                      [&checksumAlgorithm](const std::pair<ChecksumAlgorithm, aws_s3_checksum_algorithm>& mapping) {
                                        return mapping.first == checksumAlgorithm;
                                      });
    if (mapping != std::end(crtChecksumMapping)) {
      Aws::UniquePtr<struct aws_s3_checksum_config> checksumConfig{Aws::New<struct aws_s3_checksum_config>(ALLOCATION_TAG)};
      checksumConfig->checksum_algorithm = mapping->second;
      checksumConfig->location = AWS_SCL_TRAILER;
      userData->checksumConfig = std::move(checksumConfig);
      options.checksum_config = userData->checksumConfig.get();
    } else {
      AWS_LOGSTREAM_ERROR("CopyObject",
                          "Could not set CRT checksum for " << ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm(checksumAlgorithm));
    }
  }

  std::shared_ptr<Aws::Crt::Http::HttpRequest> crtHttpRequest = userData->request->ToCrtHttpRequest();
  options.message = crtHttpRequest->GetUnderlyingMessage();
  userData->crtHttpRequest = crtHttpRequest;

  aws_s3_meta_request* meta_request = aws_s3_client_make_meta_request(m_s3CrtClient, &options);
  if (meta_request == nullptr) {
    Aws::Delete(userData);
    return handler(this, request,
                   CopyObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INTERNAL_FAILURE, "INTERNAL_FAILURE",
                                                                        "Unable to create s3 meta request", false)),
                   handlerContext);
  }
  auto& shouldContinueFn = request.GetContinueRequestHandler();
  const HttpRequest* httpRequest = userData->request ? userData->request.get() : nullptr;
  if (shouldContinueFn && !shouldContinueFn(httpRequest)) {
    aws_s3_meta_request_cancel(meta_request);
  }
}

CopyObjectOutcome S3CrtClient::CopyObject(const CopyObjectRequest& request) const {
  AWS_OPERATION_GUARD(CopyObject);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetObject, CoreErrors, CoreErrors::NOT_INITIALIZED);
  return TracingUtils::MakeCallWithTiming<CopyObjectOutcome>(
      [&]() -> CopyObjectOutcome {
        Aws::Utils::Threading::Semaphore sem(0, 1);
        CopyObjectOutcome res;
        auto handlerContext = Aws::MakeShared<AsyncCallerContext>(ALLOCATION_TAG);
        auto handler = CopyObjectResponseReceivedHandler{[&](const S3CrtClient*, const CopyObjectRequest&, const CopyObjectOutcome& outcome,
                                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>&) {
          res = std::move(outcome);
          sem.ReleaseAll();
        }};

        S3CrtClient::CopyObjectAsync(request, handler, handlerContext);
        sem.WaitOne();
        return res;
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, *meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

static void GetObjectRequestShutdownCallback(void* user_data) {
  if (!user_data) {
    AWS_LOGSTREAM_ERROR("GetObject", "user data passed is NULL ");
    return;
  }
  auto* userData = static_cast<S3CrtClient::CrtRequestCallbackUserData*>(user_data);

  // call user callback and release user_data
  S3Crt::Model::GetObjectOutcome outcome(userData->s3CrtClient->GenerateStreamOutcome(userData->response));
  // log into monitor
  if (userData->asyncCallerContext) {
    if (!outcome.IsSuccess()) {
      userData->asyncCallerContext->GetMonitorContext().OnRequestFailed(userData->request, userData->response);
    } else {
      userData->asyncCallerContext->GetMonitorContext().OnRequestSucceeded(userData->request, userData->response);
    }
  }
  userData->getResponseHandler(userData->s3CrtClient, *(static_cast<const GetObjectRequest*>(userData->originalRequest.get())),
                               std::move(outcome), userData->asyncCallerContext);

  Aws::Delete(userData);
}

void S3CrtClient::GetObjectAsync(const GetObjectRequest& request, const GetObjectResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& handlerContext) const {
  AWS_ASYNC_OPERATION_GUARD(GetObject);
  if (!m_endpointProvider) {
    return handler(this, request,
                   GetObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INTERNAL_FAILURE, "INTERNAL_FAILURE",
                                                                       "Endpoint provider is not initialized", false)),
                   handlerContext);
  }
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObject", "Required field: Bucket, is not set");
    return handler(this, request,
                   GetObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [Bucket]", false)),
                   handlerContext);
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetObject", "Required field: Bucket, must not be empty");
    return handler(this, request,
                   GetObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [Bucket] must not be empty", false)),
                   handlerContext);
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObject", "Required field: Key, is not set");
    return handler(this, request,
                   GetObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [Key]", false)),
                   handlerContext);
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("GetObject", "Required field: Key, must not be empty");
    return handler(this, request,
                   GetObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [Key] must not be empty", false)),
                   handlerContext);
  }
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
      [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
      TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
  if (!endpointResolutionOutcome.IsSuccess()) {
    handler(this, request,
            GetObjectOutcome(Aws::Client::AWSError<CoreErrors>(CoreErrors::ENDPOINT_RESOLUTION_FAILURE, "ENDPOINT_RESOLUTION_FAILURE",
                                                               endpointResolutionOutcome.GetError().GetMessage(), false)),
            handlerContext);
    return;
  }
  endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());

  request.SetServiceSpecificParameters([&]() -> std::shared_ptr<Http::ServiceSpecificParameters> {
    Aws::Map<Aws::String, Aws::String> params;
    params.emplace("bucketName", request.GetBucket());
    ServiceSpecificParameters serviceSpecificParameters{params};
    return Aws::MakeShared<ServiceSpecificParameters>(ALLOCATION_TAG, serviceSpecificParameters);
  }());

  // make aws_s3_meta_request with callbacks
  CrtRequestCallbackUserData* userData = Aws::New<CrtRequestCallbackUserData>(ALLOCATION_TAG);
  aws_s3_meta_request_options options;
  AWS_ZERO_STRUCT(options);
  aws_uri endpoint;
  InitCrtEndpointFromUri(endpoint, endpointResolutionOutcome.GetResult().GetURI());
  options.endpoint = &endpoint;
  std::unique_ptr<aws_uri, void (*)(aws_uri*)> endpointCleanup{&endpoint, &aws_uri_clean_up};

  userData->getResponseHandler = handler;
  if (handlerContext) {
    userData->asyncCallerContext = handlerContext;
  }
  auto requestCopy = Aws::MakeUnique<GetObjectRequest>(ALLOCATION_TAG, request);
  InitCommonCrtRequestOption(userData, &options, std::move(requestCopy), endpointResolutionOutcome.GetResult().GetURI(),
                             Aws::Http::HttpMethod::HTTP_GET);
  if (userData != nullptr && userData->request != nullptr && userData->request->GetContentBody() != nullptr &&
      userData->request->GetContentBody()->fail()) {
    return handler(this, request,
                   GetObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Output stream in bad state", false)),
                   handlerContext);
  }
  if (handlerContext) {
    handlerContext->GetMonitorContext().StartMonitorContext(Aws::String{"S3CrtClient"}, request.GetServiceRequestName(), userData->request);
  }
  options.shutdown_callback = GetObjectRequestShutdownCallback;
  options.type = AWS_S3_META_REQUEST_TYPE_GET_OBJECT;
  if (request.RecvBufferHasBeenSet()) {
    userData->recvBuffer = request.GetRecvBuffer();
    options.body_callback = nullptr;
    options.recv_buffer = &userData->recvBuffer;
  }
  struct aws_signing_config_aws signing_config_override = m_s3CrtSigningConfig;
  if (endpointResolutionOutcome.GetResult().GetAttributes() &&
      endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningRegion()) {
    signing_config_override.region =
        Aws::Crt::ByteCursorFromCString(endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningRegion()->c_str());
  }
  if (endpointResolutionOutcome.GetResult().GetAttributes() &&
      endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningRegionSet()) {
    signing_config_override.region =
        Aws::Crt::ByteCursorFromCString(endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningRegionSet()->c_str());
  }
  if (endpointResolutionOutcome.GetResult().GetAttributes() &&
      endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningName()) {
    signing_config_override.service =
        Aws::Crt::ByteCursorFromCString(endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningName()->c_str());
  }
  if (endpointResolutionOutcome.GetResult().GetAttributes() &&
      endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetName() == "S3ExpressSigner") {
    signing_config_override.algorithm = aws_signing_algorithm::AWS_SIGNING_ALGORITHM_V4_S3EXPRESS;
  } else {
    signing_config_override.algorithm = aws_signing_algorithm::AWS_SIGNING_ALGORITHM_V4;
  }
  options.signing_config = &signing_config_override;

  if (request.ShouldValidateResponseChecksum() ||
      m_clientConfiguration.checksumConfig.responseChecksumValidation == ResponseChecksumValidation::WHEN_SUPPORTED) {
    Aws::UniquePtr<struct aws_s3_checksum_config> checksumConfig{Aws::New<struct aws_s3_checksum_config>(ALLOCATION_TAG)};
    checksumConfig->validate_response_checksum = true;
    userData->checksumConfig = std::move(checksumConfig);
    options.checksum_config = userData->checksumConfig.get();
  }

  std::shared_ptr<Aws::Crt::Http::HttpRequest> crtHttpRequest = userData->request->ToCrtHttpRequest();
  options.message = crtHttpRequest->GetUnderlyingMessage();
  userData->crtHttpRequest = crtHttpRequest;

  aws_s3_meta_request* meta_request = aws_s3_client_make_meta_request(m_s3CrtClient, &options);
  if (meta_request == nullptr) {
    Aws::Delete(userData);
    return handler(this, request,
                   GetObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INTERNAL_FAILURE, "INTERNAL_FAILURE",
                                                                       "Unable to create s3 meta request", false)),
                   handlerContext);
  }
  auto& shouldContinueFn = request.GetContinueRequestHandler();
  const HttpRequest* httpRequest = userData->request ? userData->request.get() : nullptr;
  if (shouldContinueFn && !shouldContinueFn(httpRequest)) {
    aws_s3_meta_request_cancel(meta_request);
  }
}

GetObjectOutcome S3CrtClient::GetObject(const GetObjectRequest& request) const {
  AWS_OPERATION_GUARD(GetObject);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetObject, CoreErrors, CoreErrors::NOT_INITIALIZED);
  return TracingUtils::MakeCallWithTiming<GetObjectOutcome>(
      [&]() -> GetObjectOutcome {
        Aws::Utils::Threading::Semaphore sem(0, 1);
        GetObjectOutcome res;
        auto handlerContext = Aws::MakeShared<AsyncCallerContext>(ALLOCATION_TAG);
        auto handler = GetObjectResponseReceivedHandler{[&](const S3CrtClient*, const GetObjectRequest&, GetObjectOutcome outcome,
                                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>&) {
          res = std::move(outcome);
          sem.ReleaseAll();
        }};

        S3CrtClient::GetObjectAsync(request, handler, handlerContext);
        sem.WaitOne();
        return res;
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, *meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

static void PutObjectRequestShutdownCallback(void* user_data) {
  if (!user_data) {
    AWS_LOGSTREAM_ERROR("PutObject", "user data passed is NULL ");
    return;
  }
  auto* userData = static_cast<S3CrtClient::CrtRequestCallbackUserData*>(user_data);

  // call user callback and release user_data
  S3Crt::Model::PutObjectOutcome outcome(userData->s3CrtClient->GenerateXmlOutcome(userData->response));
  // log into monitor
  if (userData->asyncCallerContext) {
    if (!outcome.IsSuccess()) {
      userData->asyncCallerContext->GetMonitorContext().OnRequestFailed(userData->request, userData->response);
    } else {
      userData->asyncCallerContext->GetMonitorContext().OnRequestSucceeded(userData->request, userData->response);
    }
  }
  userData->putResponseHandler(userData->s3CrtClient, *(static_cast<const PutObjectRequest*>(userData->originalRequest.get())),
                               std::move(outcome), userData->asyncCallerContext);

  Aws::Delete(userData);
}

void S3CrtClient::PutObjectAsync(const PutObjectRequest& request, const PutObjectResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& handlerContext) const {
  AWS_ASYNC_OPERATION_GUARD(PutObject);
  if (!m_endpointProvider) {
    return handler(this, request,
                   PutObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INTERNAL_FAILURE, "INTERNAL_FAILURE",
                                                                       "Endpoint provider is not initialized", false)),
                   handlerContext);
  }
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObject", "Required field: Bucket, is not set");
    return handler(this, request,
                   PutObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [Bucket]", false)),
                   handlerContext);
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutObject", "Required field: Bucket, must not be empty");
    return handler(this, request,
                   PutObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [Bucket] must not be empty", false)),
                   handlerContext);
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObject", "Required field: Key, is not set");
    return handler(this, request,
                   PutObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [Key]", false)),
                   handlerContext);
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("PutObject", "Required field: Key, must not be empty");
    return handler(this, request,
                   PutObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [Key] must not be empty", false)),
                   handlerContext);
  }
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
      [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
      TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
  if (!endpointResolutionOutcome.IsSuccess()) {
    handler(this, request,
            PutObjectOutcome(Aws::Client::AWSError<CoreErrors>(CoreErrors::ENDPOINT_RESOLUTION_FAILURE, "ENDPOINT_RESOLUTION_FAILURE",
                                                               endpointResolutionOutcome.GetError().GetMessage(), false)),
            handlerContext);
    return;
  }
  endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());

  request.SetServiceSpecificParameters([&]() -> std::shared_ptr<Http::ServiceSpecificParameters> {
    Aws::Map<Aws::String, Aws::String> params;
    params.emplace("bucketName", request.GetBucket());
    ServiceSpecificParameters serviceSpecificParameters{params};
    return Aws::MakeShared<ServiceSpecificParameters>(ALLOCATION_TAG, serviceSpecificParameters);
  }());

  // make aws_s3_meta_request with callbacks
  CrtRequestCallbackUserData* userData = Aws::New<CrtRequestCallbackUserData>(ALLOCATION_TAG);
  aws_s3_meta_request_options options;
  AWS_ZERO_STRUCT(options);
  aws_uri endpoint;
  InitCrtEndpointFromUri(endpoint, endpointResolutionOutcome.GetResult().GetURI());
  options.endpoint = &endpoint;
  std::unique_ptr<aws_uri, void (*)(aws_uri*)> endpointCleanup{&endpoint, &aws_uri_clean_up};

  userData->putResponseHandler = handler;
  if (handlerContext) {
    userData->asyncCallerContext = handlerContext;
  }
  auto requestCopy = Aws::MakeUnique<PutObjectRequest>(ALLOCATION_TAG, request);
  InitCommonCrtRequestOption(userData, &options, std::move(requestCopy), endpointResolutionOutcome.GetResult().GetURI(),
                             Aws::Http::HttpMethod::HTTP_PUT);
  if (userData != nullptr && userData->request != nullptr && userData->request->GetContentBody() != nullptr &&
      userData->request->GetContentBody()->fail()) {
    return handler(this, request,
                   PutObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Input stream in bad state", false)),
                   handlerContext);
  }
  if (handlerContext) {
    handlerContext->GetMonitorContext().StartMonitorContext(Aws::String{"S3CrtClient"}, request.GetServiceRequestName(), userData->request);
  }
  options.shutdown_callback = PutObjectRequestShutdownCallback;
  options.type = AWS_S3_META_REQUEST_TYPE_PUT_OBJECT;
  struct aws_signing_config_aws signing_config_override = m_s3CrtSigningConfig;
  if (endpointResolutionOutcome.GetResult().GetAttributes() &&
      endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningRegion()) {
    signing_config_override.region =
        Aws::Crt::ByteCursorFromCString(endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningRegion()->c_str());
  }
  if (endpointResolutionOutcome.GetResult().GetAttributes() &&
      endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningRegionSet()) {
    signing_config_override.region =
        Aws::Crt::ByteCursorFromCString(endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningRegionSet()->c_str());
  }
  if (endpointResolutionOutcome.GetResult().GetAttributes() &&
      endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningName()) {
    signing_config_override.service =
        Aws::Crt::ByteCursorFromCString(endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetSigningName()->c_str());
  }
  if (endpointResolutionOutcome.GetResult().GetAttributes() &&
      endpointResolutionOutcome.GetResult().GetAttributes()->authScheme.GetName() == "S3ExpressSigner") {
    signing_config_override.algorithm = aws_signing_algorithm::AWS_SIGNING_ALGORITHM_V4_S3EXPRESS;
  } else {
    signing_config_override.algorithm = aws_signing_algorithm::AWS_SIGNING_ALGORITHM_V4;
  }
  options.signing_config = &signing_config_override;

  const auto headers = request.GetHeaders();
  const auto checksumHeader = std::find_if(headers.begin(), headers.end(), [](const Aws::Http::HeaderValuePair& header) -> bool {
    return header.first.find("x-amz-checksum-") != Aws::String::npos;
  });
  if (request.ChecksumAlgorithmHasBeenSet() && checksumHeader == headers.end()) {
    static std::pair<ChecksumAlgorithm, aws_s3_checksum_algorithm> crtChecksumMapping[]{
        {ChecksumAlgorithm::CRC32, aws_s3_checksum_algorithm::AWS_SCA_CRC32},
        {ChecksumAlgorithm::CRC32C, aws_s3_checksum_algorithm::AWS_SCA_CRC32C},
        {ChecksumAlgorithm::SHA1, aws_s3_checksum_algorithm::AWS_SCA_SHA1},
        {ChecksumAlgorithm::SHA256, aws_s3_checksum_algorithm::AWS_SCA_SHA256},
        {ChecksumAlgorithm::CRC64NVME, aws_s3_checksum_algorithm::AWS_SCA_CRC64NVME},
        {ChecksumAlgorithm::SHA512, aws_s3_checksum_algorithm::AWS_SCA_SHA512},
        {ChecksumAlgorithm::XXHASH64, aws_s3_checksum_algorithm::AWS_SCA_XXHASH64},
        {ChecksumAlgorithm::XXHASH3, aws_s3_checksum_algorithm::AWS_SCA_XXHASH3_64},
        {ChecksumAlgorithm::XXHASH128, aws_s3_checksum_algorithm::AWS_SCA_XXHASH3_128},
    };

    const auto checksumAlgorithm = request.GetChecksumAlgorithm();
    const auto mapping = std::find_if(std::begin(crtChecksumMapping), std::end(crtChecksumMapping),
                                      [&checksumAlgorithm](const std::pair<ChecksumAlgorithm, aws_s3_checksum_algorithm>& mapping) {
                                        return mapping.first == checksumAlgorithm;
                                      });
    if (mapping != std::end(crtChecksumMapping)) {
      Aws::UniquePtr<struct aws_s3_checksum_config> checksumConfig{Aws::New<struct aws_s3_checksum_config>(ALLOCATION_TAG)};
      checksumConfig->checksum_algorithm = mapping->second;
      checksumConfig->location = AWS_SCL_TRAILER;
      userData->checksumConfig = std::move(checksumConfig);
      options.checksum_config = userData->checksumConfig.get();
    } else {
      AWS_LOGSTREAM_ERROR("PutObject",
                          "Could not set CRT checksum for " << ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm(checksumAlgorithm));
    }
  }

  std::shared_ptr<Aws::Crt::Http::HttpRequest> crtHttpRequest = userData->request->ToCrtHttpRequest();
  options.message = crtHttpRequest->GetUnderlyingMessage();
  userData->crtHttpRequest = crtHttpRequest;

  aws_s3_meta_request* meta_request = aws_s3_client_make_meta_request(m_s3CrtClient, &options);
  if (meta_request == nullptr) {
    Aws::Delete(userData);
    return handler(this, request,
                   PutObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INTERNAL_FAILURE, "INTERNAL_FAILURE",
                                                                       "Unable to create s3 meta request", false)),
                   handlerContext);
  }
  auto& shouldContinueFn = request.GetContinueRequestHandler();
  const HttpRequest* httpRequest = userData->request ? userData->request.get() : nullptr;
  if (shouldContinueFn && !shouldContinueFn(httpRequest)) {
    aws_s3_meta_request_cancel(meta_request);
  }
}

PutObjectOutcome S3CrtClient::PutObject(const PutObjectRequest& request) const {
  AWS_OPERATION_GUARD(PutObject);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetObject, CoreErrors, CoreErrors::NOT_INITIALIZED);
  return TracingUtils::MakeCallWithTiming<PutObjectOutcome>(
      [&]() -> PutObjectOutcome {
        Aws::Utils::Threading::Semaphore sem(0, 1);
        PutObjectOutcome res;
        auto handlerContext = Aws::MakeShared<AsyncCallerContext>(ALLOCATION_TAG);
        auto handler = PutObjectResponseReceivedHandler{[&](const S3CrtClient*, const PutObjectRequest&, const PutObjectOutcome& outcome,
                                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>&) {
          res = std::move(outcome);
          sem.ReleaseAll();
        }};

        S3CrtClient::PutObjectAsync(request, handler, handlerContext);
        sem.WaitOne();
        return res;
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, *meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

AbortMultipartUploadOutcome S3CrtClient::AbortMultipartUpload(const AbortMultipartUploadRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AbortMultipartUpload", "Required field: Bucket, is not set");
    return AbortMultipartUploadOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("AbortMultipartUpload", "Required field: Bucket, must not be empty");
    return AbortMultipartUploadOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AbortMultipartUpload", "Required field: Key, is not set");
    return AbortMultipartUploadOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("AbortMultipartUpload", "Required field: Key, must not be empty");
    return AbortMultipartUploadOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [Key] must not be empty", false));
  }
  if (!request.UploadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AbortMultipartUpload", "Required field: UploadId, is not set");
    return AbortMultipartUploadOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [UploadId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? AbortMultipartUploadOutcome(result.GetResultWithOwnership())
                            : AbortMultipartUploadOutcome(std::move(result.GetError()));
}

CompleteMultipartUploadOutcome S3CrtClient::CompleteMultipartUpload(const CompleteMultipartUploadRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CompleteMultipartUpload", "Required field: Bucket, is not set");
    return CompleteMultipartUploadOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("CompleteMultipartUpload", "Required field: Bucket, must not be empty");
    return CompleteMultipartUploadOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CompleteMultipartUpload", "Required field: Key, is not set");
    return CompleteMultipartUploadOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("CompleteMultipartUpload", "Required field: Key, must not be empty");
    return CompleteMultipartUploadOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Key] must not be empty", false));
  }
  if (!request.UploadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CompleteMultipartUpload", "Required field: UploadId, is not set");
    return CompleteMultipartUploadOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [UploadId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CompleteMultipartUploadOutcome(result.GetResultWithOwnership())
                            : CompleteMultipartUploadOutcome(std::move(result.GetError()));
}

CreateBucketOutcome S3CrtClient::CreateBucket(const CreateBucketRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateBucket", "Required field: Bucket, is not set");
    return CreateBucketOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("CreateBucket", "Required field: Bucket, must not be empty");
    return CreateBucketOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) { (void)endpointResolutionOutcome; };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? CreateBucketOutcome(result.GetResultWithOwnership()) : CreateBucketOutcome(std::move(result.GetError()));
}

CreateBucketMetadataConfigurationOutcome S3CrtClient::CreateBucketMetadataConfiguration(
    const CreateBucketMetadataConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateBucketMetadataConfiguration", "Required field: Bucket, is not set");
    return CreateBucketMetadataConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("CreateBucketMetadataConfiguration", "Required field: Bucket, must not be empty");
    return CreateBucketMetadataConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metadataConfiguration");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateBucketMetadataConfigurationOutcome(result.GetResultWithOwnership())
                            : CreateBucketMetadataConfigurationOutcome(std::move(result.GetError()));
}

CreateBucketMetadataTableConfigurationOutcome S3CrtClient::CreateBucketMetadataTableConfiguration(
    const CreateBucketMetadataTableConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateBucketMetadataTableConfiguration", "Required field: Bucket, is not set");
    return CreateBucketMetadataTableConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("CreateBucketMetadataTableConfiguration", "Required field: Bucket, must not be empty");
    return CreateBucketMetadataTableConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metadataTable");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateBucketMetadataTableConfigurationOutcome(result.GetResultWithOwnership())
                            : CreateBucketMetadataTableConfigurationOutcome(std::move(result.GetError()));
}

CreateMultipartUploadOutcome S3CrtClient::CreateMultipartUpload(const CreateMultipartUploadRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateMultipartUpload", "Required field: Bucket, is not set");
    return CreateMultipartUploadOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("CreateMultipartUpload", "Required field: Bucket, must not be empty");
    return CreateMultipartUploadOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                           "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateMultipartUpload", "Required field: Key, is not set");
    return CreateMultipartUploadOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("CreateMultipartUpload", "Required field: Key, must not be empty");
    return CreateMultipartUploadOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                           "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?uploads");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateMultipartUploadOutcome(result.GetResultWithOwnership())
                            : CreateMultipartUploadOutcome(std::move(result.GetError()));
}

CreateSessionOutcome S3CrtClient::CreateSession(const CreateSessionRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateSession", "Required field: Bucket, is not set");
    return CreateSessionOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("CreateSession", "Required field: Bucket, must not be empty");
    return CreateSessionOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?session");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? CreateSessionOutcome(result.GetResultWithOwnership()) : CreateSessionOutcome(std::move(result.GetError()));
}

DeleteBucketOutcome S3CrtClient::DeleteBucket(const DeleteBucketRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucket", "Required field: Bucket, is not set");
    return DeleteBucketOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucket", "Required field: Bucket, must not be empty");
    return DeleteBucketOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) { (void)endpointResolutionOutcome; };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketOutcome(result.GetResultWithOwnership()) : DeleteBucketOutcome(std::move(result.GetError()));
}

DeleteBucketAnalyticsConfigurationOutcome S3CrtClient::DeleteBucketAnalyticsConfiguration(
    const DeleteBucketAnalyticsConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketAnalyticsConfiguration", "Required field: Bucket, is not set");
    return DeleteBucketAnalyticsConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketAnalyticsConfiguration", "Required field: Bucket, must not be empty");
    return DeleteBucketAnalyticsConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketAnalyticsConfiguration", "Required field: Id, is not set");
    return DeleteBucketAnalyticsConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?analytics");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketAnalyticsConfigurationOutcome(result.GetResultWithOwnership())
                            : DeleteBucketAnalyticsConfigurationOutcome(std::move(result.GetError()));
}

DeleteBucketCorsOutcome S3CrtClient::DeleteBucketCors(const DeleteBucketCorsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketCors", "Required field: Bucket, is not set");
    return DeleteBucketCorsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketCors", "Required field: Bucket, must not be empty");
    return DeleteBucketCorsOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?cors");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketCorsOutcome(result.GetResultWithOwnership())
                            : DeleteBucketCorsOutcome(std::move(result.GetError()));
}

DeleteBucketEncryptionOutcome S3CrtClient::DeleteBucketEncryption(const DeleteBucketEncryptionRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketEncryption", "Required field: Bucket, is not set");
    return DeleteBucketEncryptionOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketEncryption", "Required field: Bucket, must not be empty");
    return DeleteBucketEncryptionOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                            "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?encryption");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketEncryptionOutcome(result.GetResultWithOwnership())
                            : DeleteBucketEncryptionOutcome(std::move(result.GetError()));
}

DeleteBucketIntelligentTieringConfigurationOutcome S3CrtClient::DeleteBucketIntelligentTieringConfiguration(
    const DeleteBucketIntelligentTieringConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketIntelligentTieringConfiguration", "Required field: Bucket, is not set");
    return DeleteBucketIntelligentTieringConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketIntelligentTieringConfiguration", "Required field: Bucket, must not be empty");
    return DeleteBucketIntelligentTieringConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketIntelligentTieringConfiguration", "Required field: Id, is not set");
    return DeleteBucketIntelligentTieringConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?intelligent-tiering");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketIntelligentTieringConfigurationOutcome(result.GetResultWithOwnership())
                            : DeleteBucketIntelligentTieringConfigurationOutcome(std::move(result.GetError()));
}

DeleteBucketInventoryConfigurationOutcome S3CrtClient::DeleteBucketInventoryConfiguration(
    const DeleteBucketInventoryConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketInventoryConfiguration", "Required field: Bucket, is not set");
    return DeleteBucketInventoryConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketInventoryConfiguration", "Required field: Bucket, must not be empty");
    return DeleteBucketInventoryConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketInventoryConfiguration", "Required field: Id, is not set");
    return DeleteBucketInventoryConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?inventory");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketInventoryConfigurationOutcome(result.GetResultWithOwnership())
                            : DeleteBucketInventoryConfigurationOutcome(std::move(result.GetError()));
}

DeleteBucketLifecycleOutcome S3CrtClient::DeleteBucketLifecycle(const DeleteBucketLifecycleRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketLifecycle", "Required field: Bucket, is not set");
    return DeleteBucketLifecycleOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketLifecycle", "Required field: Bucket, must not be empty");
    return DeleteBucketLifecycleOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                           "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?lifecycle");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketLifecycleOutcome(result.GetResultWithOwnership())
                            : DeleteBucketLifecycleOutcome(std::move(result.GetError()));
}

DeleteBucketMetadataConfigurationOutcome S3CrtClient::DeleteBucketMetadataConfiguration(
    const DeleteBucketMetadataConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketMetadataConfiguration", "Required field: Bucket, is not set");
    return DeleteBucketMetadataConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketMetadataConfiguration", "Required field: Bucket, must not be empty");
    return DeleteBucketMetadataConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metadataConfiguration");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketMetadataConfigurationOutcome(result.GetResultWithOwnership())
                            : DeleteBucketMetadataConfigurationOutcome(std::move(result.GetError()));
}

DeleteBucketMetadataTableConfigurationOutcome S3CrtClient::DeleteBucketMetadataTableConfiguration(
    const DeleteBucketMetadataTableConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketMetadataTableConfiguration", "Required field: Bucket, is not set");
    return DeleteBucketMetadataTableConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketMetadataTableConfiguration", "Required field: Bucket, must not be empty");
    return DeleteBucketMetadataTableConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metadataTable");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketMetadataTableConfigurationOutcome(result.GetResultWithOwnership())
                            : DeleteBucketMetadataTableConfigurationOutcome(std::move(result.GetError()));
}

DeleteBucketMetricsConfigurationOutcome S3CrtClient::DeleteBucketMetricsConfiguration(
    const DeleteBucketMetricsConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketMetricsConfiguration", "Required field: Bucket, is not set");
    return DeleteBucketMetricsConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketMetricsConfiguration", "Required field: Bucket, must not be empty");
    return DeleteBucketMetricsConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketMetricsConfiguration", "Required field: Id, is not set");
    return DeleteBucketMetricsConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metrics");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketMetricsConfigurationOutcome(result.GetResultWithOwnership())
                            : DeleteBucketMetricsConfigurationOutcome(std::move(result.GetError()));
}

DeleteBucketOwnershipControlsOutcome S3CrtClient::DeleteBucketOwnershipControls(const DeleteBucketOwnershipControlsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketOwnershipControls", "Required field: Bucket, is not set");
    return DeleteBucketOwnershipControlsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketOwnershipControls", "Required field: Bucket, must not be empty");
    return DeleteBucketOwnershipControlsOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?ownershipControls");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketOwnershipControlsOutcome(result.GetResultWithOwnership())
                            : DeleteBucketOwnershipControlsOutcome(std::move(result.GetError()));
}

DeleteBucketPolicyOutcome S3CrtClient::DeleteBucketPolicy(const DeleteBucketPolicyRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketPolicy", "Required field: Bucket, is not set");
    return DeleteBucketPolicyOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketPolicy", "Required field: Bucket, must not be empty");
    return DeleteBucketPolicyOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?policy");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketPolicyOutcome(result.GetResultWithOwnership())
                            : DeleteBucketPolicyOutcome(std::move(result.GetError()));
}

DeleteBucketReplicationOutcome S3CrtClient::DeleteBucketReplication(const DeleteBucketReplicationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketReplication", "Required field: Bucket, is not set");
    return DeleteBucketReplicationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketReplication", "Required field: Bucket, must not be empty");
    return DeleteBucketReplicationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?replication");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketReplicationOutcome(result.GetResultWithOwnership())
                            : DeleteBucketReplicationOutcome(std::move(result.GetError()));
}

DeleteBucketTaggingOutcome S3CrtClient::DeleteBucketTagging(const DeleteBucketTaggingRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketTagging", "Required field: Bucket, is not set");
    return DeleteBucketTaggingOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketTagging", "Required field: Bucket, must not be empty");
    return DeleteBucketTaggingOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?tagging");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketTaggingOutcome(result.GetResultWithOwnership())
                            : DeleteBucketTaggingOutcome(std::move(result.GetError()));
}

DeleteBucketWebsiteOutcome S3CrtClient::DeleteBucketWebsite(const DeleteBucketWebsiteRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketWebsite", "Required field: Bucket, is not set");
    return DeleteBucketWebsiteOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBucketWebsite", "Required field: Bucket, must not be empty");
    return DeleteBucketWebsiteOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?website");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBucketWebsiteOutcome(result.GetResultWithOwnership())
                            : DeleteBucketWebsiteOutcome(std::move(result.GetError()));
}

DeleteObjectOutcome S3CrtClient::DeleteObject(const DeleteObjectRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteObject", "Required field: Bucket, is not set");
    return DeleteObjectOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteObject", "Required field: Bucket, must not be empty");
    return DeleteObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteObject", "Required field: Key, is not set");
    return DeleteObjectOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteObject", "Required field: Key, must not be empty");
    return DeleteObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteObjectOutcome(result.GetResultWithOwnership()) : DeleteObjectOutcome(std::move(result.GetError()));
}

DeleteObjectAnnotationOutcome S3CrtClient::DeleteObjectAnnotation(const DeleteObjectAnnotationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteObjectAnnotation", "Required field: Bucket, is not set");
    return DeleteObjectAnnotationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteObjectAnnotation", "Required field: Bucket, must not be empty");
    return DeleteObjectAnnotationOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                            "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteObjectAnnotation", "Required field: Key, is not set");
    return DeleteObjectAnnotationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteObjectAnnotation", "Required field: Key, must not be empty");
    return DeleteObjectAnnotationOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                            "Required field [Key] must not be empty", false));
  }
  if (!request.AnnotationNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteObjectAnnotation", "Required field: AnnotationName, is not set");
    return DeleteObjectAnnotationOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AnnotationName]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?annotation");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteObjectAnnotationOutcome(result.GetResultWithOwnership())
                            : DeleteObjectAnnotationOutcome(std::move(result.GetError()));
}

DeleteObjectTaggingOutcome S3CrtClient::DeleteObjectTagging(const DeleteObjectTaggingRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteObjectTagging", "Required field: Bucket, is not set");
    return DeleteObjectTaggingOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteObjectTagging", "Required field: Bucket, must not be empty");
    return DeleteObjectTaggingOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteObjectTagging", "Required field: Key, is not set");
    return DeleteObjectTaggingOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteObjectTagging", "Required field: Key, must not be empty");
    return DeleteObjectTaggingOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?tagging");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteObjectTaggingOutcome(result.GetResultWithOwnership())
                            : DeleteObjectTaggingOutcome(std::move(result.GetError()));
}

DeleteObjectsOutcome S3CrtClient::DeleteObjects(const DeleteObjectsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteObjects", "Required field: Bucket, is not set");
    return DeleteObjectsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteObjects", "Required field: Bucket, must not be empty");
    return DeleteObjectsOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?delete");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteObjectsOutcome(result.GetResultWithOwnership()) : DeleteObjectsOutcome(std::move(result.GetError()));
}

DeletePublicAccessBlockOutcome S3CrtClient::DeletePublicAccessBlock(const DeletePublicAccessBlockRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePublicAccessBlock", "Required field: Bucket, is not set");
    return DeletePublicAccessBlockOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePublicAccessBlock", "Required field: Bucket, must not be empty");
    return DeletePublicAccessBlockOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?publicAccessBlock");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeletePublicAccessBlockOutcome(result.GetResultWithOwnership())
                            : DeletePublicAccessBlockOutcome(std::move(result.GetError()));
}

GetBucketAbacOutcome S3CrtClient::GetBucketAbac(const GetBucketAbacRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketAbac", "Required field: Bucket, is not set");
    return GetBucketAbacOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketAbac", "Required field: Bucket, must not be empty");
    return GetBucketAbacOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?abac");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketAbacOutcome(result.GetResultWithOwnership()) : GetBucketAbacOutcome(std::move(result.GetError()));
}

GetBucketAccelerateConfigurationOutcome S3CrtClient::GetBucketAccelerateConfiguration(
    const GetBucketAccelerateConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketAccelerateConfiguration", "Required field: Bucket, is not set");
    return GetBucketAccelerateConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketAccelerateConfiguration", "Required field: Bucket, must not be empty");
    return GetBucketAccelerateConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?accelerate");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketAccelerateConfigurationOutcome(result.GetResultWithOwnership())
                            : GetBucketAccelerateConfigurationOutcome(std::move(result.GetError()));
}

GetBucketAclOutcome S3CrtClient::GetBucketAcl(const GetBucketAclRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketAcl", "Required field: Bucket, is not set");
    return GetBucketAclOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketAcl", "Required field: Bucket, must not be empty");
    return GetBucketAclOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?acl");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketAclOutcome(result.GetResultWithOwnership()) : GetBucketAclOutcome(std::move(result.GetError()));
}

GetBucketAnalyticsConfigurationOutcome S3CrtClient::GetBucketAnalyticsConfiguration(
    const GetBucketAnalyticsConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketAnalyticsConfiguration", "Required field: Bucket, is not set");
    return GetBucketAnalyticsConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketAnalyticsConfiguration", "Required field: Bucket, must not be empty");
    return GetBucketAnalyticsConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketAnalyticsConfiguration", "Required field: Id, is not set");
    return GetBucketAnalyticsConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?analytics");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketAnalyticsConfigurationOutcome(result.GetResultWithOwnership())
                            : GetBucketAnalyticsConfigurationOutcome(std::move(result.GetError()));
}

GetBucketCorsOutcome S3CrtClient::GetBucketCors(const GetBucketCorsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketCors", "Required field: Bucket, is not set");
    return GetBucketCorsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketCors", "Required field: Bucket, must not be empty");
    return GetBucketCorsOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?cors");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketCorsOutcome(result.GetResultWithOwnership()) : GetBucketCorsOutcome(std::move(result.GetError()));
}

GetBucketDefaultStorageClassOutcome S3CrtClient::GetBucketDefaultStorageClass(const GetBucketDefaultStorageClassRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketDefaultStorageClass", "Required field: Bucket, is not set");
    return GetBucketDefaultStorageClassOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketDefaultStorageClass", "Required field: Bucket, must not be empty");
    return GetBucketDefaultStorageClassOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?default-storage-class");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketDefaultStorageClassOutcome(result.GetResultWithOwnership())
                            : GetBucketDefaultStorageClassOutcome(std::move(result.GetError()));
}

GetBucketEncryptionOutcome S3CrtClient::GetBucketEncryption(const GetBucketEncryptionRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketEncryption", "Required field: Bucket, is not set");
    return GetBucketEncryptionOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketEncryption", "Required field: Bucket, must not be empty");
    return GetBucketEncryptionOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?encryption");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketEncryptionOutcome(result.GetResultWithOwnership())
                            : GetBucketEncryptionOutcome(std::move(result.GetError()));
}

GetBucketIntelligentTieringConfigurationOutcome S3CrtClient::GetBucketIntelligentTieringConfiguration(
    const GetBucketIntelligentTieringConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketIntelligentTieringConfiguration", "Required field: Bucket, is not set");
    return GetBucketIntelligentTieringConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketIntelligentTieringConfiguration", "Required field: Bucket, must not be empty");
    return GetBucketIntelligentTieringConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketIntelligentTieringConfiguration", "Required field: Id, is not set");
    return GetBucketIntelligentTieringConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?intelligent-tiering");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketIntelligentTieringConfigurationOutcome(result.GetResultWithOwnership())
                            : GetBucketIntelligentTieringConfigurationOutcome(std::move(result.GetError()));
}

GetBucketInventoryConfigurationOutcome S3CrtClient::GetBucketInventoryConfiguration(
    const GetBucketInventoryConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketInventoryConfiguration", "Required field: Bucket, is not set");
    return GetBucketInventoryConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketInventoryConfiguration", "Required field: Bucket, must not be empty");
    return GetBucketInventoryConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketInventoryConfiguration", "Required field: Id, is not set");
    return GetBucketInventoryConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?inventory");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketInventoryConfigurationOutcome(result.GetResultWithOwnership())
                            : GetBucketInventoryConfigurationOutcome(std::move(result.GetError()));
}

GetBucketLifecycleConfigurationOutcome S3CrtClient::GetBucketLifecycleConfiguration(
    const GetBucketLifecycleConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketLifecycleConfiguration", "Required field: Bucket, is not set");
    return GetBucketLifecycleConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketLifecycleConfiguration", "Required field: Bucket, must not be empty");
    return GetBucketLifecycleConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?lifecycle");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketLifecycleConfigurationOutcome(result.GetResultWithOwnership())
                            : GetBucketLifecycleConfigurationOutcome(std::move(result.GetError()));
}

GetBucketLocationOutcome S3CrtClient::GetBucketLocation(const GetBucketLocationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketLocation", "Required field: Bucket, is not set");
    return GetBucketLocationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketLocation", "Required field: Bucket, must not be empty");
    return GetBucketLocationOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?location");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketLocationOutcome(result.GetResultWithOwnership())
                            : GetBucketLocationOutcome(std::move(result.GetError()));
}

GetBucketLoggingOutcome S3CrtClient::GetBucketLogging(const GetBucketLoggingRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketLogging", "Required field: Bucket, is not set");
    return GetBucketLoggingOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketLogging", "Required field: Bucket, must not be empty");
    return GetBucketLoggingOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?logging");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketLoggingOutcome(result.GetResultWithOwnership())
                            : GetBucketLoggingOutcome(std::move(result.GetError()));
}

GetBucketMetadataConfigurationOutcome S3CrtClient::GetBucketMetadataConfiguration(
    const GetBucketMetadataConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketMetadataConfiguration", "Required field: Bucket, is not set");
    return GetBucketMetadataConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketMetadataConfiguration", "Required field: Bucket, must not be empty");
    return GetBucketMetadataConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metadataConfiguration");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketMetadataConfigurationOutcome(result.GetResultWithOwnership())
                            : GetBucketMetadataConfigurationOutcome(std::move(result.GetError()));
}

GetBucketMetadataTableConfigurationOutcome S3CrtClient::GetBucketMetadataTableConfiguration(
    const GetBucketMetadataTableConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketMetadataTableConfiguration", "Required field: Bucket, is not set");
    return GetBucketMetadataTableConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketMetadataTableConfiguration", "Required field: Bucket, must not be empty");
    return GetBucketMetadataTableConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metadataTable");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketMetadataTableConfigurationOutcome(result.GetResultWithOwnership())
                            : GetBucketMetadataTableConfigurationOutcome(std::move(result.GetError()));
}

GetBucketMetricsConfigurationOutcome S3CrtClient::GetBucketMetricsConfiguration(const GetBucketMetricsConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketMetricsConfiguration", "Required field: Bucket, is not set");
    return GetBucketMetricsConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketMetricsConfiguration", "Required field: Bucket, must not be empty");
    return GetBucketMetricsConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketMetricsConfiguration", "Required field: Id, is not set");
    return GetBucketMetricsConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metrics");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketMetricsConfigurationOutcome(result.GetResultWithOwnership())
                            : GetBucketMetricsConfigurationOutcome(std::move(result.GetError()));
}

GetBucketNotificationConfigurationOutcome S3CrtClient::GetBucketNotificationConfiguration(
    const GetBucketNotificationConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketNotificationConfiguration", "Required field: Bucket, is not set");
    return GetBucketNotificationConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketNotificationConfiguration", "Required field: Bucket, must not be empty");
    return GetBucketNotificationConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?notification");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketNotificationConfigurationOutcome(result.GetResultWithOwnership())
                            : GetBucketNotificationConfigurationOutcome(std::move(result.GetError()));
}

GetBucketOwnershipControlsOutcome S3CrtClient::GetBucketOwnershipControls(const GetBucketOwnershipControlsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketOwnershipControls", "Required field: Bucket, is not set");
    return GetBucketOwnershipControlsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketOwnershipControls", "Required field: Bucket, must not be empty");
    return GetBucketOwnershipControlsOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?ownershipControls");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketOwnershipControlsOutcome(result.GetResultWithOwnership())
                            : GetBucketOwnershipControlsOutcome(std::move(result.GetError()));
}

GetBucketPolicyOutcome S3CrtClient::GetBucketPolicy(const GetBucketPolicyRequest& request) const {
  AWS_OPERATION_GUARD(GetBucketPolicy);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, GetBucketPolicy, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketPolicy", "Required field: Bucket, is not set");
    return GetBucketPolicyOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketPolicy", "Required field: Bucket, must not be empty");
    return GetBucketPolicyOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [Bucket] must not be empty", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, GetBucketPolicy, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetBucketPolicy, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + "." + request.GetServiceRequestName(),
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<GetBucketPolicyOutcome>(
      request, std::move(span),
      [&]() -> GetBucketPolicyOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, GetBucketPolicy, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        Aws::StringStream ss;
        ss.str("?policy");
        endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
        request.SetServiceSpecificParameters([&]() -> std::shared_ptr<Http::ServiceSpecificParameters> {
          Aws::Map<Aws::String, Aws::String> params;
          params.emplace("bucketName", request.GetBucket());
          ServiceSpecificParameters serviceSpecificParameters{params};
          return Aws::MakeShared<ServiceSpecificParameters>(ALLOCATION_TAG, serviceSpecificParameters);
        }());
        auto result = MakeRequestWithUnparsedResponse(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_GET);
        return result.IsSuccess() ? GetBucketPolicyOutcome(result.GetResultWithOwnership())
                                  : GetBucketPolicyOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

GetBucketPolicyStatusOutcome S3CrtClient::GetBucketPolicyStatus(const GetBucketPolicyStatusRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketPolicyStatus", "Required field: Bucket, is not set");
    return GetBucketPolicyStatusOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketPolicyStatus", "Required field: Bucket, must not be empty");
    return GetBucketPolicyStatusOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                           "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?policyStatus");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketPolicyStatusOutcome(result.GetResultWithOwnership())
                            : GetBucketPolicyStatusOutcome(std::move(result.GetError()));
}

GetBucketReplicationOutcome S3CrtClient::GetBucketReplication(const GetBucketReplicationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketReplication", "Required field: Bucket, is not set");
    return GetBucketReplicationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketReplication", "Required field: Bucket, must not be empty");
    return GetBucketReplicationOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?replication");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketReplicationOutcome(result.GetResultWithOwnership())
                            : GetBucketReplicationOutcome(std::move(result.GetError()));
}

GetBucketRequestPaymentOutcome S3CrtClient::GetBucketRequestPayment(const GetBucketRequestPaymentRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketRequestPayment", "Required field: Bucket, is not set");
    return GetBucketRequestPaymentOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketRequestPayment", "Required field: Bucket, must not be empty");
    return GetBucketRequestPaymentOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?requestPayment");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketRequestPaymentOutcome(result.GetResultWithOwnership())
                            : GetBucketRequestPaymentOutcome(std::move(result.GetError()));
}

GetBucketTaggingOutcome S3CrtClient::GetBucketTagging(const GetBucketTaggingRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketTagging", "Required field: Bucket, is not set");
    return GetBucketTaggingOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketTagging", "Required field: Bucket, must not be empty");
    return GetBucketTaggingOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?tagging");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketTaggingOutcome(result.GetResultWithOwnership())
                            : GetBucketTaggingOutcome(std::move(result.GetError()));
}

GetBucketVersioningOutcome S3CrtClient::GetBucketVersioning(const GetBucketVersioningRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketVersioning", "Required field: Bucket, is not set");
    return GetBucketVersioningOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketVersioning", "Required field: Bucket, must not be empty");
    return GetBucketVersioningOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?versioning");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketVersioningOutcome(result.GetResultWithOwnership())
                            : GetBucketVersioningOutcome(std::move(result.GetError()));
}

GetBucketWebsiteOutcome S3CrtClient::GetBucketWebsite(const GetBucketWebsiteRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBucketWebsite", "Required field: Bucket, is not set");
    return GetBucketWebsiteOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetBucketWebsite", "Required field: Bucket, must not be empty");
    return GetBucketWebsiteOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?website");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBucketWebsiteOutcome(result.GetResultWithOwnership())
                            : GetBucketWebsiteOutcome(std::move(result.GetError()));
}

GetObjectAclOutcome S3CrtClient::GetObjectAcl(const GetObjectAclRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectAcl", "Required field: Bucket, is not set");
    return GetObjectAclOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectAcl", "Required field: Bucket, must not be empty");
    return GetObjectAclOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectAcl", "Required field: Key, is not set");
    return GetObjectAclOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectAcl", "Required field: Key, must not be empty");
    return GetObjectAclOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?acl");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetObjectAclOutcome(result.GetResultWithOwnership()) : GetObjectAclOutcome(std::move(result.GetError()));
}

GetObjectAnnotationOutcome S3CrtClient::GetObjectAnnotation(const GetObjectAnnotationRequest& request) const {
  AWS_OPERATION_GUARD(GetObjectAnnotation);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, GetObjectAnnotation, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectAnnotation", "Required field: Bucket, is not set");
    return GetObjectAnnotationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectAnnotation", "Required field: Bucket, must not be empty");
    return GetObjectAnnotationOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectAnnotation", "Required field: Key, is not set");
    return GetObjectAnnotationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectAnnotation", "Required field: Key, must not be empty");
    return GetObjectAnnotationOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Key] must not be empty", false));
  }
  if (!request.AnnotationNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectAnnotation", "Required field: AnnotationName, is not set");
    return GetObjectAnnotationOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [AnnotationName]", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, GetObjectAnnotation, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetObjectAnnotation, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + "." + request.GetServiceRequestName(),
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<GetObjectAnnotationOutcome>(
      request, std::move(span),
      [&]() -> GetObjectAnnotationOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, GetObjectAnnotation, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        Aws::StringStream ss;
        endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
        ss.str("?annotation");
        endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
        request.SetServiceSpecificParameters([&]() -> std::shared_ptr<Http::ServiceSpecificParameters> {
          Aws::Map<Aws::String, Aws::String> params;
          params.emplace("bucketName", request.GetBucket());
          ServiceSpecificParameters serviceSpecificParameters{params};
          return Aws::MakeShared<ServiceSpecificParameters>(ALLOCATION_TAG, serviceSpecificParameters);
        }());
        auto result = MakeRequestWithUnparsedResponse(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_GET);
        return result.IsSuccess() ? GetObjectAnnotationOutcome(result.GetResultWithOwnership())
                                  : GetObjectAnnotationOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

GetObjectAttributesOutcome S3CrtClient::GetObjectAttributes(const GetObjectAttributesRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectAttributes", "Required field: Bucket, is not set");
    return GetObjectAttributesOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectAttributes", "Required field: Bucket, must not be empty");
    return GetObjectAttributesOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectAttributes", "Required field: Key, is not set");
    return GetObjectAttributesOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectAttributes", "Required field: Key, must not be empty");
    return GetObjectAttributesOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Key] must not be empty", false));
  }
  if (!request.ObjectAttributesHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectAttributes", "Required field: ObjectAttributes, is not set");
    return GetObjectAttributesOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [ObjectAttributes]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?attributes");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetObjectAttributesOutcome(result.GetResultWithOwnership())
                            : GetObjectAttributesOutcome(std::move(result.GetError()));
}

GetObjectLegalHoldOutcome S3CrtClient::GetObjectLegalHold(const GetObjectLegalHoldRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectLegalHold", "Required field: Bucket, is not set");
    return GetObjectLegalHoldOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectLegalHold", "Required field: Bucket, must not be empty");
    return GetObjectLegalHoldOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectLegalHold", "Required field: Key, is not set");
    return GetObjectLegalHoldOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectLegalHold", "Required field: Key, must not be empty");
    return GetObjectLegalHoldOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?legal-hold");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetObjectLegalHoldOutcome(result.GetResultWithOwnership())
                            : GetObjectLegalHoldOutcome(std::move(result.GetError()));
}

GetObjectLockConfigurationOutcome S3CrtClient::GetObjectLockConfiguration(const GetObjectLockConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectLockConfiguration", "Required field: Bucket, is not set");
    return GetObjectLockConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectLockConfiguration", "Required field: Bucket, must not be empty");
    return GetObjectLockConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?object-lock");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetObjectLockConfigurationOutcome(result.GetResultWithOwnership())
                            : GetObjectLockConfigurationOutcome(std::move(result.GetError()));
}

GetObjectRetentionOutcome S3CrtClient::GetObjectRetention(const GetObjectRetentionRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectRetention", "Required field: Bucket, is not set");
    return GetObjectRetentionOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectRetention", "Required field: Bucket, must not be empty");
    return GetObjectRetentionOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectRetention", "Required field: Key, is not set");
    return GetObjectRetentionOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectRetention", "Required field: Key, must not be empty");
    return GetObjectRetentionOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?retention");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetObjectRetentionOutcome(result.GetResultWithOwnership())
                            : GetObjectRetentionOutcome(std::move(result.GetError()));
}

GetObjectTaggingOutcome S3CrtClient::GetObjectTagging(const GetObjectTaggingRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectTagging", "Required field: Bucket, is not set");
    return GetObjectTaggingOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectTagging", "Required field: Bucket, must not be empty");
    return GetObjectTaggingOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectTagging", "Required field: Key, is not set");
    return GetObjectTaggingOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectTagging", "Required field: Key, must not be empty");
    return GetObjectTaggingOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?tagging");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetObjectTaggingOutcome(result.GetResultWithOwnership())
                            : GetObjectTaggingOutcome(std::move(result.GetError()));
}

GetObjectTorrentOutcome S3CrtClient::GetObjectTorrent(const GetObjectTorrentRequest& request) const {
  AWS_OPERATION_GUARD(GetObjectTorrent);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, GetObjectTorrent, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectTorrent", "Required field: Bucket, is not set");
    return GetObjectTorrentOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectTorrent", "Required field: Bucket, must not be empty");
    return GetObjectTorrentOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetObjectTorrent", "Required field: Key, is not set");
    return GetObjectTorrentOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("GetObjectTorrent", "Required field: Key, must not be empty");
    return GetObjectTorrentOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Key] must not be empty", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, GetObjectTorrent, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetObjectTorrent, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + "." + request.GetServiceRequestName(),
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<GetObjectTorrentOutcome>(
      request, std::move(span),
      [&]() -> GetObjectTorrentOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, GetObjectTorrent, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        Aws::StringStream ss;
        endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
        ss.str("?torrent");
        endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
        request.SetServiceSpecificParameters([&]() -> std::shared_ptr<Http::ServiceSpecificParameters> {
          Aws::Map<Aws::String, Aws::String> params;
          params.emplace("bucketName", request.GetBucket());
          ServiceSpecificParameters serviceSpecificParameters{params};
          return Aws::MakeShared<ServiceSpecificParameters>(ALLOCATION_TAG, serviceSpecificParameters);
        }());
        auto result = MakeRequestWithUnparsedResponse(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_GET);
        return result.IsSuccess() ? GetObjectTorrentOutcome(result.GetResultWithOwnership())
                                  : GetObjectTorrentOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

GetPartOutcome S3CrtClient::GetPart(const GetPartRequest& request) const {
  AWS_OPERATION_GUARD(GetPart);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, GetPart, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPart", "Required field: Bucket, is not set");
    return GetPartOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetPart", "Required field: Bucket, must not be empty");
    return GetPartOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                             "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPart", "Required field: Key, is not set");
    return GetPartOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("GetPart", "Required field: Key, must not be empty");
    return GetPartOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                             "Required field [Key] must not be empty", false));
  }
  if (!request.UploadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPart", "Required field: UploadId, is not set");
    return GetPartOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                             "Missing required field [UploadId]", false));
  }
  if (!request.PartNumberHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPart", "Required field: PartNumber, is not set");
    return GetPartOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                             "Missing required field [PartNumber]", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, GetPart, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetPart, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + "." + request.GetServiceRequestName(),
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<GetPartOutcome>(
      request, std::move(span),
      [&]() -> GetPartOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, GetPart, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        Aws::StringStream ss;
        endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
        ss.str("?part");
        endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
        request.SetServiceSpecificParameters([&]() -> std::shared_ptr<Http::ServiceSpecificParameters> {
          Aws::Map<Aws::String, Aws::String> params;
          params.emplace("bucketName", request.GetBucket());
          ServiceSpecificParameters serviceSpecificParameters{params};
          return Aws::MakeShared<ServiceSpecificParameters>(ALLOCATION_TAG, serviceSpecificParameters);
        }());
        auto result = MakeRequestWithUnparsedResponse(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_GET);
        return result.IsSuccess() ? GetPartOutcome(result.GetResultWithOwnership()) : GetPartOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

GetPublicAccessBlockOutcome S3CrtClient::GetPublicAccessBlock(const GetPublicAccessBlockRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPublicAccessBlock", "Required field: Bucket, is not set");
    return GetPublicAccessBlockOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("GetPublicAccessBlock", "Required field: Bucket, must not be empty");
    return GetPublicAccessBlockOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?publicAccessBlock");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetPublicAccessBlockOutcome(result.GetResultWithOwnership())
                            : GetPublicAccessBlockOutcome(std::move(result.GetError()));
}

HeadBucketOutcome S3CrtClient::HeadBucket(const HeadBucketRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("HeadBucket", "Required field: Bucket, is not set");
    return HeadBucketOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("HeadBucket", "Required field: Bucket, must not be empty");
    return HeadBucketOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) { (void)endpointResolutionOutcome; };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_HEAD);
  return result.IsSuccess() ? HeadBucketOutcome(result.GetResultWithOwnership()) : HeadBucketOutcome(std::move(result.GetError()));
}

HeadObjectOutcome S3CrtClient::HeadObject(const HeadObjectRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("HeadObject", "Required field: Bucket, is not set");
    return HeadObjectOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("HeadObject", "Required field: Bucket, must not be empty");
    return HeadObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("HeadObject", "Required field: Key, is not set");
    return HeadObjectOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("HeadObject", "Required field: Key, must not be empty");
    return HeadObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_HEAD);
  return result.IsSuccess() ? HeadObjectOutcome(result.GetResultWithOwnership()) : HeadObjectOutcome(std::move(result.GetError()));
}

ListBucketAnalyticsConfigurationsOutcome S3CrtClient::ListBucketAnalyticsConfigurations(
    const ListBucketAnalyticsConfigurationsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListBucketAnalyticsConfigurations", "Required field: Bucket, is not set");
    return ListBucketAnalyticsConfigurationsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("ListBucketAnalyticsConfigurations", "Required field: Bucket, must not be empty");
    return ListBucketAnalyticsConfigurationsOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?analytics");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListBucketAnalyticsConfigurationsOutcome(result.GetResultWithOwnership())
                            : ListBucketAnalyticsConfigurationsOutcome(std::move(result.GetError()));
}

ListBucketIntelligentTieringConfigurationsOutcome S3CrtClient::ListBucketIntelligentTieringConfigurations(
    const ListBucketIntelligentTieringConfigurationsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListBucketIntelligentTieringConfigurations", "Required field: Bucket, is not set");
    return ListBucketIntelligentTieringConfigurationsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("ListBucketIntelligentTieringConfigurations", "Required field: Bucket, must not be empty");
    return ListBucketIntelligentTieringConfigurationsOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?intelligent-tiering");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListBucketIntelligentTieringConfigurationsOutcome(result.GetResultWithOwnership())
                            : ListBucketIntelligentTieringConfigurationsOutcome(std::move(result.GetError()));
}

ListBucketInventoryConfigurationsOutcome S3CrtClient::ListBucketInventoryConfigurations(
    const ListBucketInventoryConfigurationsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListBucketInventoryConfigurations", "Required field: Bucket, is not set");
    return ListBucketInventoryConfigurationsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("ListBucketInventoryConfigurations", "Required field: Bucket, must not be empty");
    return ListBucketInventoryConfigurationsOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?inventory");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListBucketInventoryConfigurationsOutcome(result.GetResultWithOwnership())
                            : ListBucketInventoryConfigurationsOutcome(std::move(result.GetError()));
}

ListBucketMetricsConfigurationsOutcome S3CrtClient::ListBucketMetricsConfigurations(
    const ListBucketMetricsConfigurationsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListBucketMetricsConfigurations", "Required field: Bucket, is not set");
    return ListBucketMetricsConfigurationsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("ListBucketMetricsConfigurations", "Required field: Bucket, must not be empty");
    return ListBucketMetricsConfigurationsOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metrics");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListBucketMetricsConfigurationsOutcome(result.GetResultWithOwnership())
                            : ListBucketMetricsConfigurationsOutcome(std::move(result.GetError()));
}

ListBucketsOutcome S3CrtClient::ListBuckets(const ListBucketsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) { (void)endpointResolutionOutcome; };

  auto result = InvokeServiceOperation(request, uriResolver, "", Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListBucketsOutcome(result.GetResultWithOwnership()) : ListBucketsOutcome(std::move(result.GetError()));
}

ListDirectoryBucketsOutcome S3CrtClient::ListDirectoryBuckets(const ListDirectoryBucketsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) { (void)endpointResolutionOutcome; };

  auto result = InvokeServiceOperation(request, uriResolver, "", Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDirectoryBucketsOutcome(result.GetResultWithOwnership())
                            : ListDirectoryBucketsOutcome(std::move(result.GetError()));
}

ListMultipartUploadsOutcome S3CrtClient::ListMultipartUploads(const ListMultipartUploadsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListMultipartUploads", "Required field: Bucket, is not set");
    return ListMultipartUploadsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("ListMultipartUploads", "Required field: Bucket, must not be empty");
    return ListMultipartUploadsOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?uploads");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListMultipartUploadsOutcome(result.GetResultWithOwnership())
                            : ListMultipartUploadsOutcome(std::move(result.GetError()));
}

ListObjectAnnotationsOutcome S3CrtClient::ListObjectAnnotations(const ListObjectAnnotationsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListObjectAnnotations", "Required field: Bucket, is not set");
    return ListObjectAnnotationsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("ListObjectAnnotations", "Required field: Bucket, must not be empty");
    return ListObjectAnnotationsOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                           "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListObjectAnnotations", "Required field: Key, is not set");
    return ListObjectAnnotationsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("ListObjectAnnotations", "Required field: Key, must not be empty");
    return ListObjectAnnotationsOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                           "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?annotation");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListObjectAnnotationsOutcome(result.GetResultWithOwnership())
                            : ListObjectAnnotationsOutcome(std::move(result.GetError()));
}

ListObjectVersionsOutcome S3CrtClient::ListObjectVersions(const ListObjectVersionsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListObjectVersions", "Required field: Bucket, is not set");
    return ListObjectVersionsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("ListObjectVersions", "Required field: Bucket, must not be empty");
    return ListObjectVersionsOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?versions");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListObjectVersionsOutcome(result.GetResultWithOwnership())
                            : ListObjectVersionsOutcome(std::move(result.GetError()));
}

ListObjectsOutcome S3CrtClient::ListObjects(const ListObjectsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListObjects", "Required field: Bucket, is not set");
    return ListObjectsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("ListObjects", "Required field: Bucket, must not be empty");
    return ListObjectsOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                 "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) { (void)endpointResolutionOutcome; };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListObjectsOutcome(result.GetResultWithOwnership()) : ListObjectsOutcome(std::move(result.GetError()));
}

ListObjectsV2Outcome S3CrtClient::ListObjectsV2(const ListObjectsV2Request& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListObjectsV2", "Required field: Bucket, is not set");
    return ListObjectsV2Outcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("ListObjectsV2", "Required field: Bucket, must not be empty");
    return ListObjectsV2Outcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?list-type=2");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListObjectsV2Outcome(result.GetResultWithOwnership()) : ListObjectsV2Outcome(std::move(result.GetError()));
}

ListPartsOutcome S3CrtClient::ListParts(const ListPartsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListParts", "Required field: Bucket, is not set");
    return ListPartsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("ListParts", "Required field: Bucket, must not be empty");
    return ListPartsOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                               "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListParts", "Required field: Key, is not set");
    return ListPartsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("ListParts", "Required field: Key, must not be empty");
    return ListPartsOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                               "Required field [Key] must not be empty", false));
  }
  if (!request.UploadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListParts", "Required field: UploadId, is not set");
    return ListPartsOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                               "Missing required field [UploadId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPartsOutcome(result.GetResultWithOwnership()) : ListPartsOutcome(std::move(result.GetError()));
}

PutBucketAbacOutcome S3CrtClient::PutBucketAbac(const PutBucketAbacRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketAbac", "Required field: Bucket, is not set");
    return PutBucketAbacOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketAbac", "Required field: Bucket, must not be empty");
    return PutBucketAbacOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?abac");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketAbacOutcome(result.GetResultWithOwnership()) : PutBucketAbacOutcome(std::move(result.GetError()));
}

PutBucketAccelerateConfigurationOutcome S3CrtClient::PutBucketAccelerateConfiguration(
    const PutBucketAccelerateConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketAccelerateConfiguration", "Required field: Bucket, is not set");
    return PutBucketAccelerateConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketAccelerateConfiguration", "Required field: Bucket, must not be empty");
    return PutBucketAccelerateConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?accelerate");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketAccelerateConfigurationOutcome(result.GetResultWithOwnership())
                            : PutBucketAccelerateConfigurationOutcome(std::move(result.GetError()));
}

PutBucketAclOutcome S3CrtClient::PutBucketAcl(const PutBucketAclRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketAcl", "Required field: Bucket, is not set");
    return PutBucketAclOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketAcl", "Required field: Bucket, must not be empty");
    return PutBucketAclOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?acl");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketAclOutcome(result.GetResultWithOwnership()) : PutBucketAclOutcome(std::move(result.GetError()));
}

PutBucketAnalyticsConfigurationOutcome S3CrtClient::PutBucketAnalyticsConfiguration(
    const PutBucketAnalyticsConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketAnalyticsConfiguration", "Required field: Bucket, is not set");
    return PutBucketAnalyticsConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketAnalyticsConfiguration", "Required field: Bucket, must not be empty");
    return PutBucketAnalyticsConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketAnalyticsConfiguration", "Required field: Id, is not set");
    return PutBucketAnalyticsConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?analytics");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketAnalyticsConfigurationOutcome(result.GetResultWithOwnership())
                            : PutBucketAnalyticsConfigurationOutcome(std::move(result.GetError()));
}

PutBucketCorsOutcome S3CrtClient::PutBucketCors(const PutBucketCorsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketCors", "Required field: Bucket, is not set");
    return PutBucketCorsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketCors", "Required field: Bucket, must not be empty");
    return PutBucketCorsOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?cors");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketCorsOutcome(result.GetResultWithOwnership()) : PutBucketCorsOutcome(std::move(result.GetError()));
}

PutBucketDefaultStorageClassOutcome S3CrtClient::PutBucketDefaultStorageClass(const PutBucketDefaultStorageClassRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketDefaultStorageClass", "Required field: Bucket, is not set");
    return PutBucketDefaultStorageClassOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketDefaultStorageClass", "Required field: Bucket, must not be empty");
    return PutBucketDefaultStorageClassOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?default-storage-class");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketDefaultStorageClassOutcome(result.GetResultWithOwnership())
                            : PutBucketDefaultStorageClassOutcome(std::move(result.GetError()));
}

PutBucketEncryptionOutcome S3CrtClient::PutBucketEncryption(const PutBucketEncryptionRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketEncryption", "Required field: Bucket, is not set");
    return PutBucketEncryptionOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketEncryption", "Required field: Bucket, must not be empty");
    return PutBucketEncryptionOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?encryption");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketEncryptionOutcome(result.GetResultWithOwnership())
                            : PutBucketEncryptionOutcome(std::move(result.GetError()));
}

PutBucketIntelligentTieringConfigurationOutcome S3CrtClient::PutBucketIntelligentTieringConfiguration(
    const PutBucketIntelligentTieringConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketIntelligentTieringConfiguration", "Required field: Bucket, is not set");
    return PutBucketIntelligentTieringConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketIntelligentTieringConfiguration", "Required field: Bucket, must not be empty");
    return PutBucketIntelligentTieringConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketIntelligentTieringConfiguration", "Required field: Id, is not set");
    return PutBucketIntelligentTieringConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?intelligent-tiering");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketIntelligentTieringConfigurationOutcome(result.GetResultWithOwnership())
                            : PutBucketIntelligentTieringConfigurationOutcome(std::move(result.GetError()));
}

PutBucketInventoryConfigurationOutcome S3CrtClient::PutBucketInventoryConfiguration(
    const PutBucketInventoryConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketInventoryConfiguration", "Required field: Bucket, is not set");
    return PutBucketInventoryConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketInventoryConfiguration", "Required field: Bucket, must not be empty");
    return PutBucketInventoryConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketInventoryConfiguration", "Required field: Id, is not set");
    return PutBucketInventoryConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?inventory");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketInventoryConfigurationOutcome(result.GetResultWithOwnership())
                            : PutBucketInventoryConfigurationOutcome(std::move(result.GetError()));
}

PutBucketLifecycleConfigurationOutcome S3CrtClient::PutBucketLifecycleConfiguration(
    const PutBucketLifecycleConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketLifecycleConfiguration", "Required field: Bucket, is not set");
    return PutBucketLifecycleConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketLifecycleConfiguration", "Required field: Bucket, must not be empty");
    return PutBucketLifecycleConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?lifecycle");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketLifecycleConfigurationOutcome(result.GetResultWithOwnership())
                            : PutBucketLifecycleConfigurationOutcome(std::move(result.GetError()));
}

PutBucketLoggingOutcome S3CrtClient::PutBucketLogging(const PutBucketLoggingRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketLogging", "Required field: Bucket, is not set");
    return PutBucketLoggingOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketLogging", "Required field: Bucket, must not be empty");
    return PutBucketLoggingOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?logging");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketLoggingOutcome(result.GetResultWithOwnership())
                            : PutBucketLoggingOutcome(std::move(result.GetError()));
}

PutBucketMetricsConfigurationOutcome S3CrtClient::PutBucketMetricsConfiguration(const PutBucketMetricsConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketMetricsConfiguration", "Required field: Bucket, is not set");
    return PutBucketMetricsConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketMetricsConfiguration", "Required field: Bucket, must not be empty");
    return PutBucketMetricsConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketMetricsConfiguration", "Required field: Id, is not set");
    return PutBucketMetricsConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metrics");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketMetricsConfigurationOutcome(result.GetResultWithOwnership())
                            : PutBucketMetricsConfigurationOutcome(std::move(result.GetError()));
}

PutBucketNotificationConfigurationOutcome S3CrtClient::PutBucketNotificationConfiguration(
    const PutBucketNotificationConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketNotificationConfiguration", "Required field: Bucket, is not set");
    return PutBucketNotificationConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketNotificationConfiguration", "Required field: Bucket, must not be empty");
    return PutBucketNotificationConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?notification");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketNotificationConfigurationOutcome(result.GetResultWithOwnership())
                            : PutBucketNotificationConfigurationOutcome(std::move(result.GetError()));
}

PutBucketOwnershipControlsOutcome S3CrtClient::PutBucketOwnershipControls(const PutBucketOwnershipControlsRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketOwnershipControls", "Required field: Bucket, is not set");
    return PutBucketOwnershipControlsOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketOwnershipControls", "Required field: Bucket, must not be empty");
    return PutBucketOwnershipControlsOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?ownershipControls");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketOwnershipControlsOutcome(result.GetResultWithOwnership())
                            : PutBucketOwnershipControlsOutcome(std::move(result.GetError()));
}

PutBucketPolicyOutcome S3CrtClient::PutBucketPolicy(const PutBucketPolicyRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketPolicy", "Required field: Bucket, is not set");
    return PutBucketPolicyOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketPolicy", "Required field: Bucket, must not be empty");
    return PutBucketPolicyOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?policy");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketPolicyOutcome(result.GetResultWithOwnership())
                            : PutBucketPolicyOutcome(std::move(result.GetError()));
}

PutBucketReplicationOutcome S3CrtClient::PutBucketReplication(const PutBucketReplicationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketReplication", "Required field: Bucket, is not set");
    return PutBucketReplicationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketReplication", "Required field: Bucket, must not be empty");
    return PutBucketReplicationOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?replication");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketReplicationOutcome(result.GetResultWithOwnership())
                            : PutBucketReplicationOutcome(std::move(result.GetError()));
}

PutBucketRequestPaymentOutcome S3CrtClient::PutBucketRequestPayment(const PutBucketRequestPaymentRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketRequestPayment", "Required field: Bucket, is not set");
    return PutBucketRequestPaymentOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketRequestPayment", "Required field: Bucket, must not be empty");
    return PutBucketRequestPaymentOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?requestPayment");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketRequestPaymentOutcome(result.GetResultWithOwnership())
                            : PutBucketRequestPaymentOutcome(std::move(result.GetError()));
}

PutBucketTaggingOutcome S3CrtClient::PutBucketTagging(const PutBucketTaggingRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketTagging", "Required field: Bucket, is not set");
    return PutBucketTaggingOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketTagging", "Required field: Bucket, must not be empty");
    return PutBucketTaggingOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?tagging");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketTaggingOutcome(result.GetResultWithOwnership())
                            : PutBucketTaggingOutcome(std::move(result.GetError()));
}

PutBucketVersioningOutcome S3CrtClient::PutBucketVersioning(const PutBucketVersioningRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketVersioning", "Required field: Bucket, is not set");
    return PutBucketVersioningOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketVersioning", "Required field: Bucket, must not be empty");
    return PutBucketVersioningOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?versioning");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketVersioningOutcome(result.GetResultWithOwnership())
                            : PutBucketVersioningOutcome(std::move(result.GetError()));
}

PutBucketWebsiteOutcome S3CrtClient::PutBucketWebsite(const PutBucketWebsiteRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutBucketWebsite", "Required field: Bucket, is not set");
    return PutBucketWebsiteOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutBucketWebsite", "Required field: Bucket, must not be empty");
    return PutBucketWebsiteOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?website");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutBucketWebsiteOutcome(result.GetResultWithOwnership())
                            : PutBucketWebsiteOutcome(std::move(result.GetError()));
}

PutObjectAclOutcome S3CrtClient::PutObjectAcl(const PutObjectAclRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObjectAcl", "Required field: Bucket, is not set");
    return PutObjectAclOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutObjectAcl", "Required field: Bucket, must not be empty");
    return PutObjectAclOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObjectAcl", "Required field: Key, is not set");
    return PutObjectAclOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("PutObjectAcl", "Required field: Key, must not be empty");
    return PutObjectAclOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?acl");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutObjectAclOutcome(result.GetResultWithOwnership()) : PutObjectAclOutcome(std::move(result.GetError()));
}

PutObjectAnnotationOutcome S3CrtClient::PutObjectAnnotation(const PutObjectAnnotationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObjectAnnotation", "Required field: Bucket, is not set");
    return PutObjectAnnotationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutObjectAnnotation", "Required field: Bucket, must not be empty");
    return PutObjectAnnotationOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObjectAnnotation", "Required field: Key, is not set");
    return PutObjectAnnotationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("PutObjectAnnotation", "Required field: Key, must not be empty");
    return PutObjectAnnotationOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Key] must not be empty", false));
  }
  if (!request.AnnotationNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObjectAnnotation", "Required field: AnnotationName, is not set");
    return PutObjectAnnotationOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [AnnotationName]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?annotation");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutObjectAnnotationOutcome(result.GetResultWithOwnership())
                            : PutObjectAnnotationOutcome(std::move(result.GetError()));
}

PutObjectLegalHoldOutcome S3CrtClient::PutObjectLegalHold(const PutObjectLegalHoldRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObjectLegalHold", "Required field: Bucket, is not set");
    return PutObjectLegalHoldOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutObjectLegalHold", "Required field: Bucket, must not be empty");
    return PutObjectLegalHoldOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObjectLegalHold", "Required field: Key, is not set");
    return PutObjectLegalHoldOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("PutObjectLegalHold", "Required field: Key, must not be empty");
    return PutObjectLegalHoldOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?legal-hold");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutObjectLegalHoldOutcome(result.GetResultWithOwnership())
                            : PutObjectLegalHoldOutcome(std::move(result.GetError()));
}

PutObjectLockConfigurationOutcome S3CrtClient::PutObjectLockConfiguration(const PutObjectLockConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObjectLockConfiguration", "Required field: Bucket, is not set");
    return PutObjectLockConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutObjectLockConfiguration", "Required field: Bucket, must not be empty");
    return PutObjectLockConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?object-lock");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutObjectLockConfigurationOutcome(result.GetResultWithOwnership())
                            : PutObjectLockConfigurationOutcome(std::move(result.GetError()));
}

PutObjectRetentionOutcome S3CrtClient::PutObjectRetention(const PutObjectRetentionRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObjectRetention", "Required field: Bucket, is not set");
    return PutObjectRetentionOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutObjectRetention", "Required field: Bucket, must not be empty");
    return PutObjectRetentionOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObjectRetention", "Required field: Key, is not set");
    return PutObjectRetentionOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("PutObjectRetention", "Required field: Key, must not be empty");
    return PutObjectRetentionOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?retention");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutObjectRetentionOutcome(result.GetResultWithOwnership())
                            : PutObjectRetentionOutcome(std::move(result.GetError()));
}

PutObjectTaggingOutcome S3CrtClient::PutObjectTagging(const PutObjectTaggingRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObjectTagging", "Required field: Bucket, is not set");
    return PutObjectTaggingOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutObjectTagging", "Required field: Bucket, must not be empty");
    return PutObjectTaggingOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutObjectTagging", "Required field: Key, is not set");
    return PutObjectTaggingOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("PutObjectTagging", "Required field: Key, must not be empty");
    return PutObjectTaggingOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?tagging");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutObjectTaggingOutcome(result.GetResultWithOwnership())
                            : PutObjectTaggingOutcome(std::move(result.GetError()));
}

PutPublicAccessBlockOutcome S3CrtClient::PutPublicAccessBlock(const PutPublicAccessBlockRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutPublicAccessBlock", "Required field: Bucket, is not set");
    return PutPublicAccessBlockOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("PutPublicAccessBlock", "Required field: Bucket, must not be empty");
    return PutPublicAccessBlockOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?publicAccessBlock");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutPublicAccessBlockOutcome(result.GetResultWithOwnership())
                            : PutPublicAccessBlockOutcome(std::move(result.GetError()));
}

RenameObjectOutcome S3CrtClient::RenameObject(const RenameObjectRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RenameObject", "Required field: Bucket, is not set");
    return RenameObjectOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("RenameObject", "Required field: Bucket, must not be empty");
    return RenameObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RenameObject", "Required field: Key, is not set");
    return RenameObjectOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("RenameObject", "Required field: Key, must not be empty");
    return RenameObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [Key] must not be empty", false));
  }
  if (!request.RenameSourceHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RenameObject", "Required field: RenameSource, is not set");
    return RenameObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [RenameSource]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?renameObject");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? RenameObjectOutcome(result.GetResultWithOwnership()) : RenameObjectOutcome(std::move(result.GetError()));
}

RestoreObjectOutcome S3CrtClient::RestoreObject(const RestoreObjectRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RestoreObject", "Required field: Bucket, is not set");
    return RestoreObjectOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("RestoreObject", "Required field: Bucket, must not be empty");
    return RestoreObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RestoreObject", "Required field: Key, is not set");
    return RestoreObjectOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("RestoreObject", "Required field: Key, must not be empty");
    return RestoreObjectOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?restore");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RestoreObjectOutcome(result.GetResultWithOwnership()) : RestoreObjectOutcome(std::move(result.GetError()));
}

SelectObjectContentOutcome S3CrtClient::SelectObjectContent(SelectObjectContentRequest& request) const {
  AWS_OPERATION_GUARD(SelectObjectContent);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, SelectObjectContent, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("SelectObjectContent", "Required field: Bucket, is not set");
    return SelectObjectContentOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("SelectObjectContent", "Required field: Bucket, must not be empty");
    return SelectObjectContentOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("SelectObjectContent", "Required field: Key, is not set");
    return SelectObjectContentOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("SelectObjectContent", "Required field: Key, must not be empty");
    return SelectObjectContentOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [Key] must not be empty", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, SelectObjectContent, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, SelectObjectContent, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + "." + request.GetServiceRequestName(),
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<SelectObjectContentOutcome>(
      request, std::move(span),
      [&]() -> SelectObjectContentOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, SelectObjectContent, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        Aws::StringStream ss;
        endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
        ss.str("?select&select-type=2");
        endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
        request.SetServiceSpecificParameters([&]() -> std::shared_ptr<Http::ServiceSpecificParameters> {
          Aws::Map<Aws::String, Aws::String> params;
          params.emplace("bucketName", request.GetBucket());
          ServiceSpecificParameters serviceSpecificParameters{params};
          return Aws::MakeShared<ServiceSpecificParameters>(ALLOCATION_TAG, serviceSpecificParameters);
        }());
        request.SetResponseStreamFactory([&] {
          request.GetEventStreamDecoder().Reset();
          return Aws::New<Aws::Utils::Event::EventDecoderStream>(ALLOCATION_TAG, request.GetEventStreamDecoder());
        });
        auto result = MakeRequestWithEventStream(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_POST);
        return result.IsSuccess() ? SelectObjectContentOutcome(result.GetResultWithOwnership())
                                  : SelectObjectContentOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

UpdateBucketMetadataAnnotationTableConfigurationOutcome S3CrtClient::UpdateBucketMetadataAnnotationTableConfiguration(
    const UpdateBucketMetadataAnnotationTableConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBucketMetadataAnnotationTableConfiguration", "Required field: Bucket, is not set");
    return UpdateBucketMetadataAnnotationTableConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBucketMetadataAnnotationTableConfiguration", "Required field: Bucket, must not be empty");
    return UpdateBucketMetadataAnnotationTableConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metadataAnnotationTable");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateBucketMetadataAnnotationTableConfigurationOutcome(result.GetResultWithOwnership())
                            : UpdateBucketMetadataAnnotationTableConfigurationOutcome(std::move(result.GetError()));
}

UpdateBucketMetadataInventoryTableConfigurationOutcome S3CrtClient::UpdateBucketMetadataInventoryTableConfiguration(
    const UpdateBucketMetadataInventoryTableConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBucketMetadataInventoryTableConfiguration", "Required field: Bucket, is not set");
    return UpdateBucketMetadataInventoryTableConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBucketMetadataInventoryTableConfiguration", "Required field: Bucket, must not be empty");
    return UpdateBucketMetadataInventoryTableConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metadataInventoryTable");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateBucketMetadataInventoryTableConfigurationOutcome(result.GetResultWithOwnership())
                            : UpdateBucketMetadataInventoryTableConfigurationOutcome(std::move(result.GetError()));
}

UpdateBucketMetadataJournalTableConfigurationOutcome S3CrtClient::UpdateBucketMetadataJournalTableConfiguration(
    const UpdateBucketMetadataJournalTableConfigurationRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBucketMetadataJournalTableConfiguration", "Required field: Bucket, is not set");
    return UpdateBucketMetadataJournalTableConfigurationOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBucketMetadataJournalTableConfiguration", "Required field: Bucket, must not be empty");
    return UpdateBucketMetadataJournalTableConfigurationOutcome(Aws::Client::AWSError<S3CrtErrors>(
        S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Bucket] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    ss.str("?metadataJournalTable");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateBucketMetadataJournalTableConfigurationOutcome(result.GetResultWithOwnership())
                            : UpdateBucketMetadataJournalTableConfigurationOutcome(std::move(result.GetError()));
}

UpdateObjectEncryptionOutcome S3CrtClient::UpdateObjectEncryption(const UpdateObjectEncryptionRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateObjectEncryption", "Required field: Bucket, is not set");
    return UpdateObjectEncryptionOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateObjectEncryption", "Required field: Bucket, must not be empty");
    return UpdateObjectEncryptionOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                            "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateObjectEncryption", "Required field: Key, is not set");
    return UpdateObjectEncryptionOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateObjectEncryption", "Required field: Key, must not be empty");
    return UpdateObjectEncryptionOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                            "Required field [Key] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    Aws::StringStream ss;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
    ss.str("?encryption");
    endpointResolutionOutcome.GetResult().SetQueryString(ss.str());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateObjectEncryptionOutcome(result.GetResultWithOwnership())
                            : UpdateObjectEncryptionOutcome(std::move(result.GetError()));
}

UploadPartOutcome S3CrtClient::UploadPart(const UploadPartRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UploadPart", "Required field: Bucket, is not set");
    return UploadPartOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("UploadPart", "Required field: Bucket, must not be empty");
    return UploadPartOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                "Required field [Bucket] must not be empty", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UploadPart", "Required field: Key, is not set");
    return UploadPartOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("UploadPart", "Required field: Key, must not be empty");
    return UploadPartOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                "Required field [Key] must not be empty", false));
  }
  if (!request.PartNumberHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UploadPart", "Required field: PartNumber, is not set");
    return UploadPartOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                "Missing required field [PartNumber]", false));
  }
  if (!request.UploadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UploadPart", "Required field: UploadId, is not set");
    return UploadPartOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                "Missing required field [UploadId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UploadPartOutcome(result.GetResultWithOwnership()) : UploadPartOutcome(std::move(result.GetError()));
}

UploadPartCopyOutcome S3CrtClient::UploadPartCopy(const UploadPartCopyRequest& request) const {
  if (!request.BucketHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UploadPartCopy", "Required field: Bucket, is not set");
    return UploadPartCopyOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Bucket]", false));
  }
  if (request.GetBucket().empty()) {
    AWS_LOGSTREAM_ERROR("UploadPartCopy", "Required field: Bucket, must not be empty");
    return UploadPartCopyOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [Bucket] must not be empty", false));
  }
  if (!request.CopySourceHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UploadPartCopy", "Required field: CopySource, is not set");
    return UploadPartCopyOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [CopySource]", false));
  }
  if (!request.KeyHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UploadPartCopy", "Required field: Key, is not set");
    return UploadPartCopyOutcome(
        Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Key]", false));
  }
  if (request.GetKey().empty()) {
    AWS_LOGSTREAM_ERROR("UploadPartCopy", "Required field: Key, must not be empty");
    return UploadPartCopyOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [Key] must not be empty", false));
  }
  if (!request.PartNumberHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UploadPartCopy", "Required field: PartNumber, is not set");
    return UploadPartCopyOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [PartNumber]", false));
  }
  if (!request.UploadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UploadPartCopy", "Required field: UploadId, is not set");
    return UploadPartCopyOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [UploadId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments(request.GetKey());
  };

  auto result = InvokeServiceOperation(request, uriResolver, request.GetBucket(), Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UploadPartCopyOutcome(result.GetResultWithOwnership()) : UploadPartCopyOutcome(std::move(result.GetError()));
}

WriteGetObjectResponseOutcome S3CrtClient::WriteGetObjectResponse(const WriteGetObjectResponseRequest& request) const {
  if (!request.RequestRouteHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("WriteGetObjectResponse", "Required field: RequestRoute, is not set");
    return WriteGetObjectResponseOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [RequestRoute]", false));
  }
  if (!request.RequestTokenHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("WriteGetObjectResponse", "Required field: RequestToken, is not set");
    return WriteGetObjectResponseOutcome(Aws::Client::AWSError<S3CrtErrors>(S3CrtErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [RequestToken]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/WriteGetObjectResponse");
  };

  auto result = InvokeServiceOperation(request, uriResolver, "", Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? WriteGetObjectResponseOutcome(result.GetResultWithOwnership())
                            : WriteGetObjectResponseOutcome(std::move(result.GetError()));
}

#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/StringUtils.h>
Aws::String S3CrtClient::GeneratePresignedUrl(const Aws::String& bucket, const Aws::String& key, Aws::Http::HttpMethod method,
                                              uint64_t expirationInSeconds) {
  return GeneratePresignedUrl(bucket, key, method, {}, expirationInSeconds);
}

Aws::String S3CrtClient::GeneratePresignedUrl(const Aws::String& bucket, const Aws::String& key, Aws::Http::HttpMethod method,
                                              const Http::HeaderValueCollection& customizedHeaders, uint64_t expirationInSeconds) {
  if (!m_endpointProvider) {
    AWS_LOGSTREAM_ERROR(ALLOCATION_TAG, "Presigned URL generating failed. Endpoint provider is not initialized.");
    return {};
  }
  ResolveEndpointOutcome computeEndpointOutcome = m_endpointProvider->ResolveEndpoint({{Aws::String("Bucket"), bucket}});
  if (!computeEndpointOutcome.IsSuccess()) {
    AWS_LOGSTREAM_ERROR(ALLOCATION_TAG,
                        "Presigned URL generating failed. Encountered error: " << computeEndpointOutcome.GetError().GetMessage());
    return {};
  }
  Aws::Endpoint::AWSEndpoint& endpoint = computeEndpointOutcome.GetResult();
  endpoint.AddPathSegments(key);
  Aws::Map<Aws::String, Aws::String> params;
  params.emplace("bucketName", bucket);
  ServiceSpecificParameters serviceSpecificParameters{params};
  auto serviceParams = Aws::MakeShared<ServiceSpecificParameters>(ALLOCATION_TAG, serviceSpecificParameters);
  return AWSClient::GeneratePresignedUrl(endpoint, method, customizedHeaders, expirationInSeconds, Aws::Auth::SIGV4_SIGNER, nullptr,
                                         nullptr, serviceParams);
}

Aws::String S3CrtClient::GeneratePresignedUrlWithSSES3(const Aws::String& bucket, const Aws::String& key, Aws::Http::HttpMethod method,
                                                       uint64_t expirationInSeconds) {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(
      Aws::S3Crt::SSEHeaders::SERVER_SIDE_ENCRYPTION,
      Aws::S3Crt::Model::ServerSideEncryptionMapper::GetNameForServerSideEncryption(Aws::S3Crt::Model::ServerSideEncryption::AES256));
  return GeneratePresignedUrl(bucket, key, method, headers, expirationInSeconds);
}

Aws::String S3CrtClient::GeneratePresignedUrlWithSSES3(const Aws::String& bucket, const Aws::String& key, Aws::Http::HttpMethod method,
                                                       Http::HeaderValueCollection customizedHeaders, uint64_t expirationInSeconds) {
  customizedHeaders.emplace(
      Aws::S3Crt::SSEHeaders::SERVER_SIDE_ENCRYPTION,
      Aws::S3Crt::Model::ServerSideEncryptionMapper::GetNameForServerSideEncryption(Aws::S3Crt::Model::ServerSideEncryption::AES256));
  return GeneratePresignedUrl(bucket, key, method, customizedHeaders, expirationInSeconds);
}

Aws::String S3CrtClient::GeneratePresignedUrlWithSSEKMS(const Aws::String& bucket, const Aws::String& key, Aws::Http::HttpMethod method,
                                                        const Aws::String& kmsMasterKeyId, uint64_t expirationInSeconds) {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(
      Aws::S3Crt::SSEHeaders::SERVER_SIDE_ENCRYPTION,
      Aws::S3Crt::Model::ServerSideEncryptionMapper::GetNameForServerSideEncryption(Aws::S3Crt::Model::ServerSideEncryption::aws_kms));
  headers.emplace(Aws::S3Crt::SSEHeaders::SERVER_SIDE_ENCRYPTION_AWS_KMS_KEY_ID, kmsMasterKeyId);
  return GeneratePresignedUrl(bucket, key, method, headers, expirationInSeconds);
}

Aws::String S3CrtClient::GeneratePresignedUrlWithSSEKMS(const Aws::String& bucket, const Aws::String& key, Aws::Http::HttpMethod method,
                                                        Http::HeaderValueCollection customizedHeaders, const Aws::String& kmsMasterKeyId,
                                                        uint64_t expirationInSeconds) {
  customizedHeaders.emplace(
      Aws::S3Crt::SSEHeaders::SERVER_SIDE_ENCRYPTION,
      Aws::S3Crt::Model::ServerSideEncryptionMapper::GetNameForServerSideEncryption(Aws::S3Crt::Model::ServerSideEncryption::aws_kms));
  customizedHeaders.emplace(Aws::S3Crt::SSEHeaders::SERVER_SIDE_ENCRYPTION_AWS_KMS_KEY_ID, kmsMasterKeyId);
  return GeneratePresignedUrl(bucket, key, method, customizedHeaders, expirationInSeconds);
}

Aws::String S3CrtClient::GeneratePresignedUrlWithSSEC(const Aws::String& bucket, const Aws::String& key, Aws::Http::HttpMethod method,
                                                      const Aws::String& base64EncodedAES256Key, uint64_t expirationInSeconds) {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(
      Aws::S3Crt::SSEHeaders::SERVER_SIDE_ENCRYPTION_CUSTOMER_ALGORITHM,
      Aws::S3Crt::Model::ServerSideEncryptionMapper::GetNameForServerSideEncryption(Aws::S3Crt::Model::ServerSideEncryption::AES256));
  headers.emplace(Aws::S3Crt::SSEHeaders::SERVER_SIDE_ENCRYPTION_CUSTOMER_KEY, base64EncodedAES256Key);
  Aws::Utils::ByteBuffer buffer = Aws::Utils::HashingUtils::Base64Decode(base64EncodedAES256Key);
  Aws::String strBuffer(reinterpret_cast<char*>(buffer.GetUnderlyingData()), buffer.GetLength());
  headers.emplace(Aws::S3Crt::SSEHeaders::SERVER_SIDE_ENCRYPTION_CUSTOMER_KEY_MD5,
                  Aws::Utils::HashingUtils::Base64Encode(Aws::Utils::HashingUtils::CalculateMD5(strBuffer)));
  return GeneratePresignedUrl(bucket, key, method, headers, expirationInSeconds);
}

Aws::String S3CrtClient::GeneratePresignedUrlWithSSEC(const Aws::String& bucket, const Aws::String& key, Aws::Http::HttpMethod method,
                                                      Http::HeaderValueCollection customizedHeaders,
                                                      const Aws::String& base64EncodedAES256Key, uint64_t expirationInSeconds) {
  customizedHeaders.emplace(
      Aws::S3Crt::SSEHeaders::SERVER_SIDE_ENCRYPTION_CUSTOMER_ALGORITHM,
      Aws::S3Crt::Model::ServerSideEncryptionMapper::GetNameForServerSideEncryption(Aws::S3Crt::Model::ServerSideEncryption::AES256));
  customizedHeaders.emplace(Aws::S3Crt::SSEHeaders::SERVER_SIDE_ENCRYPTION_CUSTOMER_KEY, base64EncodedAES256Key);
  Aws::Utils::ByteBuffer buffer = Aws::Utils::HashingUtils::Base64Decode(base64EncodedAES256Key);
  Aws::String strBuffer(reinterpret_cast<char*>(buffer.GetUnderlyingData()), buffer.GetLength());
  customizedHeaders.emplace(Aws::S3Crt::SSEHeaders::SERVER_SIDE_ENCRYPTION_CUSTOMER_KEY_MD5,
                            Aws::Utils::HashingUtils::Base64Encode(Aws::Utils::HashingUtils::CalculateMD5(strBuffer)));
  return GeneratePresignedUrl(bucket, key, method, customizedHeaders, expirationInSeconds);
}

Aws::Utils::Outcome<Aws::String, S3CrtError> S3CrtClient::GeneratePresignedUrlForGetPart(
    const Aws::String& bucket, const Aws::String& key, const Aws::String& uploadId, int partNumber,
    const Http::HeaderValueCollection& customizedHeaders, uint64_t expirationInSeconds) {
  if (bucket.empty() || key.empty() || uploadId.empty()) {
    return AWSError<CoreErrors>{CoreErrors::INVALID_PARAMETER_VALUE, "InvalidParameterValue", "string arguments must be non-empty", false};
  }
  if (!m_endpointProvider) {
    return AWSError<CoreErrors>{CoreErrors::ENDPOINT_RESOLUTION_FAILURE, "EndpointResolutionFailure",
                                "Endpoint provider is not initialized", false};
  }
  ResolveEndpointOutcome computeEndpointOutcome = m_endpointProvider->ResolveEndpoint({{Aws::String("Bucket"), bucket}});
  if (!computeEndpointOutcome.IsSuccess()) {
    return AWSError<CoreErrors>{CoreErrors::ENDPOINT_RESOLUTION_FAILURE, "EndpointResolutionFailure",
                                computeEndpointOutcome.GetError().GetMessage(), false};
  }
  Aws::Endpoint::AWSEndpoint& endpoint = computeEndpointOutcome.GetResult();
  endpoint.AddPathSegments(key);
  Aws::Http::URI uri = endpoint.GetURI();
  uri.SetQueryString("?part");
  uri.AddQueryStringParameter("uploadId", uploadId);
  uri.AddQueryStringParameter("partNumber", Aws::Utils::StringUtils::to_string(partNumber));
  endpoint.SetURI(uri);
  Aws::Map<Aws::String, Aws::String> params;
  params.emplace("bucketName", bucket);
  auto serviceParams = Aws::MakeShared<ServiceSpecificParameters>(ALLOCATION_TAG, ServiceSpecificParameters{params});
  auto url = AWSClient::GeneratePresignedUrl(endpoint, Aws::Http::HttpMethod::HTTP_GET, customizedHeaders, expirationInSeconds,
                                             Aws::Auth::SIGV4_SIGNER, nullptr, nullptr, serviceParams);
  if (url.empty()) {
    return AWSError<CoreErrors>{CoreErrors::CLIENT_SIGNING_FAILURE, "ClientSigningFailure", "failed to generate presigned url", false};
  }
  return url;
}

bool S3CrtClient::MultipartUploadSupported() const { return true; }

void S3CrtClient::AddContentLengthToRequest(const std::shared_ptr<Aws::Http::HttpRequest>& httpRequest,
                                            const std::shared_ptr<Aws::IOStream>& body, bool isChunked) const {
  if (m_clientConfiguration.contentLengthConfiguration == S3CrtClientConfiguration::CONTENT_LENGTH_CONFIGURATION::SEEK_STREAM) {
    BASECLASS::AddContentLengthToRequest(httpRequest, body, isChunked);
  }
}
