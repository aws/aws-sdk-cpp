/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/appconfigcloudextension/AppConfigCloudExtensionEndpointProvider.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtensionErrors.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in AppConfigCloudExtensionClient header */
#include <aws/appconfigcloudextension/model/GetConfigurationResult.h>
#include <aws/appconfigcloudextension/model/GetFlagResult.h>
/* End of service model headers required in AppConfigCloudExtensionClient header */

namespace Aws {
namespace Http {
class HttpClient;
class HttpClientFactory;
}  // namespace Http

namespace Utils {
template <typename R, typename E>
class Outcome;

namespace Threading {
class Executor;
}  // namespace Threading
}  // namespace Utils

namespace Auth {
class AWSCredentials;
class AWSCredentialsProvider;
}  // namespace Auth

namespace Client {
class RetryStrategy;
}  // namespace Client

namespace AppConfigCloudExtension {
using AppConfigCloudExtensionClientConfiguration = Aws::Client::GenericClientConfiguration;
using AppConfigCloudExtensionEndpointProviderBase = Aws::AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionEndpointProviderBase;
using AppConfigCloudExtensionEndpointProvider = Aws::AppConfigCloudExtension::Endpoint::AppConfigCloudExtensionEndpointProvider;

namespace Model {
/* Service model forward declarations required in AppConfigCloudExtensionClient header */
class GetConfigurationRequest;
class GetFlagRequest;
/* End of service model forward declarations required in AppConfigCloudExtensionClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<GetConfigurationResult, AppConfigCloudExtensionError> GetConfigurationOutcome;
typedef Aws::Utils::Outcome<GetFlagResult, AppConfigCloudExtensionError> GetFlagOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<GetConfigurationOutcome> GetConfigurationOutcomeCallable;
typedef std::future<GetFlagOutcome> GetFlagOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class AppConfigCloudExtensionClient;

/* Service model async handlers definitions */
typedef std::function<void(const AppConfigCloudExtensionClient*, const Model::GetConfigurationRequest&,
                           const Model::GetConfigurationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetConfigurationResponseReceivedHandler;
typedef std::function<void(const AppConfigCloudExtensionClient*, const Model::GetFlagRequest&, const Model::GetFlagOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFlagResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace AppConfigCloudExtension
}  // namespace Aws
