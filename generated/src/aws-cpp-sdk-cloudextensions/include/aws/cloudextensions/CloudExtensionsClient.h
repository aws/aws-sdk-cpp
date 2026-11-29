/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensionsPaginationBase.h>
#include <aws/cloudextensions/CloudExtensionsServiceClientModel.h>
#include <aws/cloudextensions/CloudExtensionsWaiter.h>
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

namespace Aws {
namespace CloudExtensions {
/**
 * <p>AWS Cloud Extensions runs extensions on your hosts. An extension is a
 * WebAssembly module that an AWS service publishes, and the Cloud Extensions
 * Runtime runs it on a host and serves it to local clients. Use this API to find
 * released extensions, add them to profiles as profile entries, and configure each
 * entry's version policy, settings, approved capabilities, and authentication. A
 * Cloud Extensions Runtime syncs one profile and runs that profile's entries.</p>
 */
class AWS_CLOUDEXTENSIONS_API CloudExtensionsClient : public Aws::Client::AWSJsonClient,
                                                      public Aws::Client::ClientWithAsyncTemplateMethods<CloudExtensionsClient>,
                                                      public CloudExtensionsPaginationBase<CloudExtensionsClient>,
                                                      public CloudExtensionsWaiter<CloudExtensionsClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef CloudExtensionsClientConfiguration ClientConfigurationType;
  typedef CloudExtensionsEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  CloudExtensionsClient(const Aws::CloudExtensions::CloudExtensionsClientConfiguration& clientConfiguration =
                            Aws::CloudExtensions::CloudExtensionsClientConfiguration(),
                        std::shared_ptr<CloudExtensionsEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  CloudExtensionsClient(const Aws::Auth::AWSCredentials& credentials,
                        std::shared_ptr<CloudExtensionsEndpointProviderBase> endpointProvider = nullptr,
                        const Aws::CloudExtensions::CloudExtensionsClientConfiguration& clientConfiguration =
                            Aws::CloudExtensions::CloudExtensionsClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  CloudExtensionsClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                        std::shared_ptr<CloudExtensionsEndpointProviderBase> endpointProvider = nullptr,
                        const Aws::CloudExtensions::CloudExtensionsClientConfiguration& clientConfiguration =
                            Aws::CloudExtensions::CloudExtensionsClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  CloudExtensionsClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  CloudExtensionsClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  CloudExtensionsClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                        const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~CloudExtensionsClient();

  /**
   * <p>Creates a new profile. The profile name must be unique within the
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/CreateProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateProfileOutcome CreateProfile(const Model::CreateProfileRequest& request) const;

  /**
   * A Callable wrapper for CreateProfile that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateProfileRequestT = Model::CreateProfileRequest>
  Model::CreateProfileOutcomeCallable CreateProfileCallable(const CreateProfileRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::CreateProfile, request);
  }

  /**
   * An Async wrapper for CreateProfile that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateProfileRequestT = Model::CreateProfileRequest>
  void CreateProfileAsync(const CreateProfileRequestT& request, const CreateProfileResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::CreateProfile, request, handler, context);
  }

  /**
   * <p>Creates a profile entry that binds an extension to a profile. The extension
   * must exist and the profile must not already have an entry for that
   * extension.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/CreateProfileEntry">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateProfileEntryOutcome CreateProfileEntry(const Model::CreateProfileEntryRequest& request) const;

  /**
   * A Callable wrapper for CreateProfileEntry that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateProfileEntryRequestT = Model::CreateProfileEntryRequest>
  Model::CreateProfileEntryOutcomeCallable CreateProfileEntryCallable(const CreateProfileEntryRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::CreateProfileEntry, request);
  }

  /**
   * An Async wrapper for CreateProfileEntry that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateProfileEntryRequestT = Model::CreateProfileEntryRequest>
  void CreateProfileEntryAsync(const CreateProfileEntryRequestT& request, const CreateProfileEntryResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::CreateProfileEntry, request, handler, context);
  }

  /**
   * <p>Deletes a profile and its profile entries.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/DeleteProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteProfileOutcome DeleteProfile(const Model::DeleteProfileRequest& request) const;

  /**
   * A Callable wrapper for DeleteProfile that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteProfileRequestT = Model::DeleteProfileRequest>
  Model::DeleteProfileOutcomeCallable DeleteProfileCallable(const DeleteProfileRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::DeleteProfile, request);
  }

  /**
   * An Async wrapper for DeleteProfile that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteProfileRequestT = Model::DeleteProfileRequest>
  void DeleteProfileAsync(const DeleteProfileRequestT& request, const DeleteProfileResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::DeleteProfile, request, handler, context);
  }

  /**
   * <p>Removes a profile entry, unbinding the extension from the
   * profile.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/DeleteProfileEntry">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteProfileEntryOutcome DeleteProfileEntry(const Model::DeleteProfileEntryRequest& request) const;

  /**
   * A Callable wrapper for DeleteProfileEntry that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteProfileEntryRequestT = Model::DeleteProfileEntryRequest>
  Model::DeleteProfileEntryOutcomeCallable DeleteProfileEntryCallable(const DeleteProfileEntryRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::DeleteProfileEntry, request);
  }

  /**
   * An Async wrapper for DeleteProfileEntry that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteProfileEntryRequestT = Model::DeleteProfileEntryRequest>
  void DeleteProfileEntryAsync(const DeleteProfileEntryRequestT& request, const DeleteProfileEntryResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::DeleteProfileEntry, request, handler, context);
  }

  /**
   * <p>Retrieves a released extension by its id. By default returns the latest
   * version; use the version parameter to retrieve a specific release.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/GetExtension">AWS
   * API Reference</a></p>
   */
  virtual Model::GetExtensionOutcome GetExtension(const Model::GetExtensionRequest& request) const;

  /**
   * A Callable wrapper for GetExtension that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetExtensionRequestT = Model::GetExtensionRequest>
  Model::GetExtensionOutcomeCallable GetExtensionCallable(const GetExtensionRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::GetExtension, request);
  }

  /**
   * An Async wrapper for GetExtension that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetExtensionRequestT = Model::GetExtensionRequest>
  void GetExtensionAsync(const GetExtensionRequestT& request, const GetExtensionResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::GetExtension, request, handler, context);
  }

  /**
   * <p>Retrieves a profile by its identifier (id or name).</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/GetProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::GetProfileOutcome GetProfile(const Model::GetProfileRequest& request) const;

  /**
   * A Callable wrapper for GetProfile that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetProfileRequestT = Model::GetProfileRequest>
  Model::GetProfileOutcomeCallable GetProfileCallable(const GetProfileRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::GetProfile, request);
  }

  /**
   * An Async wrapper for GetProfile that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetProfileRequestT = Model::GetProfileRequest>
  void GetProfileAsync(const GetProfileRequestT& request, const GetProfileResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::GetProfile, request, handler, context);
  }

  /**
   * <p>Retrieves a profile entry by its profile identifier and entry
   * identifier.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/GetProfileEntry">AWS
   * API Reference</a></p>
   */
  virtual Model::GetProfileEntryOutcome GetProfileEntry(const Model::GetProfileEntryRequest& request) const;

  /**
   * A Callable wrapper for GetProfileEntry that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetProfileEntryRequestT = Model::GetProfileEntryRequest>
  Model::GetProfileEntryOutcomeCallable GetProfileEntryCallable(const GetProfileEntryRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::GetProfileEntry, request);
  }

  /**
   * An Async wrapper for GetProfileEntry that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetProfileEntryRequestT = Model::GetProfileEntryRequest>
  void GetProfileEntryAsync(const GetProfileEntryRequestT& request, const GetProfileEntryResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::GetProfileEntry, request, handler, context);
  }

  /**
   * <p>Lists the released versions of an extension, newest first, optionally
   * filtered by a version selector.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ListExtensionVersions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListExtensionVersionsOutcome ListExtensionVersions(const Model::ListExtensionVersionsRequest& request) const;

  /**
   * A Callable wrapper for ListExtensionVersions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListExtensionVersionsRequestT = Model::ListExtensionVersionsRequest>
  Model::ListExtensionVersionsOutcomeCallable ListExtensionVersionsCallable(const ListExtensionVersionsRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::ListExtensionVersions, request);
  }

  /**
   * An Async wrapper for ListExtensionVersions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListExtensionVersionsRequestT = Model::ListExtensionVersionsRequest>
  void ListExtensionVersionsAsync(const ListExtensionVersionsRequestT& request, const ListExtensionVersionsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::ListExtensionVersions, request, handler, context);
  }

  /**
   * <p>Lists released extensions. Returns the latest version of each
   * extension.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ListExtensions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListExtensionsOutcome ListExtensions(const Model::ListExtensionsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListExtensions that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListExtensionsRequestT = Model::ListExtensionsRequest>
  Model::ListExtensionsOutcomeCallable ListExtensionsCallable(const ListExtensionsRequestT& request = {}) const {
    return SubmitCallable(&CloudExtensionsClient::ListExtensions, request);
  }

  /**
   * An Async wrapper for ListExtensions that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListExtensionsRequestT = Model::ListExtensionsRequest>
  void ListExtensionsAsync(const ListExtensionsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                           const ListExtensionsRequestT& request = {}) const {
    return SubmitAsync(&CloudExtensionsClient::ListExtensions, request, handler, context);
  }

  /**
   * <p>Lists profile entries for a given profile.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ListProfileEntries">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProfileEntriesOutcome ListProfileEntries(const Model::ListProfileEntriesRequest& request) const;

  /**
   * A Callable wrapper for ListProfileEntries that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListProfileEntriesRequestT = Model::ListProfileEntriesRequest>
  Model::ListProfileEntriesOutcomeCallable ListProfileEntriesCallable(const ListProfileEntriesRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::ListProfileEntries, request);
  }

  /**
   * An Async wrapper for ListProfileEntries that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListProfileEntriesRequestT = Model::ListProfileEntriesRequest>
  void ListProfileEntriesAsync(const ListProfileEntriesRequestT& request, const ListProfileEntriesResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::ListProfileEntries, request, handler, context);
  }

  /**
   * <p>Lists profiles in the account, optionally filtered by name.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ListProfiles">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProfilesOutcome ListProfiles(const Model::ListProfilesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListProfiles that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListProfilesRequestT = Model::ListProfilesRequest>
  Model::ListProfilesOutcomeCallable ListProfilesCallable(const ListProfilesRequestT& request = {}) const {
    return SubmitCallable(&CloudExtensionsClient::ListProfiles, request);
  }

  /**
   * An Async wrapper for ListProfiles that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListProfilesRequestT = Model::ListProfilesRequest>
  void ListProfilesAsync(const ListProfilesResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                         const ListProfilesRequestT& request = {}) const {
    return SubmitAsync(&CloudExtensionsClient::ListProfiles, request, handler, context);
  }

  /**
   * <p>Lists the tags on a profile or profile entry.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Adds tags to a profile or profile entry. A tag whose key the resource already
   * has replaces that tag's value.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes tags from a profile or profile entry.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates a profile's mutable properties. Only provided fields are changed;
   * omitted fields remain unchanged.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/UpdateProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateProfileOutcome UpdateProfile(const Model::UpdateProfileRequest& request) const;

  /**
   * A Callable wrapper for UpdateProfile that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateProfileRequestT = Model::UpdateProfileRequest>
  Model::UpdateProfileOutcomeCallable UpdateProfileCallable(const UpdateProfileRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::UpdateProfile, request);
  }

  /**
   * An Async wrapper for UpdateProfile that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateProfileRequestT = Model::UpdateProfileRequest>
  void UpdateProfileAsync(const UpdateProfileRequestT& request, const UpdateProfileResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::UpdateProfile, request, handler, context);
  }

  /**
   * <p>Updates a profile entry's configuration. Only provided fields are changed;
   * omitted fields remain unchanged.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/UpdateProfileEntry">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateProfileEntryOutcome UpdateProfileEntry(const Model::UpdateProfileEntryRequest& request) const;

  /**
   * A Callable wrapper for UpdateProfileEntry that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateProfileEntryRequestT = Model::UpdateProfileEntryRequest>
  Model::UpdateProfileEntryOutcomeCallable UpdateProfileEntryCallable(const UpdateProfileEntryRequestT& request) const {
    return SubmitCallable(&CloudExtensionsClient::UpdateProfileEntry, request);
  }

  /**
   * An Async wrapper for UpdateProfileEntry that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateProfileEntryRequestT = Model::UpdateProfileEntryRequest>
  void UpdateProfileEntryAsync(const UpdateProfileEntryRequestT& request, const UpdateProfileEntryResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CloudExtensionsClient::UpdateProfileEntry, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<CloudExtensionsEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<CloudExtensionsClient>;
  void init(const CloudExtensionsClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, CloudExtensionsError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  CloudExtensionsClientConfiguration m_clientConfiguration;
  std::shared_ptr<CloudExtensionsEndpointProviderBase> m_endpointProvider;
};

}  // namespace CloudExtensions
}  // namespace Aws
