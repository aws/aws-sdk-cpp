/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/Core_EXPORTS.h>
#include <aws/core/Region.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/http/Scheme.h>
#include <aws/core/http/Version.h>
#include <aws/core/utils/Array.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/Optional.h>
#include <smithy/tracing/TelemetryProvider.h>

#include <memory>

namespace Aws
{
    namespace Utils
    {
        namespace Threading
        {
            class Executor;
        } // namespace Threading

        namespace RateLimits
        {
            class RateLimiterInterface;
        } // namespace RateLimits
    } // namespace Utils
    namespace Client
    {
        class RetryStrategy; // forward declare

        /**
         * Sets the behaviors of the underlying HTTP clients handling response with 30x status code.
         * By default, HTTP clients will always redirect the 30x response automatically, except when
         * specifying aws-global as the client region, then SDK will handle 30x response and redirect
         * the request manually.
         */
        enum class FollowRedirectsPolicy
        {
            DEFAULT,
            ALWAYS,
            NEVER
        };

        /**
         * This setting is an enumeration, not a boolean, to allow for future expansion.
         */
        enum class UseRequestCompression
        {
          DISABLE,
          ENABLE,
        };

        /**
         * Setting on whether to calculate a checksum for a payload only when it is required.
         * i.e. when setting WHEN_REQUIRED the SDK will NOT calculate a checksum for an endpoint
         * where it is supported but is NOT required.
         */
        enum class RequestChecksumCalculation {
          WHEN_SUPPORTED,
          WHEN_REQUIRED,
        };

        /**
         * Setting on whether to client side response validate a content body that had a checksum
         * associated with it. Response validation right now cannot be modeled as required but rely
         * on an associated model configuration.
         */
        enum class ResponseChecksumValidation {
          WHEN_SUPPORTED,
          WHEN_REQUIRED,
        };

        /**
         * Control HTTP client chunking implementation mode.
         * DEFAULT: Use SDK's ChunkingInterceptor for aws-chunked encoding
         * CLIENT_IMPLEMENTATION: Rely on HTTP client's native chunking (default for custom clients)
         */
        enum class HttpClientChunkedMode {
          DEFAULT,
          CLIENT_IMPLEMENTATION,
        };

        struct RequestCompressionConfig {
          UseRequestCompression useRequestCompression=UseRequestCompression::ENABLE;
          size_t requestMinCompressionSizeBytes = 10240;
        };
         /**
          * This structure is used to provide initial configuration values to the default ClientConfiguration constructor for the following parameter(s):
          * - disableIMDS
         */
        struct ClientConfigurationInitValues {
            bool shouldDisableIMDS = false;
        };

        /**
         * This mutable structure is used to configure any of the AWS clients.
         * Default values can only be overwritten prior to passing to the client constructors.
         */
        struct AWS_CORE_API ClientConfiguration
        {
            struct ProviderFactories
            {
                /**
                 * Retry Strategy factory method. Default is StandardRetryStrategy.
                 */
                std::function<std::shared_ptr<RetryStrategy>()> retryStrategyCreateFn;
                /**
                 * Threading Executor factory method. Default creates a factory that creates DefaultExecutor
                 *  (i.e. spawn a separate thread for each task) for backward compatibility reasons.
                 *  Please switch to a better executor such as PooledThreadExecutor.
                 */
                std::function<std::shared_ptr<Utils::Threading::Executor>()> executorCreateFn;
                /**
                 * Rate Limiter factory for outgoing bandwidth. Default is wide-open.
                 */
                std::function<std::shared_ptr<Utils::RateLimits::RateLimiterInterface>()> writeRateLimiterCreateFn;
                /**
                 * Rate Limiter factory for incoming bandwidth. Default is wide-open.
                 */
                std::function<std::shared_ptr<Utils::RateLimits::RateLimiterInterface>()> readRateLimiterCreateFn;
                /**
                 * TelemetryProvider factory. Defaults to Noop provider.
                 */
                std::function<std::shared_ptr<smithy::components::tracing::TelemetryProvider>()> telemetryProviderCreateFn;

                static ProviderFactories defaultFactories;
            };

            ClientConfiguration();

            /**
             * Create a configuration with default settings. By default IMDS calls are enabled.
             * @param ClientConfigurationInitValues ClientConfiguration initial customizable values
             */
            ClientConfiguration(const ClientConfigurationInitValues &configuration);

            /**
             * Create a configuration based on settings in the aws configuration file for the given profile name.
             * The configuration file location can be set via the environment variable AWS_CONFIG_FILE
             * @param profileName the aws profile name.
             * @param shouldDisableIMDS whether or not to disable IMDS calls.
             */
            ClientConfiguration(const char* profileName, bool shouldDisableIMDS = false);

            /**
             * Create a configuration with a predefined smart defaults
             * @param useSmartDefaults, required to differentiate c-tors
             * @param defaultMode, default mode to use
             * @param shouldDisableIMDS whether or not to disable IMDS calls.
             */
            explicit ClientConfiguration(bool useSmartDefaults, const char* defaultMode = "legacy", bool shouldDisableIMDS = false);

            /**
             * Add virtual method to allow use of dynamic_cast under inheritance.
             */
            virtual ~ClientConfiguration() = default;

            /**
             * Client configuration factory methods to init client utility classes such as Executor, Retry Strategy
             */
            ProviderFactories configFactories = ProviderFactories::defaultFactories;

            /**
             * User Agent string user for http calls. This is filled in for you in the constructor. Don't override this unless you have a really good reason.
             */
            Aws::String userAgent;
            /**
             * Http scheme to use. E.g. Http or Https. Default HTTPS
             */
            Aws::Http::Scheme scheme;
            /**
             * AWS Region to use in signing requests. Default US_EAST_1
             */
            Aws::String region;
            /**
             * Use dual stack endpoint in the endpoint calculation. It is your responsibility to verify that the service supports ipv6 in the region you select.
             */
            bool useDualStack = false;

            /**
             * Use FIPS endpoint in the endpoint calculation. Please check first that the service supports FIPS in a selected region.
             */
            bool useFIPS = false;

            /**
             * Max concurrent tcp connections for a single http client to use. Default 25.
             */
            unsigned maxConnections = 25;
            /**
             * This is currently only applicable for Curl to set the http request level timeout, including possible dns lookup time, connection establish time, ssl handshake time and actual data transmission time.
             * the corresponding Curl option is CURLOPT_TIMEOUT_MS
             * defaults to 0, no http request level timeout.
             */
            long httpRequestTimeoutMs = 0;
            /**
             * Socket read timeouts for HTTP clients on Windows. Default 3000 ms. This should be more than adequate for most services. However, if you are transferring large amounts of data
             * or are worried about higher latencies, you should set to something that makes more sense for your use case.
             * For Curl, it's the low speed time, which contains the time in number milliseconds that transfer speed should be below "lowSpeedLimit" for the library to consider it too slow and abort.
             * Note that for Curl this config is converted to seconds by rounding down to the nearest whole second except when the value is greater than 0 and less than 1000. In this case it is set to one second. When it's 0, low speed limit check will be disabled.
             * Note that for Windows when this config is 0, the behavior is not specified by Windows.
             */
            long requestTimeoutMs = 0;
            /**
             * Socket connect timeout. Default 1000 ms. Unless you are very far away from your the data center you are talking to, 1000ms is more than sufficient.
             */
            long connectTimeoutMs = 1000;
            /**
             * Enable TCP keep-alive. Default true;
             * No-op for WinHTTP, WinINet and IXMLHTTPRequest2 client.
             */
            bool enableTcpKeepAlive = true;
            /**
             * Interval to send a keep-alive packet over the connection. Default 30 seconds. Minimum 15 seconds.
             * WinHTTP & libcurl support this option. Note that for Curl, this value will be rounded to an integer with second granularity.
             * No-op for WinINet and IXMLHTTPRequest2 client.
             */
            unsigned long tcpKeepAliveIntervalMs = 30000;
            /**
             * Average transfer speed in bytes per second that the transfer should be below during the request timeout interval for it to be considered too slow and abort.
             * Default 1 byte/second. Only for CURL client currently.
             */
            unsigned long lowSpeedLimit = 1;
            /**
             * Strategy to use in case of failed requests. Default is StandardRetryStrategy.
             * Provide retry strategy here or via a factory method.
             */
            std::shared_ptr<RetryStrategy> retryStrategy = nullptr;
            /**
             * Override the http endpoint used to talk to a service.
             */
            Aws::String endpointOverride;

            /**
             * Allow HTTP client to discover system proxy setting. Off by default for legacy reasons.
             */
            bool allowSystemProxy = false;
            /**
             * If you have users going through a proxy, set the proxy scheme here. Default HTTP
             */
            Aws::Http::Scheme proxyScheme;
            /**
             * If you have users going through a proxy, set the host here.
             */
            Aws::String proxyHost;
            /**
             * If you have users going through a proxy, set the port here.
             */
            unsigned proxyPort = 0;
            /**
             * If you have users going through a proxy, set the username here.
             */
            Aws::String proxyUserName;
            /**
            * If you have users going through a proxy, set the password here.
            */
            Aws::String proxyPassword;
            /**
            * SSL Certificate file to use for connecting to an HTTPS proxy.
            * Used to set CURLOPT_PROXY_SSLCERT in libcurl. Example: client.pem
            */
            Aws::String proxySSLCertPath;
            /**
            * Type of proxy client SSL certificate.
            * Used to set CURLOPT_PROXY_SSLCERTTYPE in libcurl. Example: PEM
            */
            Aws::String proxySSLCertType;
            /**
            * Private key file to use for connecting to an HTTPS proxy.
            * Used to set CURLOPT_PROXY_SSLKEY in libcurl. Example: key.pem
            */
            Aws::String proxySSLKeyPath;
            /**
            * Type of private key file used to connect to an HTTPS proxy.
            * Used to set CURLOPT_PROXY_SSLKEYTYPE in libcurl. Example: PEM
            */
            Aws::String proxySSLKeyType;
            /**
            * Passphrase to the private key file used to connect to an HTTPS proxy.
            * Used to set CURLOPT_PROXY_KEYPASSWD in libcurl. Example: password1
            */
            Aws::String proxySSLKeyPassword;
            /**
            * Calls to hosts in this vector will not use proxy configuration
            */
            Aws::Utils::Array<Aws::String> nonProxyHosts;
            /**
             * Threading Executor implementation. Default uses std::thread::detach()
             * Provide executor here or via a factory method.
             */
            std::shared_ptr<Aws::Utils::Threading::Executor> executor = nullptr;
            /**
             * If you need to test and want to get around TLS validation errors, do that here.
             * You probably shouldn't use this flag in a production scenario.
             */
            bool verifySSL = true;
            /**
             * If your Certificate Authority path is different from the default, you can tell
             * clients that aren't using the default trust store where to find your CA trust store.
             * If you are on windows or apple, you likely don't want this.
             */
            Aws::String caPath;
            /**
             * Same as caPath, but used when verifying an HTTPS proxy. 
             * Used to set CURLOPT_PROXY_CAPATH in libcurl and proxy tls
             * settings in crt HTTP client.
             * Does nothing on windows.
             */
            Aws::String proxyCaPath;
            /**
             * If you certificate file is different from the default, you can tell clients that
             * aren't using the default trust store where to find your ca file.
             * If you are on windows or apple, you likely don't want this.
             */
             Aws::String caFile;
            /**
             * Same as caFile, but used when verifying an HTTPS proxy. 
             * Used to set CURLOPT_PROXY_CAINFO in libcurl and proxy tls
             * settings in crt HTTP client.
             * Does nothing on windows.
             */
            Aws::String proxyCaFile;
            /**
             * Rate Limiter implementation for outgoing bandwidth. Default is wide-open.
             * Provide limiter here or via a factory method.
             */
            std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> writeRateLimiter = nullptr;
            /**
            * Rate Limiter implementation for incoming bandwidth. Default is wide-open.
            * Provide limiter here or via a factory method.
            */
            std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> readRateLimiter = nullptr;
            /**
             * Override the http implementation the default factory returns.
             */
            Aws::Http::TransferLibType httpLibOverride;
            /**
             * Configure low latency or low cpu consumption http client operation mode.
             * Currently applies only to streaming APIs and libCurl. Defaults to LOW_LATENCY
             */
            Aws::Http::TransferLibPerformanceMode httpLibPerfMode = Http::TransferLibPerformanceMode::LOW_LATENCY;
            /**
             * Sets the behavior how http stack handles 30x redirect codes.
             */
            FollowRedirectsPolicy followRedirects;

            /**
             * When set to true, the SDK will NOT add "Expect: 100-Continue" header to any HTTP request,
             * including streaming operations like S3 PutObject or UploadPart.
             *
             * By default (false), the SDK automatically adds "Expect: 100-Continue" only to streaming
             * requests (operations with streaming input bodies). This allows the server to reject the
             * request before the client sends a potentially large payload, saving bandwidth on failures.
             * Non-streaming requests never receive the Expect header regardless of this setting.
             *
             * Set to true if you are going through a proxy or middleware that does not correctly
             * handle the Expect: 100-Continue mechanism.
             */
            bool disableExpectHeader = false;

            /**
             * If set to true clock skew will be adjusted after each http attempt, default to true.
             */
            bool enableClockSkewAdjustment = true;

            /**
             * Enable host prefix injection.
             * For services whose endpoint is injectable. e.g. servicediscovery, you can modify the http host's prefix so as to add "data-" prefix for DiscoverInstances request.
             * Default to true, enabled. You can disable it for testing purpose.
             *
             * Deprecated in API v. 1.10. Please set in service-specific client configuration.
             */
            bool enableHostPrefixInjection = true;

            /**
             * Enable endpoint discovery
             * For some services to dynamically set up their endpoints for different requests.
             * By default, service clients will decide if endpoint discovery is enabled or not.
             * If disabled, regional or overridden endpoint will be used instead.
             * If a request requires endpoint discovery but you disabled it. The request will never succeed.
             * A boolean value is either true of false, use Optional here to have an instance does not contain a value,
             * such that SDK will decide the default behavior as stated before, if no value specified.
             *
             * Deprecated in API v. 1.10. Please set in service-specific client configuration.
             */
            Aws::Crt::Optional<bool> enableEndpointDiscovery;

            /**
             * Enable http client (WinHTTP or CURL) traces.
             * Defaults to false, it's an optional feature.
             */
            bool enableHttpClientTrace = false;

            /**
             * profileName in config file that will be used by this object to resolve more configurations.
             */
            Aws::String profileName;

            /**
             * Request compression configuration
             * To use this feature, the service needs to provide the support, and the compression
             * algorithms needs to be available at SDK build time.
             */
            Aws::Client::RequestCompressionConfig requestCompressionConfig;

            /**
             * Disable all internal IMDS Calls
             */
            bool disableIMDS = false;

            /**
             * Request HTTP client to use specific http version. Currently supported for
             * only Curl. More or less is a one to one conversion of the CURLOPT_HTTP_VERSION
             * configuration option.
             *
             * Default to Version 2 TLS which is the default after curl version 7.62.0. Will
             * fall back to 1.1 if compiled against a earlier version of curl.
             */
            Aws::Http::Version version = Http::Version::HTTP_VERSION_2TLS;

            /**
             * Disable all internal IMDSV1 Calls
             */
            bool disableImdsV1 = false;

            /**
             * AppId is an optional application specific identifier that can be set.
             * When set it will be appended to the User-Agent header of every request
             * in the form of App/{AppId}. This variable is sourced from environment
             * variable AWS_SDK_UA_APP_ID or the shared config profile attribute sdk_ua_app_id.
             * See https://docs.aws.amazon.com/sdkref/latest/guide/settings-reference.html for
             * more information on environment variables and shared config settings.
             */
            Aws::String appId;

            struct {
              /**
               * Setting on whether to calculate a checksum for a payload only when it is required.
               * i.e. when setting WHEN_REQUIRED the SDK will NOT calculate a checksum for an endpoint
               * where it is supported but is NOT required.
               */
              RequestChecksumCalculation requestChecksumCalculation = RequestChecksumCalculation::WHEN_SUPPORTED;

              /**
               * Setting on whether to client side response validate a content body that had a checksum
               * associated with it. Response validation right now cannot be modeled as required but rely
               * on an associated model configuration.
               */
              ResponseChecksumValidation responseChecksumValidation = ResponseChecksumValidation::WHEN_SUPPORTED;
            } checksumConfig;

            /**
             * A helper function to read config value from env variable or aws profile config
             */
            static Aws::String LoadConfigFromEnvOrProfile(const Aws::String& envKey, const Aws::String& profile,
                                                          const Aws::String& profileProperty, const Aws::Vector<Aws::String>& allowedValues,
                                                          const Aws::String& defaultValue);
            /**
             * A helper function to read config value from env variable or aws profile config. Addresses a problem in
             * LoadConfigFromEnvOrProfile where env variables values are always mapped to their lower case equivalent.
             * This fails for cases where ENV vars need to be case sensitive in instances like AWS_ROLE_ARN can have
             * camel case values.
             */
            static Aws::String LoadConfigFromEnvOrProfileCaseSensitive(
                const Aws::String& envKey, const Aws::String& profile, const Aws::String& profileProperty,
                const Aws::Vector<Aws::String>& allowedValues, const Aws::String& defaultValue,
                const std::function<Aws::String(const char*)>& envValueMapping = Utils::StringUtils::ToLower);

            /**
             * A wrapper for interfacing with telemetry functionality. Defaults to Noop provider.
             * Provide TelemetryProvider here or via a factory method.
             */
            std::shared_ptr<smithy::components::tracing::TelemetryProvider> telemetryProvider;

            /**
             * Configuration that is specifically used for the windows http client
             */
            struct WinHTTPOptions {
              /**
               * Sets the windows http client to use WINHTTP_NO_CLIENT_CERT_CONTEXT when connecting
               * to a service, specifically only useful when disabling ssl verification and using
               * a different type of authentication.
               */
              bool useAnonymousAuth = false;
            } winHTTPOptions;

            /**
             * Configuration that is specifically used for the curl http client
             */
            struct CurlOptions {
              /**
               * If set to true, SSL connections will use best-effort revocation checking,
               * proceeding even when CRL servers are unreachable. Off by default.
               */
              bool revokeBestEffort = false;
            } curlOptions;

          /**
            * The AWS account ID. Used for account-based endpoint routing. An AWS account ID has a format like 111122223333.
            * Account-based endpoint routing provides better request performance for some services.
            *
            * https://docs.aws.amazon.com/sdkref/latest/guide/feature-account-endpoints.html
            */
          Aws::String accountId;

          /**
           * This setting is used to turn off account-based endpoint routing if necessary, and bypass account-based rules.
           * Can be the case sensitive string values "required", "disabled", or "preferred". Defaults to "preferred".
           *
           * https://docs.aws.amazon.com/sdkref/latest/guide/feature-account-endpoints.html
           */
          Aws::String accountIdEndpointMode = "preferred";

          /**
           * Control HTTP client chunking implementation mode.
           * Default is set automatically: CLIENT_IMPLEMENTATION for custom clients, DEFAULT for AWS clients.
           */
          HttpClientChunkedMode httpClientChunkedMode = HttpClientChunkedMode::CLIENT_IMPLEMENTATION;
          /**
          * Configuration structure for credential providers in the AWS SDK.
          * This structure allows passing configuration options to credential providers
          * such as profile name and client configuration for HTTP requests made by
          * credential providers that need to make network calls (e.g., InstanceProfileCredentialsProvider).
          */
          struct CredentialProviderConfiguration {
            /**
            * AWS profile name to use for credentials.
            */
            Aws::String profile;

            /**
             * Region to use for calls
             */
            Aws::String region;

            /**
             * Allow CRT-based credential providers to honor HTTP_PROXY / HTTPS_PROXY / NO_PROXY environment
             * variables when fetching credentials. Off by default to mirror ClientConfiguration::allowSystemProxy
             * and avoid silently routing credential traffic through an unintended proxy.
             */
            bool allowSystemProxy = false;

            /**
             * IMDS configuration settings
             */
            struct {
              /**
               * Number of total attempts to make when retrieving data from IMDS. Default 1.
               */
              long metadataServiceNumAttempts = 1;
              
              /**
               * Timeout in seconds when retrieving data from IMDS. Default 1.
               */
              long metadataServiceTimeout = 1;

              /**
               * Retry Strategy for IMDS
               */
              std::shared_ptr<RetryStrategy> imdsRetryStrategy;
              bool disableImdsV1;
              bool disableImds;
            } imdsConfig;

            /**
             * Configuration for the STSCredentials provider
             */
            struct STSCredentialsCredentialProviderConfiguration {
              STSCredentialsCredentialProviderConfiguration() = default;
              STSCredentialsCredentialProviderConfiguration(const Aws::String& role, const Aws::String& session, const String& tokenFile)
                  : roleArn(role), sessionName(session), tokenFilePath(tokenFile) {};
              /**
               * Arn of the role to assume by fetching credentials for
               */
              Aws::String roleArn;
              /**
               * Assumed role session identifier to be associated with the sourced credentials
               */
              Aws::String sessionName;
              /**
               * The OAuth 2.0 access token or OpenID Connect ID token
               */
              Aws::String tokenFilePath;

              /**
               * Time out for the credentials future call.
               * This needs to be larger than the worst-case retry time of the provider.
               */
              std::chrono::milliseconds retrieveCredentialsFutureTimeout = std::chrono::seconds(330);

              /**
               * How long a cached credential set will be used for
               */
              std::chrono::milliseconds credentialCacheCacheTTL = std::chrono::minutes(50);

              /**
               * Retry strategy for the AssumeRoleWithWebIdentity calls made by the STS web identity credentials
               * provider. If null, a client gives the provider the client configuration's retryStrategy, or its own
               * strategy from configFactories.retryStrategyCreateFn if that is null too; a provider built outside a
               * client uses the CRT's default retry strategy. A strategy that retries for longer than
               * retrieveCredentialsFutureTimeout needs that timeout raised as well, otherwise the wait for
               * credentials gives up while retries are still running.
               */
              std::shared_ptr<RetryStrategy> retryStrategy;
            } stsCredentialsProviderConfig;

            /**
             * Configuration for the profile credentials provider
             */
            struct ProfileCredentialsProviderConfig {
              /**
               * Retry strategy for the STS calls made by the profile credentials provider, for profiles that assume a
               * role or use a web identity token. If null, a client gives the provider the client configuration's
               * retryStrategy, or its own strategy from configFactories.retryStrategyCreateFn if that is null too; a
               * provider built outside a client uses the CRT's default retry strategy.
               */
              std::shared_ptr<RetryStrategy> retryStrategy;
            } profileCredentialsProviderConfig;
            struct LoginProviderConfig {
              /**
               * ARN for AWS login session.
               */
              Aws::String loginSession{};

              /**
               * Overrides the login cache directory. by default the cache directory
               * is located at `~/.aws/login/cache`.
               */
              Aws::String loginCacheOverride{};

              /**
               * Time out for the credentials future call.
               */
              std::chrono::milliseconds retrieveCredentialsFutureTimeout = std::chrono::seconds(10);
            } loginCredentialProviderConfig;
          } credentialProviderConfig;

          /**
           * Returns a copy of credentialProviderConfig with parent fields (such as allowSystemProxy) re-synced
           * from their current values on this ClientConfiguration. Use this at the point of constructing a
           * credentials provider so post-construction assignments to parent fields are picked up; reading
           * credentialProviderConfig directly captures values from ClientConfiguration construction time only.
           */
          CredentialProviderConfiguration ResolveCredentialProviderConfig() const;

          /**
           * Authentication scheme preferences in order of preference.
           * First available auth scheme will be used for each operation.
           */
          Aws::Vector<Aws::String> authPreferences;

          /**
           * List of AWS regions for SigV4a multi-region signing.
           */
          Aws::Vector<Aws::String> sigV4aSigningRegionSet;

          /**
           * Buffer size in bytes that will be used to content encode
           * bodies using aws-chunked. Changing this is useful when you
           * want to minimize memory use while uploading to S3. Size MUST
           * be greater than 8KB otherwise S3 will reject the request.
           *
           * Defaults to 64KiB.
           *
           * https://docs.aws.amazon.com/AmazonS3/latest/API/sigv4-streaming.html
           */
          size_t awsChunkedBufferSize = 64UL * 1024;
        };

        /**
         * A helper function to initialize a retry strategy.
         * Default is StandardRetryStrategy. Retry mode "legacy" uses DefaultRetryStrategy.
         */
        AWS_CORE_API std::shared_ptr<RetryStrategy> InitRetryStrategy(Aws::String retryMode = "");
        AWS_CORE_API std::shared_ptr<RetryStrategy> InitRetryStrategy(int maxRetries, Aws::String retryMode = "");
        AWS_CORE_API std::shared_ptr<RetryStrategy> InitRetryStrategy(int maxRetries, Aws::String retryMode, double transientBackoffBaseSec);

        struct InitRetryStrategyOptions
        {
            /**
             * Service default. AWS_MAX_ATTEMPTS or max_attempts from the config file override it.
             */
            long maxAttempts = 3;
            /**
             * Empty uses AWS_RETRY_MODE, then retry_mode from the config file, then "standard".
             */
            Aws::String retryMode;
            double transientBackoffBaseSec = 0.05;
            /**
             * Config file profile to read retry_mode and max_attempts from. Empty uses the default profile.
             */
            Aws::String profileName;
        };
        AWS_CORE_API std::shared_ptr<RetryStrategy> InitRetryStrategy(const InitRetryStrategyOptions& options);

        /**
         * A helper function to compute a user agent
         * @return Aws::String with a user-agent
         */
        AWS_CORE_API Aws::String ComputeUserAgentString(ClientConfiguration const * const pConfig = nullptr);

        AWS_CORE_API Aws::String FilterUserAgentToken(char const * const token);
    } // namespace Client
} // namespace Aws
