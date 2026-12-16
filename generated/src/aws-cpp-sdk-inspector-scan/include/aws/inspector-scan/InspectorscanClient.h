/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/inspector-scan/InspectorscanPaginationBase.h>
#include <aws/inspector-scan/InspectorscanServiceClientModel.h>
#include <aws/inspector-scan/InspectorscanWaiter.h>
#include <aws/inspector-scan/Inspectorscan_EXPORTS.h>

namespace Aws {
namespace inspectorscan {
/**
 * <p>Amazon Inspector Scan is a vulnerability discovery service that scans a
 * provided Software Bill of Materials (SBOM) for security vulnerabilities.</p>
 */
class AWS_INSPECTORSCAN_API InspectorscanClient : public Aws::Client::AWSJsonClient,
                                                  public Aws::Client::ClientWithAsyncTemplateMethods<InspectorscanClient>,
                                                  public InspectorscanPaginationBase<InspectorscanClient>,
                                                  public InspectorscanWaiter<InspectorscanClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef InspectorscanClientConfiguration ClientConfigurationType;
  typedef InspectorscanEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  InspectorscanClient(const Aws::inspectorscan::InspectorscanClientConfiguration& clientConfiguration =
                          Aws::inspectorscan::InspectorscanClientConfiguration(),
                      std::shared_ptr<InspectorscanEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  InspectorscanClient(const Aws::Auth::AWSCredentials& credentials,
                      std::shared_ptr<InspectorscanEndpointProviderBase> endpointProvider = nullptr,
                      const Aws::inspectorscan::InspectorscanClientConfiguration& clientConfiguration =
                          Aws::inspectorscan::InspectorscanClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  InspectorscanClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                      std::shared_ptr<InspectorscanEndpointProviderBase> endpointProvider = nullptr,
                      const Aws::inspectorscan::InspectorscanClientConfiguration& clientConfiguration =
                          Aws::inspectorscan::InspectorscanClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  InspectorscanClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  InspectorscanClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  InspectorscanClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                      const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~InspectorscanClient();

  /**
   * <p> Scans a provided CycloneDX 1.5 SBOM and reports on any discovered
   * vulnerabilities. You can generate compatible SBOMs for resources using the <a
   * href="https://docs.aws.amazon.com/inspector/latest/user/sbom-generator.html">Amazon
   * Inspector SBOM generator</a>. </p> <p> The output of this action reports NVD and
   * CVSS scores when NVD and CVSS scores are available. Because the output reports
   * both scores, you might notice a discrepency between them. However, you can
   * triage the severity of either score depending on your chosen vendor. </p>
   * <p> This action supports a maximum of 5,000 components per request and supports
   * a maximum response size of 10MB (compressed or uncompressed). </p>  <p>
   * For information about the operating systems this API supports, see <a
   * href="https://docs.aws.amazon.com/inspector/latest/user/supported.html#supported-os">Supported
   * operating systems: Amazon Inspector Scans</a> in the <i>Amazon Inspector User
   * Guide</i>. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/inspector-scan-2023-08-08/ScanSbom">AWS
   * API Reference</a></p>
   */
  virtual Model::ScanSbomOutcome ScanSbom(const Model::ScanSbomRequest& request) const;

  /**
   * A Callable wrapper for ScanSbom that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ScanSbomRequestT = Model::ScanSbomRequest>
  Model::ScanSbomOutcomeCallable ScanSbomCallable(const ScanSbomRequestT& request) const {
    return SubmitCallable(&InspectorscanClient::ScanSbom, request);
  }

  /**
   * An Async wrapper for ScanSbom that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ScanSbomRequestT = Model::ScanSbomRequest>
  void ScanSbomAsync(const ScanSbomRequestT& request, const ScanSbomResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&InspectorscanClient::ScanSbom, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<InspectorscanEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<InspectorscanClient>;
  void init(const InspectorscanClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, InspectorscanError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  InspectorscanClientConfiguration m_clientConfiguration;
  std::shared_ptr<InspectorscanEndpointProviderBase> m_endpointProvider;
};

}  // namespace inspectorscan
}  // namespace Aws
