/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/auth/AWSAuthSigner.h>
#include <aws/core/auth/AWSCredentialsProviderChain.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/client/RetryStrategy.h>
#include <aws/core/http/HttpClient.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DNS.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/logging/ErrorMacros.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/threading/Executor.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/IAMClient.h>
#include <aws/iam/IAMEndpointProvider.h>
#include <aws/iam/IAMErrorMarshaller.h>
#include <aws/iam/model/GetServiceLastAccessedDetailsRequest.h>
#include <aws/iam/model/GetServiceLastAccessedDetailsWithEntitiesRequest.h>
#include <aws/iam/model/GetServiceLinkedRoleDeletionStatusRequest.h>
#include <aws/iam/model/GetUserPolicyRequest.h>
#include <aws/iam/model/GetUserRequest.h>
#include <aws/iam/model/GetWorkloadIdentityProviderDeletionStatusRequest.h>
#include <aws/iam/model/GetWorkloadIdentityProviderRequest.h>
#include <aws/iam/model/GetWorkloadIdentityProviderResourcePolicyRequest.h>
#include <aws/iam/model/GetWorkloadIdentityTemplateAttestationPolicyRequest.h>
#include <aws/iam/model/GetWorkloadIdentityTemplateRequest.h>
#include <aws/iam/model/ListAccessKeysRequest.h>
#include <aws/iam/model/ListAccountAliasesRequest.h>
#include <aws/iam/model/ListAttachedGroupPoliciesRequest.h>
#include <aws/iam/model/ListAttachedRolePoliciesRequest.h>
#include <aws/iam/model/ListAttachedUserPoliciesRequest.h>
#include <aws/iam/model/ListDelegationRequestsRequest.h>
#include <aws/iam/model/ListEntitiesForPolicyRequest.h>
#include <aws/iam/model/ListGroupPoliciesRequest.h>
#include <aws/iam/model/ListGroupsForUserRequest.h>
#include <aws/iam/model/ListGroupsRequest.h>
#include <aws/iam/model/ListInstanceProfileTagsRequest.h>
#include <aws/iam/model/ListInstanceProfilesForRoleRequest.h>
#include <aws/iam/model/ListInstanceProfilesRequest.h>
#include <aws/iam/model/ListMFADeviceTagsRequest.h>
#include <aws/iam/model/ListMFADevicesRequest.h>
#include <aws/iam/model/ListOpenIDConnectProviderTagsRequest.h>
#include <aws/iam/model/ListOpenIDConnectProvidersRequest.h>
#include <aws/iam/model/ListOrganizationsFeaturesRequest.h>
#include <aws/iam/model/ListPoliciesGrantingServiceAccessRequest.h>
#include <aws/iam/model/ListPoliciesRequest.h>
#include <aws/iam/model/ListPolicyTagsRequest.h>
#include <aws/iam/model/ListPolicyVersionsRequest.h>
#include <aws/iam/model/ListRolePoliciesRequest.h>
#include <aws/iam/model/ListRoleTagsRequest.h>
#include <aws/iam/model/ListRolesRequest.h>
#include <aws/iam/model/ListSAMLProviderTagsRequest.h>
#include <aws/iam/model/ListSAMLProvidersRequest.h>
#include <aws/iam/model/ListSSHPublicKeysRequest.h>
#include <aws/iam/model/ListServerCertificateTagsRequest.h>
#include <aws/iam/model/ListServerCertificatesRequest.h>
#include <aws/iam/model/ListServiceSpecificCredentialsRequest.h>
#include <aws/iam/model/ListSigningCertificatesRequest.h>
#include <aws/iam/model/ListUserPoliciesRequest.h>
#include <aws/iam/model/ListUserTagsRequest.h>
#include <aws/iam/model/ListUsersRequest.h>
#include <aws/iam/model/ListVirtualMFADevicesRequest.h>
#include <aws/iam/model/ListWorkloadIdentityProviderOutboundSignersRequest.h>
#include <aws/iam/model/ListWorkloadIdentityProviderTagsRequest.h>
#include <aws/iam/model/ListWorkloadIdentityProvidersRequest.h>
#include <aws/iam/model/ListWorkloadIdentityTemplateTagsRequest.h>
#include <aws/iam/model/ListWorkloadIdentityTemplatesRequest.h>
#include <aws/iam/model/PutAccountPropertiesRequest.h>
#include <aws/iam/model/PutGroupPolicyRequest.h>
#include <aws/iam/model/PutRolePermissionsBoundaryRequest.h>
#include <aws/iam/model/PutRolePolicyRequest.h>
#include <aws/iam/model/PutUserPermissionsBoundaryRequest.h>
#include <aws/iam/model/PutUserPolicyRequest.h>
#include <aws/iam/model/PutWorkloadIdentityProviderResourcePolicyRequest.h>
#include <aws/iam/model/PutWorkloadIdentityTemplateAttestationPolicyRequest.h>
#include <aws/iam/model/RejectDelegationRequestRequest.h>
#include <aws/iam/model/RemoveClientIDFromOpenIDConnectProviderRequest.h>
#include <aws/iam/model/RemoveRoleFromInstanceProfileRequest.h>
#include <aws/iam/model/RemoveUserFromGroupRequest.h>
#include <aws/iam/model/ResetServiceSpecificCredentialRequest.h>
#include <aws/iam/model/ResyncMFADeviceRequest.h>
#include <aws/iam/model/SendDelegationTokenRequest.h>
#include <aws/iam/model/SetDefaultPolicyVersionRequest.h>
#include <aws/iam/model/SetSecurityTokenServicePreferencesRequest.h>
#include <aws/iam/model/SimulateCustomPolicyRequest.h>
#include <aws/iam/model/SimulatePrincipalPolicyRequest.h>
#include <aws/iam/model/TagInstanceProfileRequest.h>
#include <aws/iam/model/TagMFADeviceRequest.h>
#include <aws/iam/model/TagOpenIDConnectProviderRequest.h>
#include <aws/iam/model/TagPolicyRequest.h>
#include <aws/iam/model/TagRoleRequest.h>
#include <aws/iam/model/TagSAMLProviderRequest.h>
#include <aws/iam/model/TagServerCertificateRequest.h>
#include <aws/iam/model/TagUserRequest.h>
#include <aws/iam/model/TagWorkloadIdentityProviderRequest.h>
#include <aws/iam/model/TagWorkloadIdentityTemplateRequest.h>
#include <aws/iam/model/UntagInstanceProfileRequest.h>
#include <aws/iam/model/UntagMFADeviceRequest.h>
#include <aws/iam/model/UntagOpenIDConnectProviderRequest.h>
#include <aws/iam/model/UntagPolicyRequest.h>
#include <aws/iam/model/UntagRoleRequest.h>
#include <aws/iam/model/UntagSAMLProviderRequest.h>
#include <aws/iam/model/UntagServerCertificateRequest.h>
#include <aws/iam/model/UntagUserRequest.h>
#include <aws/iam/model/UntagWorkloadIdentityProviderRequest.h>
#include <aws/iam/model/UntagWorkloadIdentityTemplateRequest.h>
#include <aws/iam/model/UpdateAccessKeyRequest.h>
#include <aws/iam/model/UpdateAccountPasswordPolicyRequest.h>
#include <aws/iam/model/UpdateAssumeRolePolicyRequest.h>
#include <aws/iam/model/UpdateDelegationRequestRequest.h>
#include <aws/iam/model/UpdateGroupRequest.h>
#include <aws/iam/model/UpdateLoginProfileRequest.h>
#include <aws/iam/model/UpdateOpenIDConnectProviderRequest.h>
#include <aws/iam/model/UpdateOpenIDConnectProviderThumbprintRequest.h>
#include <aws/iam/model/UpdateRoleDescriptionRequest.h>
#include <aws/iam/model/UpdateRoleRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::IAM;
using namespace Aws::IAM::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Xml;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

GetServiceLastAccessedDetailsOutcome IAMClient::GetServiceLastAccessedDetails(const GetServiceLastAccessedDetailsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetServiceLastAccessedDetailsOutcome(result.GetResultWithOwnership())
                            : GetServiceLastAccessedDetailsOutcome(std::move(result.GetError()));
}

GetServiceLastAccessedDetailsWithEntitiesOutcome IAMClient::GetServiceLastAccessedDetailsWithEntities(
    const GetServiceLastAccessedDetailsWithEntitiesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetServiceLastAccessedDetailsWithEntitiesOutcome(result.GetResultWithOwnership())
                            : GetServiceLastAccessedDetailsWithEntitiesOutcome(std::move(result.GetError()));
}

GetServiceLinkedRoleDeletionStatusOutcome IAMClient::GetServiceLinkedRoleDeletionStatus(
    const GetServiceLinkedRoleDeletionStatusRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetServiceLinkedRoleDeletionStatusOutcome(result.GetResultWithOwnership())
                            : GetServiceLinkedRoleDeletionStatusOutcome(std::move(result.GetError()));
}

GetUserOutcome IAMClient::GetUser(const GetUserRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetUserOutcome(result.GetResultWithOwnership()) : GetUserOutcome(std::move(result.GetError()));
}

GetUserPolicyOutcome IAMClient::GetUserPolicy(const GetUserPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetUserPolicyOutcome(result.GetResultWithOwnership()) : GetUserPolicyOutcome(std::move(result.GetError()));
}

GetWorkloadIdentityProviderOutcome IAMClient::GetWorkloadIdentityProvider(const GetWorkloadIdentityProviderRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetWorkloadIdentityProviderOutcome(result.GetResultWithOwnership())
                            : GetWorkloadIdentityProviderOutcome(std::move(result.GetError()));
}

GetWorkloadIdentityProviderDeletionStatusOutcome IAMClient::GetWorkloadIdentityProviderDeletionStatus(
    const GetWorkloadIdentityProviderDeletionStatusRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetWorkloadIdentityProviderDeletionStatusOutcome(result.GetResultWithOwnership())
                            : GetWorkloadIdentityProviderDeletionStatusOutcome(std::move(result.GetError()));
}

GetWorkloadIdentityProviderResourcePolicyOutcome IAMClient::GetWorkloadIdentityProviderResourcePolicy(
    const GetWorkloadIdentityProviderResourcePolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetWorkloadIdentityProviderResourcePolicyOutcome(result.GetResultWithOwnership())
                            : GetWorkloadIdentityProviderResourcePolicyOutcome(std::move(result.GetError()));
}

GetWorkloadIdentityTemplateOutcome IAMClient::GetWorkloadIdentityTemplate(const GetWorkloadIdentityTemplateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetWorkloadIdentityTemplateOutcome(result.GetResultWithOwnership())
                            : GetWorkloadIdentityTemplateOutcome(std::move(result.GetError()));
}

GetWorkloadIdentityTemplateAttestationPolicyOutcome IAMClient::GetWorkloadIdentityTemplateAttestationPolicy(
    const GetWorkloadIdentityTemplateAttestationPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetWorkloadIdentityTemplateAttestationPolicyOutcome(result.GetResultWithOwnership())
                            : GetWorkloadIdentityTemplateAttestationPolicyOutcome(std::move(result.GetError()));
}

ListAccessKeysOutcome IAMClient::ListAccessKeys(const ListAccessKeysRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAccessKeysOutcome(result.GetResultWithOwnership()) : ListAccessKeysOutcome(std::move(result.GetError()));
}

ListAccountAliasesOutcome IAMClient::ListAccountAliases(const ListAccountAliasesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAccountAliasesOutcome(result.GetResultWithOwnership())
                            : ListAccountAliasesOutcome(std::move(result.GetError()));
}

ListAttachedGroupPoliciesOutcome IAMClient::ListAttachedGroupPolicies(const ListAttachedGroupPoliciesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAttachedGroupPoliciesOutcome(result.GetResultWithOwnership())
                            : ListAttachedGroupPoliciesOutcome(std::move(result.GetError()));
}

ListAttachedRolePoliciesOutcome IAMClient::ListAttachedRolePolicies(const ListAttachedRolePoliciesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAttachedRolePoliciesOutcome(result.GetResultWithOwnership())
                            : ListAttachedRolePoliciesOutcome(std::move(result.GetError()));
}

ListAttachedUserPoliciesOutcome IAMClient::ListAttachedUserPolicies(const ListAttachedUserPoliciesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAttachedUserPoliciesOutcome(result.GetResultWithOwnership())
                            : ListAttachedUserPoliciesOutcome(std::move(result.GetError()));
}

ListDelegationRequestsOutcome IAMClient::ListDelegationRequests(const ListDelegationRequestsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListDelegationRequestsOutcome(result.GetResultWithOwnership())
                            : ListDelegationRequestsOutcome(std::move(result.GetError()));
}

ListEntitiesForPolicyOutcome IAMClient::ListEntitiesForPolicy(const ListEntitiesForPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListEntitiesForPolicyOutcome(result.GetResultWithOwnership())
                            : ListEntitiesForPolicyOutcome(std::move(result.GetError()));
}

ListGroupPoliciesOutcome IAMClient::ListGroupPolicies(const ListGroupPoliciesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListGroupPoliciesOutcome(result.GetResultWithOwnership())
                            : ListGroupPoliciesOutcome(std::move(result.GetError()));
}

ListGroupsOutcome IAMClient::ListGroups(const ListGroupsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListGroupsOutcome(result.GetResultWithOwnership()) : ListGroupsOutcome(std::move(result.GetError()));
}

ListGroupsForUserOutcome IAMClient::ListGroupsForUser(const ListGroupsForUserRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListGroupsForUserOutcome(result.GetResultWithOwnership())
                            : ListGroupsForUserOutcome(std::move(result.GetError()));
}

ListInstanceProfileTagsOutcome IAMClient::ListInstanceProfileTags(const ListInstanceProfileTagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListInstanceProfileTagsOutcome(result.GetResultWithOwnership())
                            : ListInstanceProfileTagsOutcome(std::move(result.GetError()));
}

ListInstanceProfilesOutcome IAMClient::ListInstanceProfiles(const ListInstanceProfilesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListInstanceProfilesOutcome(result.GetResultWithOwnership())
                            : ListInstanceProfilesOutcome(std::move(result.GetError()));
}

ListInstanceProfilesForRoleOutcome IAMClient::ListInstanceProfilesForRole(const ListInstanceProfilesForRoleRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListInstanceProfilesForRoleOutcome(result.GetResultWithOwnership())
                            : ListInstanceProfilesForRoleOutcome(std::move(result.GetError()));
}

ListMFADeviceTagsOutcome IAMClient::ListMFADeviceTags(const ListMFADeviceTagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListMFADeviceTagsOutcome(result.GetResultWithOwnership())
                            : ListMFADeviceTagsOutcome(std::move(result.GetError()));
}

ListMFADevicesOutcome IAMClient::ListMFADevices(const ListMFADevicesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListMFADevicesOutcome(result.GetResultWithOwnership()) : ListMFADevicesOutcome(std::move(result.GetError()));
}

ListOpenIDConnectProviderTagsOutcome IAMClient::ListOpenIDConnectProviderTags(const ListOpenIDConnectProviderTagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListOpenIDConnectProviderTagsOutcome(result.GetResultWithOwnership())
                            : ListOpenIDConnectProviderTagsOutcome(std::move(result.GetError()));
}

ListOpenIDConnectProvidersOutcome IAMClient::ListOpenIDConnectProviders(const ListOpenIDConnectProvidersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListOpenIDConnectProvidersOutcome(result.GetResultWithOwnership())
                            : ListOpenIDConnectProvidersOutcome(std::move(result.GetError()));
}

ListOrganizationsFeaturesOutcome IAMClient::ListOrganizationsFeatures(const ListOrganizationsFeaturesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListOrganizationsFeaturesOutcome(result.GetResultWithOwnership())
                            : ListOrganizationsFeaturesOutcome(std::move(result.GetError()));
}

ListPoliciesOutcome IAMClient::ListPolicies(const ListPoliciesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListPoliciesOutcome(result.GetResultWithOwnership()) : ListPoliciesOutcome(std::move(result.GetError()));
}

ListPoliciesGrantingServiceAccessOutcome IAMClient::ListPoliciesGrantingServiceAccess(
    const ListPoliciesGrantingServiceAccessRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListPoliciesGrantingServiceAccessOutcome(result.GetResultWithOwnership())
                            : ListPoliciesGrantingServiceAccessOutcome(std::move(result.GetError()));
}

ListPolicyTagsOutcome IAMClient::ListPolicyTags(const ListPolicyTagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListPolicyTagsOutcome(result.GetResultWithOwnership()) : ListPolicyTagsOutcome(std::move(result.GetError()));
}

ListPolicyVersionsOutcome IAMClient::ListPolicyVersions(const ListPolicyVersionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListPolicyVersionsOutcome(result.GetResultWithOwnership())
                            : ListPolicyVersionsOutcome(std::move(result.GetError()));
}

ListRolePoliciesOutcome IAMClient::ListRolePolicies(const ListRolePoliciesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListRolePoliciesOutcome(result.GetResultWithOwnership())
                            : ListRolePoliciesOutcome(std::move(result.GetError()));
}

ListRoleTagsOutcome IAMClient::ListRoleTags(const ListRoleTagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListRoleTagsOutcome(result.GetResultWithOwnership()) : ListRoleTagsOutcome(std::move(result.GetError()));
}

ListRolesOutcome IAMClient::ListRoles(const ListRolesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListRolesOutcome(result.GetResultWithOwnership()) : ListRolesOutcome(std::move(result.GetError()));
}

ListSAMLProviderTagsOutcome IAMClient::ListSAMLProviderTags(const ListSAMLProviderTagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListSAMLProviderTagsOutcome(result.GetResultWithOwnership())
                            : ListSAMLProviderTagsOutcome(std::move(result.GetError()));
}

ListSAMLProvidersOutcome IAMClient::ListSAMLProviders(const ListSAMLProvidersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListSAMLProvidersOutcome(result.GetResultWithOwnership())
                            : ListSAMLProvidersOutcome(std::move(result.GetError()));
}

ListSSHPublicKeysOutcome IAMClient::ListSSHPublicKeys(const ListSSHPublicKeysRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListSSHPublicKeysOutcome(result.GetResultWithOwnership())
                            : ListSSHPublicKeysOutcome(std::move(result.GetError()));
}

ListServerCertificateTagsOutcome IAMClient::ListServerCertificateTags(const ListServerCertificateTagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListServerCertificateTagsOutcome(result.GetResultWithOwnership())
                            : ListServerCertificateTagsOutcome(std::move(result.GetError()));
}

ListServerCertificatesOutcome IAMClient::ListServerCertificates(const ListServerCertificatesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListServerCertificatesOutcome(result.GetResultWithOwnership())
                            : ListServerCertificatesOutcome(std::move(result.GetError()));
}

ListServiceSpecificCredentialsOutcome IAMClient::ListServiceSpecificCredentials(
    const ListServiceSpecificCredentialsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListServiceSpecificCredentialsOutcome(result.GetResultWithOwnership())
                            : ListServiceSpecificCredentialsOutcome(std::move(result.GetError()));
}

ListSigningCertificatesOutcome IAMClient::ListSigningCertificates(const ListSigningCertificatesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListSigningCertificatesOutcome(result.GetResultWithOwnership())
                            : ListSigningCertificatesOutcome(std::move(result.GetError()));
}

ListUserPoliciesOutcome IAMClient::ListUserPolicies(const ListUserPoliciesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListUserPoliciesOutcome(result.GetResultWithOwnership())
                            : ListUserPoliciesOutcome(std::move(result.GetError()));
}

ListUserTagsOutcome IAMClient::ListUserTags(const ListUserTagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListUserTagsOutcome(result.GetResultWithOwnership()) : ListUserTagsOutcome(std::move(result.GetError()));
}

ListUsersOutcome IAMClient::ListUsers(const ListUsersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListUsersOutcome(result.GetResultWithOwnership()) : ListUsersOutcome(std::move(result.GetError()));
}

ListVirtualMFADevicesOutcome IAMClient::ListVirtualMFADevices(const ListVirtualMFADevicesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListVirtualMFADevicesOutcome(result.GetResultWithOwnership())
                            : ListVirtualMFADevicesOutcome(std::move(result.GetError()));
}

ListWorkloadIdentityProviderOutboundSignersOutcome IAMClient::ListWorkloadIdentityProviderOutboundSigners(
    const ListWorkloadIdentityProviderOutboundSignersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListWorkloadIdentityProviderOutboundSignersOutcome(result.GetResultWithOwnership())
                            : ListWorkloadIdentityProviderOutboundSignersOutcome(std::move(result.GetError()));
}

ListWorkloadIdentityProviderTagsOutcome IAMClient::ListWorkloadIdentityProviderTags(
    const ListWorkloadIdentityProviderTagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListWorkloadIdentityProviderTagsOutcome(result.GetResultWithOwnership())
                            : ListWorkloadIdentityProviderTagsOutcome(std::move(result.GetError()));
}

ListWorkloadIdentityProvidersOutcome IAMClient::ListWorkloadIdentityProviders(const ListWorkloadIdentityProvidersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListWorkloadIdentityProvidersOutcome(result.GetResultWithOwnership())
                            : ListWorkloadIdentityProvidersOutcome(std::move(result.GetError()));
}

ListWorkloadIdentityTemplateTagsOutcome IAMClient::ListWorkloadIdentityTemplateTags(
    const ListWorkloadIdentityTemplateTagsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListWorkloadIdentityTemplateTagsOutcome(result.GetResultWithOwnership())
                            : ListWorkloadIdentityTemplateTagsOutcome(std::move(result.GetError()));
}

ListWorkloadIdentityTemplatesOutcome IAMClient::ListWorkloadIdentityTemplates(const ListWorkloadIdentityTemplatesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListWorkloadIdentityTemplatesOutcome(result.GetResultWithOwnership())
                            : ListWorkloadIdentityTemplatesOutcome(std::move(result.GetError()));
}

PutAccountPropertiesOutcome IAMClient::PutAccountProperties(const PutAccountPropertiesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutAccountPropertiesOutcome(result.GetResultWithOwnership())
                            : PutAccountPropertiesOutcome(std::move(result.GetError()));
}

PutGroupPolicyOutcome IAMClient::PutGroupPolicy(const PutGroupPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutGroupPolicyOutcome(result.GetResultWithOwnership()) : PutGroupPolicyOutcome(std::move(result.GetError()));
}

PutRolePermissionsBoundaryOutcome IAMClient::PutRolePermissionsBoundary(const PutRolePermissionsBoundaryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutRolePermissionsBoundaryOutcome(result.GetResultWithOwnership())
                            : PutRolePermissionsBoundaryOutcome(std::move(result.GetError()));
}

PutRolePolicyOutcome IAMClient::PutRolePolicy(const PutRolePolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutRolePolicyOutcome(result.GetResultWithOwnership()) : PutRolePolicyOutcome(std::move(result.GetError()));
}

PutUserPermissionsBoundaryOutcome IAMClient::PutUserPermissionsBoundary(const PutUserPermissionsBoundaryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutUserPermissionsBoundaryOutcome(result.GetResultWithOwnership())
                            : PutUserPermissionsBoundaryOutcome(std::move(result.GetError()));
}

PutUserPolicyOutcome IAMClient::PutUserPolicy(const PutUserPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutUserPolicyOutcome(result.GetResultWithOwnership()) : PutUserPolicyOutcome(std::move(result.GetError()));
}

PutWorkloadIdentityProviderResourcePolicyOutcome IAMClient::PutWorkloadIdentityProviderResourcePolicy(
    const PutWorkloadIdentityProviderResourcePolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutWorkloadIdentityProviderResourcePolicyOutcome(result.GetResultWithOwnership())
                            : PutWorkloadIdentityProviderResourcePolicyOutcome(std::move(result.GetError()));
}

PutWorkloadIdentityTemplateAttestationPolicyOutcome IAMClient::PutWorkloadIdentityTemplateAttestationPolicy(
    const PutWorkloadIdentityTemplateAttestationPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutWorkloadIdentityTemplateAttestationPolicyOutcome(result.GetResultWithOwnership())
                            : PutWorkloadIdentityTemplateAttestationPolicyOutcome(std::move(result.GetError()));
}

RejectDelegationRequestOutcome IAMClient::RejectDelegationRequest(const RejectDelegationRequestRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RejectDelegationRequestOutcome(result.GetResultWithOwnership())
                            : RejectDelegationRequestOutcome(std::move(result.GetError()));
}

RemoveClientIDFromOpenIDConnectProviderOutcome IAMClient::RemoveClientIDFromOpenIDConnectProvider(
    const RemoveClientIDFromOpenIDConnectProviderRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RemoveClientIDFromOpenIDConnectProviderOutcome(result.GetResultWithOwnership())
                            : RemoveClientIDFromOpenIDConnectProviderOutcome(std::move(result.GetError()));
}

RemoveRoleFromInstanceProfileOutcome IAMClient::RemoveRoleFromInstanceProfile(const RemoveRoleFromInstanceProfileRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RemoveRoleFromInstanceProfileOutcome(result.GetResultWithOwnership())
                            : RemoveRoleFromInstanceProfileOutcome(std::move(result.GetError()));
}

RemoveUserFromGroupOutcome IAMClient::RemoveUserFromGroup(const RemoveUserFromGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RemoveUserFromGroupOutcome(result.GetResultWithOwnership())
                            : RemoveUserFromGroupOutcome(std::move(result.GetError()));
}

ResetServiceSpecificCredentialOutcome IAMClient::ResetServiceSpecificCredential(
    const ResetServiceSpecificCredentialRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ResetServiceSpecificCredentialOutcome(result.GetResultWithOwnership())
                            : ResetServiceSpecificCredentialOutcome(std::move(result.GetError()));
}

ResyncMFADeviceOutcome IAMClient::ResyncMFADevice(const ResyncMFADeviceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ResyncMFADeviceOutcome(result.GetResultWithOwnership())
                            : ResyncMFADeviceOutcome(std::move(result.GetError()));
}

SendDelegationTokenOutcome IAMClient::SendDelegationToken(const SendDelegationTokenRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SendDelegationTokenOutcome(result.GetResultWithOwnership())
                            : SendDelegationTokenOutcome(std::move(result.GetError()));
}

SetDefaultPolicyVersionOutcome IAMClient::SetDefaultPolicyVersion(const SetDefaultPolicyVersionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SetDefaultPolicyVersionOutcome(result.GetResultWithOwnership())
                            : SetDefaultPolicyVersionOutcome(std::move(result.GetError()));
}

SetSecurityTokenServicePreferencesOutcome IAMClient::SetSecurityTokenServicePreferences(
    const SetSecurityTokenServicePreferencesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SetSecurityTokenServicePreferencesOutcome(result.GetResultWithOwnership())
                            : SetSecurityTokenServicePreferencesOutcome(std::move(result.GetError()));
}

SimulateCustomPolicyOutcome IAMClient::SimulateCustomPolicy(const SimulateCustomPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SimulateCustomPolicyOutcome(result.GetResultWithOwnership())
                            : SimulateCustomPolicyOutcome(std::move(result.GetError()));
}

SimulatePrincipalPolicyOutcome IAMClient::SimulatePrincipalPolicy(const SimulatePrincipalPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SimulatePrincipalPolicyOutcome(result.GetResultWithOwnership())
                            : SimulatePrincipalPolicyOutcome(std::move(result.GetError()));
}

TagInstanceProfileOutcome IAMClient::TagInstanceProfile(const TagInstanceProfileRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagInstanceProfileOutcome(result.GetResultWithOwnership())
                            : TagInstanceProfileOutcome(std::move(result.GetError()));
}

TagMFADeviceOutcome IAMClient::TagMFADevice(const TagMFADeviceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagMFADeviceOutcome(result.GetResultWithOwnership()) : TagMFADeviceOutcome(std::move(result.GetError()));
}

TagOpenIDConnectProviderOutcome IAMClient::TagOpenIDConnectProvider(const TagOpenIDConnectProviderRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagOpenIDConnectProviderOutcome(result.GetResultWithOwnership())
                            : TagOpenIDConnectProviderOutcome(std::move(result.GetError()));
}

TagPolicyOutcome IAMClient::TagPolicy(const TagPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagPolicyOutcome(result.GetResultWithOwnership()) : TagPolicyOutcome(std::move(result.GetError()));
}

TagRoleOutcome IAMClient::TagRole(const TagRoleRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagRoleOutcome(result.GetResultWithOwnership()) : TagRoleOutcome(std::move(result.GetError()));
}

TagSAMLProviderOutcome IAMClient::TagSAMLProvider(const TagSAMLProviderRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagSAMLProviderOutcome(result.GetResultWithOwnership())
                            : TagSAMLProviderOutcome(std::move(result.GetError()));
}

TagServerCertificateOutcome IAMClient::TagServerCertificate(const TagServerCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagServerCertificateOutcome(result.GetResultWithOwnership())
                            : TagServerCertificateOutcome(std::move(result.GetError()));
}

TagUserOutcome IAMClient::TagUser(const TagUserRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagUserOutcome(result.GetResultWithOwnership()) : TagUserOutcome(std::move(result.GetError()));
}

TagWorkloadIdentityProviderOutcome IAMClient::TagWorkloadIdentityProvider(const TagWorkloadIdentityProviderRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagWorkloadIdentityProviderOutcome(result.GetResultWithOwnership())
                            : TagWorkloadIdentityProviderOutcome(std::move(result.GetError()));
}

TagWorkloadIdentityTemplateOutcome IAMClient::TagWorkloadIdentityTemplate(const TagWorkloadIdentityTemplateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagWorkloadIdentityTemplateOutcome(result.GetResultWithOwnership())
                            : TagWorkloadIdentityTemplateOutcome(std::move(result.GetError()));
}

UntagInstanceProfileOutcome IAMClient::UntagInstanceProfile(const UntagInstanceProfileRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagInstanceProfileOutcome(result.GetResultWithOwnership())
                            : UntagInstanceProfileOutcome(std::move(result.GetError()));
}

UntagMFADeviceOutcome IAMClient::UntagMFADevice(const UntagMFADeviceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagMFADeviceOutcome(result.GetResultWithOwnership()) : UntagMFADeviceOutcome(std::move(result.GetError()));
}

UntagOpenIDConnectProviderOutcome IAMClient::UntagOpenIDConnectProvider(const UntagOpenIDConnectProviderRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagOpenIDConnectProviderOutcome(result.GetResultWithOwnership())
                            : UntagOpenIDConnectProviderOutcome(std::move(result.GetError()));
}

UntagPolicyOutcome IAMClient::UntagPolicy(const UntagPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagPolicyOutcome(result.GetResultWithOwnership()) : UntagPolicyOutcome(std::move(result.GetError()));
}

UntagRoleOutcome IAMClient::UntagRole(const UntagRoleRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagRoleOutcome(result.GetResultWithOwnership()) : UntagRoleOutcome(std::move(result.GetError()));
}

UntagSAMLProviderOutcome IAMClient::UntagSAMLProvider(const UntagSAMLProviderRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagSAMLProviderOutcome(result.GetResultWithOwnership())
                            : UntagSAMLProviderOutcome(std::move(result.GetError()));
}

UntagServerCertificateOutcome IAMClient::UntagServerCertificate(const UntagServerCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagServerCertificateOutcome(result.GetResultWithOwnership())
                            : UntagServerCertificateOutcome(std::move(result.GetError()));
}

UntagUserOutcome IAMClient::UntagUser(const UntagUserRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagUserOutcome(result.GetResultWithOwnership()) : UntagUserOutcome(std::move(result.GetError()));
}

UntagWorkloadIdentityProviderOutcome IAMClient::UntagWorkloadIdentityProvider(const UntagWorkloadIdentityProviderRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagWorkloadIdentityProviderOutcome(result.GetResultWithOwnership())
                            : UntagWorkloadIdentityProviderOutcome(std::move(result.GetError()));
}

UntagWorkloadIdentityTemplateOutcome IAMClient::UntagWorkloadIdentityTemplate(const UntagWorkloadIdentityTemplateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagWorkloadIdentityTemplateOutcome(result.GetResultWithOwnership())
                            : UntagWorkloadIdentityTemplateOutcome(std::move(result.GetError()));
}

UpdateAccessKeyOutcome IAMClient::UpdateAccessKey(const UpdateAccessKeyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateAccessKeyOutcome(result.GetResultWithOwnership())
                            : UpdateAccessKeyOutcome(std::move(result.GetError()));
}

UpdateAccountPasswordPolicyOutcome IAMClient::UpdateAccountPasswordPolicy(const UpdateAccountPasswordPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateAccountPasswordPolicyOutcome(result.GetResultWithOwnership())
                            : UpdateAccountPasswordPolicyOutcome(std::move(result.GetError()));
}

UpdateAssumeRolePolicyOutcome IAMClient::UpdateAssumeRolePolicy(const UpdateAssumeRolePolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateAssumeRolePolicyOutcome(result.GetResultWithOwnership())
                            : UpdateAssumeRolePolicyOutcome(std::move(result.GetError()));
}

UpdateDelegationRequestOutcome IAMClient::UpdateDelegationRequest(const UpdateDelegationRequestRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateDelegationRequestOutcome(result.GetResultWithOwnership())
                            : UpdateDelegationRequestOutcome(std::move(result.GetError()));
}

UpdateGroupOutcome IAMClient::UpdateGroup(const UpdateGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateGroupOutcome(result.GetResultWithOwnership()) : UpdateGroupOutcome(std::move(result.GetError()));
}

UpdateLoginProfileOutcome IAMClient::UpdateLoginProfile(const UpdateLoginProfileRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateLoginProfileOutcome(result.GetResultWithOwnership())
                            : UpdateLoginProfileOutcome(std::move(result.GetError()));
}

UpdateOpenIDConnectProviderOutcome IAMClient::UpdateOpenIDConnectProvider(const UpdateOpenIDConnectProviderRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateOpenIDConnectProviderOutcome(result.GetResultWithOwnership())
                            : UpdateOpenIDConnectProviderOutcome(std::move(result.GetError()));
}

UpdateOpenIDConnectProviderThumbprintOutcome IAMClient::UpdateOpenIDConnectProviderThumbprint(
    const UpdateOpenIDConnectProviderThumbprintRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateOpenIDConnectProviderThumbprintOutcome(result.GetResultWithOwnership())
                            : UpdateOpenIDConnectProviderThumbprintOutcome(std::move(result.GetError()));
}

UpdateRoleOutcome IAMClient::UpdateRole(const UpdateRoleRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateRoleOutcome(result.GetResultWithOwnership()) : UpdateRoleOutcome(std::move(result.GetError()));
}

UpdateRoleDescriptionOutcome IAMClient::UpdateRoleDescription(const UpdateRoleDescriptionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateRoleDescriptionOutcome(result.GetResultWithOwnership())
                            : UpdateRoleDescriptionOutcome(std::move(result.GetError()));
}
