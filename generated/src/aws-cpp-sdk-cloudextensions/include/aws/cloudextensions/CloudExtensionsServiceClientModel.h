/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/cloudextensions/CloudExtensionsEndpointProvider.h>
#include <aws/cloudextensions/CloudExtensionsErrors.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in CloudExtensionsClient header */
#include <aws/cloudextensions/model/CreateProfileEntryResult.h>
#include <aws/cloudextensions/model/CreateProfileResult.h>
#include <aws/cloudextensions/model/GetExtensionResult.h>
#include <aws/cloudextensions/model/GetProfileEntryResult.h>
#include <aws/cloudextensions/model/GetProfileResult.h>
#include <aws/cloudextensions/model/ListExtensionVersionsResult.h>
#include <aws/cloudextensions/model/ListExtensionsRequest.h>
#include <aws/cloudextensions/model/ListExtensionsResult.h>
#include <aws/cloudextensions/model/ListProfileEntriesResult.h>
#include <aws/cloudextensions/model/ListProfilesRequest.h>
#include <aws/cloudextensions/model/ListProfilesResult.h>
#include <aws/cloudextensions/model/ListTagsForResourceResult.h>
#include <aws/cloudextensions/model/TagResourceResult.h>
#include <aws/cloudextensions/model/UntagResourceResult.h>
#include <aws/cloudextensions/model/UpdateProfileEntryResult.h>
#include <aws/cloudextensions/model/UpdateProfileResult.h>
#include <aws/core/NoResult.h>
/* End of service model headers required in CloudExtensionsClient header */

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

namespace CloudExtensions {
using CloudExtensionsClientConfiguration = Aws::Client::GenericClientConfiguration;
using CloudExtensionsEndpointProviderBase = Aws::CloudExtensions::Endpoint::CloudExtensionsEndpointProviderBase;
using CloudExtensionsEndpointProvider = Aws::CloudExtensions::Endpoint::CloudExtensionsEndpointProvider;

namespace Model {
/* Service model forward declarations required in CloudExtensionsClient header */
class CreateProfileRequest;
class CreateProfileEntryRequest;
class DeleteProfileRequest;
class DeleteProfileEntryRequest;
class GetExtensionRequest;
class GetProfileRequest;
class GetProfileEntryRequest;
class ListExtensionVersionsRequest;
class ListExtensionsRequest;
class ListProfileEntriesRequest;
class ListProfilesRequest;
class ListTagsForResourceRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UpdateProfileRequest;
class UpdateProfileEntryRequest;
/* End of service model forward declarations required in CloudExtensionsClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<CreateProfileResult, CloudExtensionsError> CreateProfileOutcome;
typedef Aws::Utils::Outcome<CreateProfileEntryResult, CloudExtensionsError> CreateProfileEntryOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, CloudExtensionsError> DeleteProfileOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, CloudExtensionsError> DeleteProfileEntryOutcome;
typedef Aws::Utils::Outcome<GetExtensionResult, CloudExtensionsError> GetExtensionOutcome;
typedef Aws::Utils::Outcome<GetProfileResult, CloudExtensionsError> GetProfileOutcome;
typedef Aws::Utils::Outcome<GetProfileEntryResult, CloudExtensionsError> GetProfileEntryOutcome;
typedef Aws::Utils::Outcome<ListExtensionVersionsResult, CloudExtensionsError> ListExtensionVersionsOutcome;
typedef Aws::Utils::Outcome<ListExtensionsResult, CloudExtensionsError> ListExtensionsOutcome;
typedef Aws::Utils::Outcome<ListProfileEntriesResult, CloudExtensionsError> ListProfileEntriesOutcome;
typedef Aws::Utils::Outcome<ListProfilesResult, CloudExtensionsError> ListProfilesOutcome;
typedef Aws::Utils::Outcome<ListTagsForResourceResult, CloudExtensionsError> ListTagsForResourceOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, CloudExtensionsError> TagResourceOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, CloudExtensionsError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateProfileResult, CloudExtensionsError> UpdateProfileOutcome;
typedef Aws::Utils::Outcome<UpdateProfileEntryResult, CloudExtensionsError> UpdateProfileEntryOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<CreateProfileOutcome> CreateProfileOutcomeCallable;
typedef std::future<CreateProfileEntryOutcome> CreateProfileEntryOutcomeCallable;
typedef std::future<DeleteProfileOutcome> DeleteProfileOutcomeCallable;
typedef std::future<DeleteProfileEntryOutcome> DeleteProfileEntryOutcomeCallable;
typedef std::future<GetExtensionOutcome> GetExtensionOutcomeCallable;
typedef std::future<GetProfileOutcome> GetProfileOutcomeCallable;
typedef std::future<GetProfileEntryOutcome> GetProfileEntryOutcomeCallable;
typedef std::future<ListExtensionVersionsOutcome> ListExtensionVersionsOutcomeCallable;
typedef std::future<ListExtensionsOutcome> ListExtensionsOutcomeCallable;
typedef std::future<ListProfileEntriesOutcome> ListProfileEntriesOutcomeCallable;
typedef std::future<ListProfilesOutcome> ListProfilesOutcomeCallable;
typedef std::future<ListTagsForResourceOutcome> ListTagsForResourceOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateProfileOutcome> UpdateProfileOutcomeCallable;
typedef std::future<UpdateProfileEntryOutcome> UpdateProfileEntryOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class CloudExtensionsClient;

/* Service model async handlers definitions */
typedef std::function<void(const CloudExtensionsClient*, const Model::CreateProfileRequest&, const Model::CreateProfileOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateProfileResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::CreateProfileEntryRequest&, const Model::CreateProfileEntryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateProfileEntryResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::DeleteProfileRequest&, const Model::DeleteProfileOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteProfileResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::DeleteProfileEntryRequest&, const Model::DeleteProfileEntryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteProfileEntryResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::GetExtensionRequest&, const Model::GetExtensionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetExtensionResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::GetProfileRequest&, const Model::GetProfileOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetProfileResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::GetProfileEntryRequest&, const Model::GetProfileEntryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetProfileEntryResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::ListExtensionVersionsRequest&,
                           const Model::ListExtensionVersionsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListExtensionVersionsResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::ListExtensionsRequest&, const Model::ListExtensionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListExtensionsResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::ListProfileEntriesRequest&, const Model::ListProfileEntriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListProfileEntriesResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::ListProfilesRequest&, const Model::ListProfilesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListProfilesResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::ListTagsForResourceRequest&, const Model::ListTagsForResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsForResourceResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::UpdateProfileRequest&, const Model::UpdateProfileOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateProfileResponseReceivedHandler;
typedef std::function<void(const CloudExtensionsClient*, const Model::UpdateProfileEntryRequest&, const Model::UpdateProfileEntryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateProfileEntryResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace CloudExtensions
}  // namespace Aws
