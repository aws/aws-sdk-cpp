/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/ConnectClient.h>
#include <aws/connect/ConnectEndpointProvider.h>
#include <aws/connect/ConnectErrorMarshaller.h>
#include <aws/connect/model/DeletePredefinedAttributeRequest.h>
#include <aws/connect/model/DeletePromptRequest.h>
#include <aws/connect/model/DeletePushNotificationRegistrationRequest.h>
#include <aws/connect/model/DeleteQueueRequest.h>
#include <aws/connect/model/DeleteQuickConnectRequest.h>
#include <aws/connect/model/DeleteRoutingProfileRequest.h>
#include <aws/connect/model/DeleteRuleRequest.h>
#include <aws/connect/model/DeleteSecurityProfileRequest.h>
#include <aws/connect/model/DeleteSessionRequest.h>
#include <aws/connect/model/DeleteTaskTemplateRequest.h>
#include <aws/connect/model/DeleteTestCaseRequest.h>
#include <aws/connect/model/DeleteTrafficDistributionGroupRequest.h>
#include <aws/connect/model/DeleteUseCaseRequest.h>
#include <aws/connect/model/DeleteUserHierarchyGroupRequest.h>
#include <aws/connect/model/DeleteUserRequest.h>
#include <aws/connect/model/DeleteViewRequest.h>
#include <aws/connect/model/DeleteViewVersionRequest.h>
#include <aws/connect/model/DeleteVocabularyRequest.h>
#include <aws/connect/model/DeleteWorkspaceMediaRequest.h>
#include <aws/connect/model/DeleteWorkspacePageRequest.h>
#include <aws/connect/model/DeleteWorkspaceRequest.h>
#include <aws/connect/model/DescribeAgentStatusRequest.h>
#include <aws/connect/model/DescribeAnalyticsDashboardRequest.h>
#include <aws/connect/model/DescribeAnalyticsWidgetRequest.h>
#include <aws/connect/model/DescribeAttachedFilesConfigurationRequest.h>
#include <aws/connect/model/DescribeAuthenticationProfileRequest.h>
#include <aws/connect/model/DescribeContactEvaluationRequest.h>
#include <aws/connect/model/DescribeContactFlowAliasRequest.h>
#include <aws/connect/model/DescribeContactFlowModuleAliasRequest.h>
#include <aws/connect/model/DescribeContactFlowModuleRequest.h>
#include <aws/connect/model/DescribeContactFlowRequest.h>
#include <aws/connect/model/DescribeContactRequest.h>
#include <aws/connect/model/DescribeDataTableAttributeRequest.h>
#include <aws/connect/model/DescribeDataTableRequest.h>
#include <aws/connect/model/DescribeEmailAddressRequest.h>
#include <aws/connect/model/DescribeEvaluationFormRequest.h>
#include <aws/connect/model/DescribeExtractionDefinitionRequest.h>
#include <aws/connect/model/DescribeHoursOfOperationOverrideRequest.h>
#include <aws/connect/model/DescribeHoursOfOperationRequest.h>
#include <aws/connect/model/DescribeInstanceAttributeRequest.h>
#include <aws/connect/model/DescribeInstanceRequest.h>
#include <aws/connect/model/DescribeInstanceStorageConfigRequest.h>
#include <aws/connect/model/DescribeMetricRequest.h>
#include <aws/connect/model/DescribeNotificationRequest.h>
#include <aws/connect/model/DescribePhoneNumberRequest.h>
#include <aws/connect/model/DescribePredefinedAttributeRequest.h>
#include <aws/connect/model/DescribePromptRequest.h>
#include <aws/connect/model/DescribeQueueRequest.h>
#include <aws/connect/model/DescribeQuickConnectRequest.h>
#include <aws/connect/model/DescribeRoutingProfileRequest.h>
#include <aws/connect/model/DescribeRuleRequest.h>
#include <aws/connect/model/DescribeSecurityProfileRequest.h>
#include <aws/connect/model/DescribeTestCaseRequest.h>
#include <aws/connect/model/DescribeTrafficDistributionGroupRequest.h>
#include <aws/connect/model/DescribeUserHierarchyGroupRequest.h>
#include <aws/connect/model/DescribeUserHierarchyStructureRequest.h>
#include <aws/connect/model/DescribeUserRequest.h>
#include <aws/connect/model/DescribeViewRequest.h>
#include <aws/connect/model/DescribeVocabularyRequest.h>
#include <aws/connect/model/DescribeWorkspaceRequest.h>
#include <aws/connect/model/DisassociateAnalyticsDataSetRequest.h>
#include <aws/connect/model/DisassociateApprovedOriginRequest.h>
#include <aws/connect/model/DisassociateBotRequest.h>
#include <aws/connect/model/DisassociateEmailAddressAliasRequest.h>
#include <aws/connect/model/DisassociateFlowRequest.h>
#include <aws/connect/model/DisassociateHoursOfOperationsRequest.h>
#include <aws/connect/model/DisassociateInstanceStorageConfigRequest.h>
#include <aws/connect/model/DisassociateLambdaFunctionRequest.h>
#include <aws/connect/model/DisassociateLexBotRequest.h>
#include <aws/connect/model/DisassociatePhoneNumberContactFlowRequest.h>
#include <aws/connect/model/DisassociateQueueEmailAddressesRequest.h>
#include <aws/connect/model/DisassociateQueueQuickConnectsRequest.h>
#include <aws/connect/model/DisassociateRoutingProfileQueuesRequest.h>
#include <aws/connect/model/DisassociateSecurityKeyRequest.h>
#include <aws/connect/model/DisassociateSecurityProfilesRequest.h>
#include <aws/connect/model/DisassociateTrafficDistributionGroupUserRequest.h>
#include <aws/connect/model/DisassociateUserProficienciesRequest.h>
#include <aws/connect/model/DisassociateWorkspaceRequest.h>
#include <aws/connect/model/DismissUserContactRequest.h>
#include <aws/connect/model/EvaluateDataTableValuesRequest.h>
#include <aws/connect/model/GetAttachedFileRequest.h>
#include <aws/connect/model/GetContactAttributesRequest.h>
#include <aws/connect/model/GetContactMetricsRequest.h>
#include <aws/connect/model/GetCrossRegionRoutingRequest.h>
#include <aws/connect/model/GetCurrentMetricDataRequest.h>
#include <aws/connect/model/GetCurrentUserDataRequest.h>
#include <aws/connect/model/GetEffectiveHoursOfOperationsRequest.h>
#include <aws/connect/model/GetEvaluationFormValidationRequest.h>
#include <aws/connect/model/GetFederationTokenRequest.h>
#include <aws/connect/model/GetFlowAssociationRequest.h>
#include <aws/connect/model/GetMetricDataRequest.h>
#include <aws/connect/model/GetMetricDataV2Request.h>
#include <aws/connect/model/GetPromptFileRequest.h>
#include <aws/connect/model/GetTaskTemplateRequest.h>
#include <aws/connect/model/GetTestCaseExecutionSummaryRequest.h>
#include <aws/connect/model/GetTrafficDistributionRequest.h>
#include <aws/connect/model/ImportPhoneNumberRequest.h>
#include <aws/connect/model/ImportWorkspaceMediaRequest.h>
#include <aws/connect/model/ListAgentStatusesRequest.h>
#include <aws/connect/model/ListAnalyticsDashboardsRequest.h>
#include <aws/core/auth/AWSAuthSigner.h>
#include <aws/core/auth/AWSCredentialsProviderChain.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/client/RetryStrategy.h>
#include <aws/core/http/HttpClient.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DNS.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/logging/ErrorMacros.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/threading/Executor.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::Connect;
using namespace Aws::Connect::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

DeletePredefinedAttributeOutcome ConnectClient::DeletePredefinedAttribute(const DeletePredefinedAttributeRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePredefinedAttribute", "Required field: InstanceId, is not set");
    return DeletePredefinedAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePredefinedAttribute", "Required field: InstanceId, must not be empty");
    return DeletePredefinedAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.NameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePredefinedAttribute", "Required field: Name, is not set");
    return DeletePredefinedAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [Name]", false));
  }
  if (request.GetName().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePredefinedAttribute", "Required field: Name, must not be empty");
    return DeletePredefinedAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Name] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/predefined-attributes/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeletePredefinedAttributeOutcome(result.GetResultWithOwnership())
                            : DeletePredefinedAttributeOutcome(std::move(result.GetError()));
}

DeletePromptOutcome ConnectClient::DeletePrompt(const DeletePromptRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePrompt", "Required field: InstanceId, is not set");
    return DeletePromptOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePrompt", "Required field: InstanceId, must not be empty");
    return DeletePromptOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [InstanceId] must not be empty", false));
  }
  if (!request.PromptIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePrompt", "Required field: PromptId, is not set");
    return DeletePromptOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [PromptId]", false));
  }
  if (request.GetPromptId().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePrompt", "Required field: PromptId, must not be empty");
    return DeletePromptOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [PromptId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/prompts/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPromptId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeletePromptOutcome(result.GetResultWithOwnership()) : DeletePromptOutcome(std::move(result.GetError()));
}

DeletePushNotificationRegistrationOutcome ConnectClient::DeletePushNotificationRegistration(
    const DeletePushNotificationRegistrationRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePushNotificationRegistration", "Required field: InstanceId, is not set");
    return DeletePushNotificationRegistrationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePushNotificationRegistration", "Required field: InstanceId, must not be empty");
    return DeletePushNotificationRegistrationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.RegistrationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePushNotificationRegistration", "Required field: RegistrationId, is not set");
    return DeletePushNotificationRegistrationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RegistrationId]", false));
  }
  if (request.GetRegistrationId().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePushNotificationRegistration", "Required field: RegistrationId, must not be empty");
    return DeletePushNotificationRegistrationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [RegistrationId] must not be empty", false));
  }
  if (!request.ContactIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePushNotificationRegistration", "Required field: ContactId, is not set");
    return DeletePushNotificationRegistrationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ContactId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/push-notification/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/registrations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRegistrationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeletePushNotificationRegistrationOutcome(result.GetResultWithOwnership())
                            : DeletePushNotificationRegistrationOutcome(std::move(result.GetError()));
}

DeleteQueueOutcome ConnectClient::DeleteQueue(const DeleteQueueRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteQueue", "Required field: InstanceId, is not set");
    return DeleteQueueOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteQueue", "Required field: InstanceId, must not be empty");
    return DeleteQueueOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [InstanceId] must not be empty", false));
  }
  if (!request.QueueIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteQueue", "Required field: QueueId, is not set");
    return DeleteQueueOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [QueueId]", false));
  }
  if (request.GetQueueId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteQueue", "Required field: QueueId, must not be empty");
    return DeleteQueueOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [QueueId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/queues/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQueueId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteQueueOutcome(result.GetResultWithOwnership()) : DeleteQueueOutcome(std::move(result.GetError()));
}

DeleteQuickConnectOutcome ConnectClient::DeleteQuickConnect(const DeleteQuickConnectRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteQuickConnect", "Required field: InstanceId, is not set");
    return DeleteQuickConnectOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteQuickConnect", "Required field: InstanceId, must not be empty");
    return DeleteQuickConnectOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [InstanceId] must not be empty", false));
  }
  if (!request.QuickConnectIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteQuickConnect", "Required field: QuickConnectId, is not set");
    return DeleteQuickConnectOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [QuickConnectId]", false));
  }
  if (request.GetQuickConnectId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteQuickConnect", "Required field: QuickConnectId, must not be empty");
    return DeleteQuickConnectOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [QuickConnectId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/quick-connects/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQuickConnectId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteQuickConnectOutcome(result.GetResultWithOwnership())
                            : DeleteQuickConnectOutcome(std::move(result.GetError()));
}

DeleteRoutingProfileOutcome ConnectClient::DeleteRoutingProfile(const DeleteRoutingProfileRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteRoutingProfile", "Required field: InstanceId, is not set");
    return DeleteRoutingProfileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteRoutingProfile", "Required field: InstanceId, must not be empty");
    return DeleteRoutingProfileOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.RoutingProfileIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteRoutingProfile", "Required field: RoutingProfileId, is not set");
    return DeleteRoutingProfileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [RoutingProfileId]", false));
  }
  if (request.GetRoutingProfileId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteRoutingProfile", "Required field: RoutingProfileId, must not be empty");
    return DeleteRoutingProfileOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [RoutingProfileId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/routing-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRoutingProfileId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteRoutingProfileOutcome(result.GetResultWithOwnership())
                            : DeleteRoutingProfileOutcome(std::move(result.GetError()));
}

DeleteRuleOutcome ConnectClient::DeleteRule(const DeleteRuleRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteRule", "Required field: InstanceId, is not set");
    return DeleteRuleOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteRule", "Required field: InstanceId, must not be empty");
    return DeleteRuleOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [InstanceId] must not be empty", false));
  }
  if (!request.RuleIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteRule", "Required field: RuleId, is not set");
    return DeleteRuleOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [RuleId]", false));
  }
  if (request.GetRuleId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteRule", "Required field: RuleId, must not be empty");
    return DeleteRuleOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [RuleId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/rules/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRuleId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteRuleOutcome(result.GetResultWithOwnership()) : DeleteRuleOutcome(std::move(result.GetError()));
}

DeleteSecurityProfileOutcome ConnectClient::DeleteSecurityProfile(const DeleteSecurityProfileRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteSecurityProfile", "Required field: InstanceId, is not set");
    return DeleteSecurityProfileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteSecurityProfile", "Required field: InstanceId, must not be empty");
    return DeleteSecurityProfileOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.SecurityProfileIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteSecurityProfile", "Required field: SecurityProfileId, is not set");
    return DeleteSecurityProfileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [SecurityProfileId]", false));
  }
  if (request.GetSecurityProfileId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteSecurityProfile", "Required field: SecurityProfileId, must not be empty");
    return DeleteSecurityProfileOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SecurityProfileId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/security-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSecurityProfileId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteSecurityProfileOutcome(result.GetResultWithOwnership())
                            : DeleteSecurityProfileOutcome(std::move(result.GetError()));
}

DeleteSessionOutcome ConnectClient::DeleteSession(const DeleteSessionRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteSession", "Required field: InstanceId, is not set");
    return DeleteSessionOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteSession", "Required field: InstanceId, must not be empty");
    return DeleteSessionOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [InstanceId] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteSession", "Required field: SessionId, is not set");
    return DeleteSessionOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteSession", "Required field: SessionId, must not be empty");
    return DeleteSessionOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [SessionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/auth/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteSessionOutcome(result.GetResultWithOwnership()) : DeleteSessionOutcome(std::move(result.GetError()));
}

DeleteTaskTemplateOutcome ConnectClient::DeleteTaskTemplate(const DeleteTaskTemplateRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteTaskTemplate", "Required field: InstanceId, is not set");
    return DeleteTaskTemplateOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteTaskTemplate", "Required field: InstanceId, must not be empty");
    return DeleteTaskTemplateOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [InstanceId] must not be empty", false));
  }
  if (!request.TaskTemplateIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteTaskTemplate", "Required field: TaskTemplateId, is not set");
    return DeleteTaskTemplateOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [TaskTemplateId]", false));
  }
  if (request.GetTaskTemplateId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteTaskTemplate", "Required field: TaskTemplateId, must not be empty");
    return DeleteTaskTemplateOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [TaskTemplateId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/task/template/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTaskTemplateId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteTaskTemplateOutcome(result.GetResultWithOwnership())
                            : DeleteTaskTemplateOutcome(std::move(result.GetError()));
}

DeleteTestCaseOutcome ConnectClient::DeleteTestCase(const DeleteTestCaseRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteTestCase", "Required field: InstanceId, is not set");
    return DeleteTestCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteTestCase", "Required field: InstanceId, must not be empty");
    return DeleteTestCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [InstanceId] must not be empty", false));
  }
  if (!request.TestCaseIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteTestCase", "Required field: TestCaseId, is not set");
    return DeleteTestCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [TestCaseId]", false));
  }
  if (request.GetTestCaseId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteTestCase", "Required field: TestCaseId, must not be empty");
    return DeleteTestCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [TestCaseId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/test-cases/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTestCaseId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteTestCaseOutcome(result.GetResultWithOwnership()) : DeleteTestCaseOutcome(std::move(result.GetError()));
}

DeleteTrafficDistributionGroupOutcome ConnectClient::DeleteTrafficDistributionGroup(
    const DeleteTrafficDistributionGroupRequest& request) const {
  if (!request.TrafficDistributionGroupIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteTrafficDistributionGroup", "Required field: TrafficDistributionGroupId, is not set");
    return DeleteTrafficDistributionGroupOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TrafficDistributionGroupId]", false));
  }
  if (request.GetTrafficDistributionGroupId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteTrafficDistributionGroup", "Required field: TrafficDistributionGroupId, must not be empty");
    return DeleteTrafficDistributionGroupOutcome(
        Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                             "Required field [TrafficDistributionGroupId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/traffic-distribution-group/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTrafficDistributionGroupId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteTrafficDistributionGroupOutcome(result.GetResultWithOwnership())
                            : DeleteTrafficDistributionGroupOutcome(std::move(result.GetError()));
}

DeleteUseCaseOutcome ConnectClient::DeleteUseCase(const DeleteUseCaseRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteUseCase", "Required field: InstanceId, is not set");
    return DeleteUseCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteUseCase", "Required field: InstanceId, must not be empty");
    return DeleteUseCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [InstanceId] must not be empty", false));
  }
  if (!request.IntegrationAssociationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteUseCase", "Required field: IntegrationAssociationId, is not set");
    return DeleteUseCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [IntegrationAssociationId]", false));
  }
  if (request.GetIntegrationAssociationId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteUseCase", "Required field: IntegrationAssociationId, must not be empty");
    return DeleteUseCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [IntegrationAssociationId] must not be empty", false));
  }
  if (!request.UseCaseIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteUseCase", "Required field: UseCaseId, is not set");
    return DeleteUseCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [UseCaseId]", false));
  }
  if (request.GetUseCaseId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteUseCase", "Required field: UseCaseId, must not be empty");
    return DeleteUseCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [UseCaseId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/integration-associations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIntegrationAssociationId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/use-cases/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUseCaseId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteUseCaseOutcome(result.GetResultWithOwnership()) : DeleteUseCaseOutcome(std::move(result.GetError()));
}

DeleteUserOutcome ConnectClient::DeleteUser(const DeleteUserRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteUser", "Required field: InstanceId, is not set");
    return DeleteUserOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteUser", "Required field: InstanceId, must not be empty");
    return DeleteUserOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [InstanceId] must not be empty", false));
  }
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteUser", "Required field: UserId, is not set");
    return DeleteUserOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [UserId]", false));
  }
  if (request.GetUserId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteUser", "Required field: UserId, must not be empty");
    return DeleteUserOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [UserId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/users/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUserId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteUserOutcome(result.GetResultWithOwnership()) : DeleteUserOutcome(std::move(result.GetError()));
}

DeleteUserHierarchyGroupOutcome ConnectClient::DeleteUserHierarchyGroup(const DeleteUserHierarchyGroupRequest& request) const {
  if (!request.HierarchyGroupIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteUserHierarchyGroup", "Required field: HierarchyGroupId, is not set");
    return DeleteUserHierarchyGroupOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [HierarchyGroupId]", false));
  }
  if (request.GetHierarchyGroupId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteUserHierarchyGroup", "Required field: HierarchyGroupId, must not be empty");
    return DeleteUserHierarchyGroupOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [HierarchyGroupId] must not be empty", false));
  }
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteUserHierarchyGroup", "Required field: InstanceId, is not set");
    return DeleteUserHierarchyGroupOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteUserHierarchyGroup", "Required field: InstanceId, must not be empty");
    return DeleteUserHierarchyGroupOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/user-hierarchy-groups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetHierarchyGroupId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteUserHierarchyGroupOutcome(result.GetResultWithOwnership())
                            : DeleteUserHierarchyGroupOutcome(std::move(result.GetError()));
}

DeleteViewOutcome ConnectClient::DeleteView(const DeleteViewRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteView", "Required field: InstanceId, is not set");
    return DeleteViewOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteView", "Required field: InstanceId, must not be empty");
    return DeleteViewOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [InstanceId] must not be empty", false));
  }
  if (!request.ViewIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteView", "Required field: ViewId, is not set");
    return DeleteViewOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [ViewId]", false));
  }
  if (request.GetViewId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteView", "Required field: ViewId, must not be empty");
    return DeleteViewOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [ViewId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/views/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetViewId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteViewOutcome(result.GetResultWithOwnership()) : DeleteViewOutcome(std::move(result.GetError()));
}

DeleteViewVersionOutcome ConnectClient::DeleteViewVersion(const DeleteViewVersionRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteViewVersion", "Required field: InstanceId, is not set");
    return DeleteViewVersionOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteViewVersion", "Required field: InstanceId, must not be empty");
    return DeleteViewVersionOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [InstanceId] must not be empty", false));
  }
  if (!request.ViewIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteViewVersion", "Required field: ViewId, is not set");
    return DeleteViewVersionOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [ViewId]", false));
  }
  if (request.GetViewId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteViewVersion", "Required field: ViewId, must not be empty");
    return DeleteViewVersionOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [ViewId] must not be empty", false));
  }
  if (!request.ViewVersionHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteViewVersion", "Required field: ViewVersion, is not set");
    return DeleteViewVersionOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [ViewVersion]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/views/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetViewId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/versions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetViewVersion());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteViewVersionOutcome(result.GetResultWithOwnership())
                            : DeleteViewVersionOutcome(std::move(result.GetError()));
}

DeleteVocabularyOutcome ConnectClient::DeleteVocabulary(const DeleteVocabularyRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteVocabulary", "Required field: InstanceId, is not set");
    return DeleteVocabularyOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteVocabulary", "Required field: InstanceId, must not be empty");
    return DeleteVocabularyOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [InstanceId] must not be empty", false));
  }
  if (!request.VocabularyIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteVocabulary", "Required field: VocabularyId, is not set");
    return DeleteVocabularyOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [VocabularyId]", false));
  }
  if (request.GetVocabularyId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteVocabulary", "Required field: VocabularyId, must not be empty");
    return DeleteVocabularyOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [VocabularyId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/vocabulary-remove/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVocabularyId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteVocabularyOutcome(result.GetResultWithOwnership())
                            : DeleteVocabularyOutcome(std::move(result.GetError()));
}

DeleteWorkspaceOutcome ConnectClient::DeleteWorkspace(const DeleteWorkspaceRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspace", "Required field: InstanceId, is not set");
    return DeleteWorkspaceOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspace", "Required field: InstanceId, must not be empty");
    return DeleteWorkspaceOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [InstanceId] must not be empty", false));
  }
  if (!request.WorkspaceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspace", "Required field: WorkspaceId, is not set");
    return DeleteWorkspaceOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [WorkspaceId]", false));
  }
  if (request.GetWorkspaceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspace", "Required field: WorkspaceId, must not be empty");
    return DeleteWorkspaceOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [WorkspaceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteWorkspaceOutcome(result.GetResultWithOwnership())
                            : DeleteWorkspaceOutcome(std::move(result.GetError()));
}

DeleteWorkspaceMediaOutcome ConnectClient::DeleteWorkspaceMedia(const DeleteWorkspaceMediaRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspaceMedia", "Required field: InstanceId, is not set");
    return DeleteWorkspaceMediaOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspaceMedia", "Required field: InstanceId, must not be empty");
    return DeleteWorkspaceMediaOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.WorkspaceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspaceMedia", "Required field: WorkspaceId, is not set");
    return DeleteWorkspaceMediaOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [WorkspaceId]", false));
  }
  if (request.GetWorkspaceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspaceMedia", "Required field: WorkspaceId, must not be empty");
    return DeleteWorkspaceMediaOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceId] must not be empty", false));
  }
  if (!request.MediaTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspaceMedia", "Required field: MediaType, is not set");
    return DeleteWorkspaceMediaOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [MediaType]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/media");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteWorkspaceMediaOutcome(result.GetResultWithOwnership())
                            : DeleteWorkspaceMediaOutcome(std::move(result.GetError()));
}

DeleteWorkspacePageOutcome ConnectClient::DeleteWorkspacePage(const DeleteWorkspacePageRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspacePage", "Required field: InstanceId, is not set");
    return DeleteWorkspacePageOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspacePage", "Required field: InstanceId, must not be empty");
    return DeleteWorkspacePageOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.WorkspaceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspacePage", "Required field: WorkspaceId, is not set");
    return DeleteWorkspacePageOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [WorkspaceId]", false));
  }
  if (request.GetWorkspaceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspacePage", "Required field: WorkspaceId, must not be empty");
    return DeleteWorkspacePageOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceId] must not be empty", false));
  }
  if (!request.PageHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspacePage", "Required field: Page, is not set");
    return DeleteWorkspacePageOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [Page]", false));
  }
  if (request.GetPage().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspacePage", "Required field: Page, must not be empty");
    return DeleteWorkspacePageOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Page] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/pages/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPage());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteWorkspacePageOutcome(result.GetResultWithOwnership())
                            : DeleteWorkspacePageOutcome(std::move(result.GetError()));
}

DescribeAgentStatusOutcome ConnectClient::DescribeAgentStatus(const DescribeAgentStatusRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAgentStatus", "Required field: InstanceId, is not set");
    return DescribeAgentStatusOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAgentStatus", "Required field: InstanceId, must not be empty");
    return DescribeAgentStatusOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.AgentStatusIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAgentStatus", "Required field: AgentStatusId, is not set");
    return DescribeAgentStatusOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [AgentStatusId]", false));
  }
  if (request.GetAgentStatusId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAgentStatus", "Required field: AgentStatusId, must not be empty");
    return DescribeAgentStatusOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AgentStatusId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/agent-status/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAgentStatusId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeAgentStatusOutcome(result.GetResultWithOwnership())
                            : DescribeAgentStatusOutcome(std::move(result.GetError()));
}

DescribeAnalyticsDashboardOutcome ConnectClient::DescribeAnalyticsDashboard(const DescribeAnalyticsDashboardRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAnalyticsDashboard", "Required field: InstanceId, is not set");
    return DescribeAnalyticsDashboardOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAnalyticsDashboard", "Required field: InstanceId, must not be empty");
    return DescribeAnalyticsDashboardOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.DashboardIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAnalyticsDashboard", "Required field: DashboardId, is not set");
    return DescribeAnalyticsDashboardOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [DashboardId]", false));
  }
  if (request.GetDashboardId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAnalyticsDashboard", "Required field: DashboardId, must not be empty");
    return DescribeAnalyticsDashboardOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DashboardId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/analytics-dashboards/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDashboardId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeAnalyticsDashboardOutcome(result.GetResultWithOwnership())
                            : DescribeAnalyticsDashboardOutcome(std::move(result.GetError()));
}

DescribeAnalyticsWidgetOutcome ConnectClient::DescribeAnalyticsWidget(const DescribeAnalyticsWidgetRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAnalyticsWidget", "Required field: InstanceId, is not set");
    return DescribeAnalyticsWidgetOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAnalyticsWidget", "Required field: InstanceId, must not be empty");
    return DescribeAnalyticsWidgetOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.WidgetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAnalyticsWidget", "Required field: WidgetId, is not set");
    return DescribeAnalyticsWidgetOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [WidgetId]", false));
  }
  if (request.GetWidgetId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAnalyticsWidget", "Required field: WidgetId, must not be empty");
    return DescribeAnalyticsWidgetOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WidgetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/analytics-widgets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWidgetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeAnalyticsWidgetOutcome(result.GetResultWithOwnership())
                            : DescribeAnalyticsWidgetOutcome(std::move(result.GetError()));
}

DescribeAttachedFilesConfigurationOutcome ConnectClient::DescribeAttachedFilesConfiguration(
    const DescribeAttachedFilesConfigurationRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAttachedFilesConfiguration", "Required field: InstanceId, is not set");
    return DescribeAttachedFilesConfigurationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAttachedFilesConfiguration", "Required field: InstanceId, must not be empty");
    return DescribeAttachedFilesConfigurationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.AttachmentScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAttachedFilesConfiguration", "Required field: AttachmentScope, is not set");
    return DescribeAttachedFilesConfigurationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AttachmentScope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/attached-files-configurations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(AttachmentScopeMapper::GetNameForAttachmentScope(request.GetAttachmentScope()));
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeAttachedFilesConfigurationOutcome(result.GetResultWithOwnership())
                            : DescribeAttachedFilesConfigurationOutcome(std::move(result.GetError()));
}

DescribeAuthenticationProfileOutcome ConnectClient::DescribeAuthenticationProfile(
    const DescribeAuthenticationProfileRequest& request) const {
  if (!request.AuthenticationProfileIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAuthenticationProfile", "Required field: AuthenticationProfileId, is not set");
    return DescribeAuthenticationProfileOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AuthenticationProfileId]", false));
  }
  if (request.GetAuthenticationProfileId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAuthenticationProfile", "Required field: AuthenticationProfileId, must not be empty");
    return DescribeAuthenticationProfileOutcome(
        Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                             "Required field [AuthenticationProfileId] must not be empty", false));
  }
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAuthenticationProfile", "Required field: InstanceId, is not set");
    return DescribeAuthenticationProfileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAuthenticationProfile", "Required field: InstanceId, must not be empty");
    return DescribeAuthenticationProfileOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/authentication-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAuthenticationProfileId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeAuthenticationProfileOutcome(result.GetResultWithOwnership())
                            : DescribeAuthenticationProfileOutcome(std::move(result.GetError()));
}

DescribeContactOutcome ConnectClient::DescribeContact(const DescribeContactRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContact", "Required field: InstanceId, is not set");
    return DescribeContactOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContact", "Required field: InstanceId, must not be empty");
    return DescribeContactOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [InstanceId] must not be empty", false));
  }
  if (!request.ContactIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContact", "Required field: ContactId, is not set");
    return DescribeContactOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [ContactId]", false));
  }
  if (request.GetContactId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContact", "Required field: ContactId, must not be empty");
    return DescribeContactOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [ContactId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/contacts/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetContactId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeContactOutcome(result.GetResultWithOwnership())
                            : DescribeContactOutcome(std::move(result.GetError()));
}

DescribeContactEvaluationOutcome ConnectClient::DescribeContactEvaluation(const DescribeContactEvaluationRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContactEvaluation", "Required field: InstanceId, is not set");
    return DescribeContactEvaluationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContactEvaluation", "Required field: InstanceId, must not be empty");
    return DescribeContactEvaluationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.EvaluationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContactEvaluation", "Required field: EvaluationId, is not set");
    return DescribeContactEvaluationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [EvaluationId]", false));
  }
  if (request.GetEvaluationId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContactEvaluation", "Required field: EvaluationId, must not be empty");
    return DescribeContactEvaluationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EvaluationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/contact-evaluations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEvaluationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeContactEvaluationOutcome(result.GetResultWithOwnership())
                            : DescribeContactEvaluationOutcome(std::move(result.GetError()));
}

DescribeContactFlowOutcome ConnectClient::DescribeContactFlow(const DescribeContactFlowRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlow", "Required field: InstanceId, is not set");
    return DescribeContactFlowOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlow", "Required field: InstanceId, must not be empty");
    return DescribeContactFlowOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.ContactFlowIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlow", "Required field: ContactFlowId, is not set");
    return DescribeContactFlowOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [ContactFlowId]", false));
  }
  if (request.GetContactFlowId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlow", "Required field: ContactFlowId, must not be empty");
    return DescribeContactFlowOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ContactFlowId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/contact-flows/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetContactFlowId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeContactFlowOutcome(result.GetResultWithOwnership())
                            : DescribeContactFlowOutcome(std::move(result.GetError()));
}

DescribeContactFlowAliasOutcome ConnectClient::DescribeContactFlowAlias(const DescribeContactFlowAliasRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowAlias", "Required field: InstanceId, is not set");
    return DescribeContactFlowAliasOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowAlias", "Required field: InstanceId, must not be empty");
    return DescribeContactFlowAliasOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.ContactFlowIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowAlias", "Required field: ContactFlowId, is not set");
    return DescribeContactFlowAliasOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [ContactFlowId]", false));
  }
  if (request.GetContactFlowId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowAlias", "Required field: ContactFlowId, must not be empty");
    return DescribeContactFlowAliasOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ContactFlowId] must not be empty", false));
  }
  if (!request.AliasIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowAlias", "Required field: AliasId, is not set");
    return DescribeContactFlowAliasOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [AliasId]", false));
  }
  if (request.GetAliasId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowAlias", "Required field: AliasId, must not be empty");
    return DescribeContactFlowAliasOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AliasId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/contact-flows/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetContactFlowId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/alias/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAliasId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeContactFlowAliasOutcome(result.GetResultWithOwnership())
                            : DescribeContactFlowAliasOutcome(std::move(result.GetError()));
}

DescribeContactFlowModuleOutcome ConnectClient::DescribeContactFlowModule(const DescribeContactFlowModuleRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowModule", "Required field: InstanceId, is not set");
    return DescribeContactFlowModuleOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowModule", "Required field: InstanceId, must not be empty");
    return DescribeContactFlowModuleOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.ContactFlowModuleIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowModule", "Required field: ContactFlowModuleId, is not set");
    return DescribeContactFlowModuleOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [ContactFlowModuleId]", false));
  }
  if (request.GetContactFlowModuleId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowModule", "Required field: ContactFlowModuleId, must not be empty");
    return DescribeContactFlowModuleOutcome(
        Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                             "Required field [ContactFlowModuleId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/contact-flow-modules/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetContactFlowModuleId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeContactFlowModuleOutcome(result.GetResultWithOwnership())
                            : DescribeContactFlowModuleOutcome(std::move(result.GetError()));
}

DescribeContactFlowModuleAliasOutcome ConnectClient::DescribeContactFlowModuleAlias(
    const DescribeContactFlowModuleAliasRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowModuleAlias", "Required field: InstanceId, is not set");
    return DescribeContactFlowModuleAliasOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                      "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowModuleAlias", "Required field: InstanceId, must not be empty");
    return DescribeContactFlowModuleAliasOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.ContactFlowModuleIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowModuleAlias", "Required field: ContactFlowModuleId, is not set");
    return DescribeContactFlowModuleAliasOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ContactFlowModuleId]", false));
  }
  if (request.GetContactFlowModuleId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowModuleAlias", "Required field: ContactFlowModuleId, must not be empty");
    return DescribeContactFlowModuleAliasOutcome(
        Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                             "Required field [ContactFlowModuleId] must not be empty", false));
  }
  if (!request.AliasIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowModuleAlias", "Required field: AliasId, is not set");
    return DescribeContactFlowModuleAliasOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                      "Missing required field [AliasId]", false));
  }
  if (request.GetAliasId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeContactFlowModuleAlias", "Required field: AliasId, must not be empty");
    return DescribeContactFlowModuleAliasOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AliasId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/contact-flow-modules/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetContactFlowModuleId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/alias/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAliasId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeContactFlowModuleAliasOutcome(result.GetResultWithOwnership())
                            : DescribeContactFlowModuleAliasOutcome(std::move(result.GetError()));
}

DescribeDataTableOutcome ConnectClient::DescribeDataTable(const DescribeDataTableRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDataTable", "Required field: InstanceId, is not set");
    return DescribeDataTableOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDataTable", "Required field: InstanceId, must not be empty");
    return DescribeDataTableOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [InstanceId] must not be empty", false));
  }
  if (!request.DataTableIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDataTable", "Required field: DataTableId, is not set");
    return DescribeDataTableOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [DataTableId]", false));
  }
  if (request.GetDataTableId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDataTable", "Required field: DataTableId, must not be empty");
    return DescribeDataTableOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [DataTableId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-tables/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDataTableId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDataTableOutcome(result.GetResultWithOwnership())
                            : DescribeDataTableOutcome(std::move(result.GetError()));
}

DescribeDataTableAttributeOutcome ConnectClient::DescribeDataTableAttribute(const DescribeDataTableAttributeRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDataTableAttribute", "Required field: InstanceId, is not set");
    return DescribeDataTableAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDataTableAttribute", "Required field: InstanceId, must not be empty");
    return DescribeDataTableAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.DataTableIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDataTableAttribute", "Required field: DataTableId, is not set");
    return DescribeDataTableAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [DataTableId]", false));
  }
  if (request.GetDataTableId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDataTableAttribute", "Required field: DataTableId, must not be empty");
    return DescribeDataTableAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DataTableId] must not be empty", false));
  }
  if (!request.AttributeNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDataTableAttribute", "Required field: AttributeName, is not set");
    return DescribeDataTableAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [AttributeName]", false));
  }
  if (request.GetAttributeName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDataTableAttribute", "Required field: AttributeName, must not be empty");
    return DescribeDataTableAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AttributeName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-tables/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDataTableId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/attributes/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAttributeName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDataTableAttributeOutcome(result.GetResultWithOwnership())
                            : DescribeDataTableAttributeOutcome(std::move(result.GetError()));
}

DescribeEmailAddressOutcome ConnectClient::DescribeEmailAddress(const DescribeEmailAddressRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeEmailAddress", "Required field: InstanceId, is not set");
    return DescribeEmailAddressOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeEmailAddress", "Required field: InstanceId, must not be empty");
    return DescribeEmailAddressOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.EmailAddressIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeEmailAddress", "Required field: EmailAddressId, is not set");
    return DescribeEmailAddressOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [EmailAddressId]", false));
  }
  if (request.GetEmailAddressId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeEmailAddress", "Required field: EmailAddressId, must not be empty");
    return DescribeEmailAddressOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EmailAddressId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/email-addresses/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEmailAddressId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeEmailAddressOutcome(result.GetResultWithOwnership())
                            : DescribeEmailAddressOutcome(std::move(result.GetError()));
}

DescribeEvaluationFormOutcome ConnectClient::DescribeEvaluationForm(const DescribeEvaluationFormRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeEvaluationForm", "Required field: InstanceId, is not set");
    return DescribeEvaluationFormOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeEvaluationForm", "Required field: InstanceId, must not be empty");
    return DescribeEvaluationFormOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.EvaluationFormIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeEvaluationForm", "Required field: EvaluationFormId, is not set");
    return DescribeEvaluationFormOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [EvaluationFormId]", false));
  }
  if (request.GetEvaluationFormId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeEvaluationForm", "Required field: EvaluationFormId, must not be empty");
    return DescribeEvaluationFormOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EvaluationFormId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/evaluation-forms/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEvaluationFormId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeEvaluationFormOutcome(result.GetResultWithOwnership())
                            : DescribeEvaluationFormOutcome(std::move(result.GetError()));
}

DescribeExtractionDefinitionOutcome ConnectClient::DescribeExtractionDefinition(const DescribeExtractionDefinitionRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeExtractionDefinition", "Required field: InstanceId, is not set");
    return DescribeExtractionDefinitionOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                    "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeExtractionDefinition", "Required field: InstanceId, must not be empty");
    return DescribeExtractionDefinitionOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.ExtractionDefinitionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeExtractionDefinition", "Required field: ExtractionDefinitionId, is not set");
    return DescribeExtractionDefinitionOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ExtractionDefinitionId]", false));
  }
  if (request.GetExtractionDefinitionId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeExtractionDefinition", "Required field: ExtractionDefinitionId, must not be empty");
    return DescribeExtractionDefinitionOutcome(
        Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                             "Required field [ExtractionDefinitionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/extraction-definitions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetExtractionDefinitionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeExtractionDefinitionOutcome(result.GetResultWithOwnership())
                            : DescribeExtractionDefinitionOutcome(std::move(result.GetError()));
}

DescribeHoursOfOperationOutcome ConnectClient::DescribeHoursOfOperation(const DescribeHoursOfOperationRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeHoursOfOperation", "Required field: InstanceId, is not set");
    return DescribeHoursOfOperationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeHoursOfOperation", "Required field: InstanceId, must not be empty");
    return DescribeHoursOfOperationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.HoursOfOperationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeHoursOfOperation", "Required field: HoursOfOperationId, is not set");
    return DescribeHoursOfOperationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [HoursOfOperationId]", false));
  }
  if (request.GetHoursOfOperationId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeHoursOfOperation", "Required field: HoursOfOperationId, must not be empty");
    return DescribeHoursOfOperationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [HoursOfOperationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/hours-of-operations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetHoursOfOperationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeHoursOfOperationOutcome(result.GetResultWithOwnership())
                            : DescribeHoursOfOperationOutcome(std::move(result.GetError()));
}

DescribeHoursOfOperationOverrideOutcome ConnectClient::DescribeHoursOfOperationOverride(
    const DescribeHoursOfOperationOverrideRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeHoursOfOperationOverride", "Required field: InstanceId, is not set");
    return DescribeHoursOfOperationOverrideOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeHoursOfOperationOverride", "Required field: InstanceId, must not be empty");
    return DescribeHoursOfOperationOverrideOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.HoursOfOperationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeHoursOfOperationOverride", "Required field: HoursOfOperationId, is not set");
    return DescribeHoursOfOperationOverrideOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [HoursOfOperationId]", false));
  }
  if (request.GetHoursOfOperationId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeHoursOfOperationOverride", "Required field: HoursOfOperationId, must not be empty");
    return DescribeHoursOfOperationOverrideOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [HoursOfOperationId] must not be empty", false));
  }
  if (!request.HoursOfOperationOverrideIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeHoursOfOperationOverride", "Required field: HoursOfOperationOverrideId, is not set");
    return DescribeHoursOfOperationOverrideOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [HoursOfOperationOverrideId]", false));
  }
  if (request.GetHoursOfOperationOverrideId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeHoursOfOperationOverride", "Required field: HoursOfOperationOverrideId, must not be empty");
    return DescribeHoursOfOperationOverrideOutcome(
        Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                             "Required field [HoursOfOperationOverrideId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/hours-of-operations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetHoursOfOperationId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/overrides/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetHoursOfOperationOverrideId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeHoursOfOperationOverrideOutcome(result.GetResultWithOwnership())
                            : DescribeHoursOfOperationOverrideOutcome(std::move(result.GetError()));
}

DescribeInstanceOutcome ConnectClient::DescribeInstance(const DescribeInstanceRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeInstance", "Required field: InstanceId, is not set");
    return DescribeInstanceOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeInstance", "Required field: InstanceId, must not be empty");
    return DescribeInstanceOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeInstanceOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceOutcome(std::move(result.GetError()));
}

DescribeInstanceAttributeOutcome ConnectClient::DescribeInstanceAttribute(const DescribeInstanceAttributeRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeInstanceAttribute", "Required field: InstanceId, is not set");
    return DescribeInstanceAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeInstanceAttribute", "Required field: InstanceId, must not be empty");
    return DescribeInstanceAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.AttributeTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeInstanceAttribute", "Required field: AttributeType, is not set");
    return DescribeInstanceAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [AttributeType]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/attribute/");
    endpointResolutionOutcome.GetResult().AddPathSegment(
        InstanceAttributeTypeMapper::GetNameForInstanceAttributeType(request.GetAttributeType()));
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeInstanceAttributeOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceAttributeOutcome(std::move(result.GetError()));
}

DescribeInstanceStorageConfigOutcome ConnectClient::DescribeInstanceStorageConfig(
    const DescribeInstanceStorageConfigRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeInstanceStorageConfig", "Required field: InstanceId, is not set");
    return DescribeInstanceStorageConfigOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeInstanceStorageConfig", "Required field: InstanceId, must not be empty");
    return DescribeInstanceStorageConfigOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.AssociationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeInstanceStorageConfig", "Required field: AssociationId, is not set");
    return DescribeInstanceStorageConfigOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [AssociationId]", false));
  }
  if (request.GetAssociationId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeInstanceStorageConfig", "Required field: AssociationId, must not be empty");
    return DescribeInstanceStorageConfigOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssociationId] must not be empty", false));
  }
  if (!request.ResourceTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeInstanceStorageConfig", "Required field: ResourceType, is not set");
    return DescribeInstanceStorageConfigOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [ResourceType]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/storage-config/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssociationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeInstanceStorageConfigOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceStorageConfigOutcome(std::move(result.GetError()));
}

DescribeMetricOutcome ConnectClient::DescribeMetric(const DescribeMetricRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeMetric", "Required field: InstanceId, is not set");
    return DescribeMetricOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeMetric", "Required field: InstanceId, must not be empty");
    return DescribeMetricOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [InstanceId] must not be empty", false));
  }
  if (!request.MetricIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeMetric", "Required field: MetricId, is not set");
    return DescribeMetricOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [MetricId]", false));
  }
  if (request.GetMetricId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeMetric", "Required field: MetricId, must not be empty");
    return DescribeMetricOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [MetricId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/metrics/definitions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMetricId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeMetricOutcome(result.GetResultWithOwnership()) : DescribeMetricOutcome(std::move(result.GetError()));
}

DescribeNotificationOutcome ConnectClient::DescribeNotification(const DescribeNotificationRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeNotification", "Required field: InstanceId, is not set");
    return DescribeNotificationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeNotification", "Required field: InstanceId, must not be empty");
    return DescribeNotificationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.NotificationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeNotification", "Required field: NotificationId, is not set");
    return DescribeNotificationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [NotificationId]", false));
  }
  if (request.GetNotificationId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeNotification", "Required field: NotificationId, must not be empty");
    return DescribeNotificationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [NotificationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/notifications/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNotificationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeNotificationOutcome(result.GetResultWithOwnership())
                            : DescribeNotificationOutcome(std::move(result.GetError()));
}

DescribePhoneNumberOutcome ConnectClient::DescribePhoneNumber(const DescribePhoneNumberRequest& request) const {
  if (!request.PhoneNumberIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribePhoneNumber", "Required field: PhoneNumberId, is not set");
    return DescribePhoneNumberOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [PhoneNumberId]", false));
  }
  if (request.GetPhoneNumberId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribePhoneNumber", "Required field: PhoneNumberId, must not be empty");
    return DescribePhoneNumberOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PhoneNumberId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/phone-number/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPhoneNumberId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribePhoneNumberOutcome(result.GetResultWithOwnership())
                            : DescribePhoneNumberOutcome(std::move(result.GetError()));
}

DescribePredefinedAttributeOutcome ConnectClient::DescribePredefinedAttribute(const DescribePredefinedAttributeRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribePredefinedAttribute", "Required field: InstanceId, is not set");
    return DescribePredefinedAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribePredefinedAttribute", "Required field: InstanceId, must not be empty");
    return DescribePredefinedAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.NameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribePredefinedAttribute", "Required field: Name, is not set");
    return DescribePredefinedAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [Name]", false));
  }
  if (request.GetName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribePredefinedAttribute", "Required field: Name, must not be empty");
    return DescribePredefinedAttributeOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Name] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/predefined-attributes/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribePredefinedAttributeOutcome(result.GetResultWithOwnership())
                            : DescribePredefinedAttributeOutcome(std::move(result.GetError()));
}

DescribePromptOutcome ConnectClient::DescribePrompt(const DescribePromptRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribePrompt", "Required field: InstanceId, is not set");
    return DescribePromptOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribePrompt", "Required field: InstanceId, must not be empty");
    return DescribePromptOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [InstanceId] must not be empty", false));
  }
  if (!request.PromptIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribePrompt", "Required field: PromptId, is not set");
    return DescribePromptOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [PromptId]", false));
  }
  if (request.GetPromptId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribePrompt", "Required field: PromptId, must not be empty");
    return DescribePromptOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [PromptId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/prompts/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPromptId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribePromptOutcome(result.GetResultWithOwnership()) : DescribePromptOutcome(std::move(result.GetError()));
}

DescribeQueueOutcome ConnectClient::DescribeQueue(const DescribeQueueRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeQueue", "Required field: InstanceId, is not set");
    return DescribeQueueOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeQueue", "Required field: InstanceId, must not be empty");
    return DescribeQueueOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [InstanceId] must not be empty", false));
  }
  if (!request.QueueIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeQueue", "Required field: QueueId, is not set");
    return DescribeQueueOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [QueueId]", false));
  }
  if (request.GetQueueId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeQueue", "Required field: QueueId, must not be empty");
    return DescribeQueueOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [QueueId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/queues/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQueueId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeQueueOutcome(result.GetResultWithOwnership()) : DescribeQueueOutcome(std::move(result.GetError()));
}

DescribeQuickConnectOutcome ConnectClient::DescribeQuickConnect(const DescribeQuickConnectRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeQuickConnect", "Required field: InstanceId, is not set");
    return DescribeQuickConnectOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeQuickConnect", "Required field: InstanceId, must not be empty");
    return DescribeQuickConnectOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.QuickConnectIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeQuickConnect", "Required field: QuickConnectId, is not set");
    return DescribeQuickConnectOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [QuickConnectId]", false));
  }
  if (request.GetQuickConnectId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeQuickConnect", "Required field: QuickConnectId, must not be empty");
    return DescribeQuickConnectOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [QuickConnectId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/quick-connects/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQuickConnectId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeQuickConnectOutcome(result.GetResultWithOwnership())
                            : DescribeQuickConnectOutcome(std::move(result.GetError()));
}

DescribeRoutingProfileOutcome ConnectClient::DescribeRoutingProfile(const DescribeRoutingProfileRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeRoutingProfile", "Required field: InstanceId, is not set");
    return DescribeRoutingProfileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeRoutingProfile", "Required field: InstanceId, must not be empty");
    return DescribeRoutingProfileOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.RoutingProfileIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeRoutingProfile", "Required field: RoutingProfileId, is not set");
    return DescribeRoutingProfileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [RoutingProfileId]", false));
  }
  if (request.GetRoutingProfileId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeRoutingProfile", "Required field: RoutingProfileId, must not be empty");
    return DescribeRoutingProfileOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [RoutingProfileId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/routing-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRoutingProfileId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeRoutingProfileOutcome(result.GetResultWithOwnership())
                            : DescribeRoutingProfileOutcome(std::move(result.GetError()));
}

DescribeRuleOutcome ConnectClient::DescribeRule(const DescribeRuleRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeRule", "Required field: InstanceId, is not set");
    return DescribeRuleOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeRule", "Required field: InstanceId, must not be empty");
    return DescribeRuleOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [InstanceId] must not be empty", false));
  }
  if (!request.RuleIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeRule", "Required field: RuleId, is not set");
    return DescribeRuleOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [RuleId]", false));
  }
  if (request.GetRuleId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeRule", "Required field: RuleId, must not be empty");
    return DescribeRuleOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [RuleId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/rules/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRuleId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeRuleOutcome(result.GetResultWithOwnership()) : DescribeRuleOutcome(std::move(result.GetError()));
}

DescribeSecurityProfileOutcome ConnectClient::DescribeSecurityProfile(const DescribeSecurityProfileRequest& request) const {
  if (!request.SecurityProfileIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeSecurityProfile", "Required field: SecurityProfileId, is not set");
    return DescribeSecurityProfileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [SecurityProfileId]", false));
  }
  if (request.GetSecurityProfileId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeSecurityProfile", "Required field: SecurityProfileId, must not be empty");
    return DescribeSecurityProfileOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SecurityProfileId] must not be empty", false));
  }
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeSecurityProfile", "Required field: InstanceId, is not set");
    return DescribeSecurityProfileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeSecurityProfile", "Required field: InstanceId, must not be empty");
    return DescribeSecurityProfileOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/security-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSecurityProfileId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeSecurityProfileOutcome(result.GetResultWithOwnership())
                            : DescribeSecurityProfileOutcome(std::move(result.GetError()));
}

DescribeTestCaseOutcome ConnectClient::DescribeTestCase(const DescribeTestCaseRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeTestCase", "Required field: InstanceId, is not set");
    return DescribeTestCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeTestCase", "Required field: InstanceId, must not be empty");
    return DescribeTestCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [InstanceId] must not be empty", false));
  }
  if (!request.TestCaseIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeTestCase", "Required field: TestCaseId, is not set");
    return DescribeTestCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [TestCaseId]", false));
  }
  if (request.GetTestCaseId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeTestCase", "Required field: TestCaseId, must not be empty");
    return DescribeTestCaseOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [TestCaseId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/test-cases/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTestCaseId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeTestCaseOutcome(result.GetResultWithOwnership())
                            : DescribeTestCaseOutcome(std::move(result.GetError()));
}

DescribeTrafficDistributionGroupOutcome ConnectClient::DescribeTrafficDistributionGroup(
    const DescribeTrafficDistributionGroupRequest& request) const {
  if (!request.TrafficDistributionGroupIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeTrafficDistributionGroup", "Required field: TrafficDistributionGroupId, is not set");
    return DescribeTrafficDistributionGroupOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TrafficDistributionGroupId]", false));
  }
  if (request.GetTrafficDistributionGroupId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeTrafficDistributionGroup", "Required field: TrafficDistributionGroupId, must not be empty");
    return DescribeTrafficDistributionGroupOutcome(
        Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                             "Required field [TrafficDistributionGroupId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/traffic-distribution-group/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTrafficDistributionGroupId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeTrafficDistributionGroupOutcome(result.GetResultWithOwnership())
                            : DescribeTrafficDistributionGroupOutcome(std::move(result.GetError()));
}

DescribeUserOutcome ConnectClient::DescribeUser(const DescribeUserRequest& request) const {
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeUser", "Required field: UserId, is not set");
    return DescribeUserOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [UserId]", false));
  }
  if (request.GetUserId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeUser", "Required field: UserId, must not be empty");
    return DescribeUserOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [UserId] must not be empty", false));
  }
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeUser", "Required field: InstanceId, is not set");
    return DescribeUserOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeUser", "Required field: InstanceId, must not be empty");
    return DescribeUserOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/users/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUserId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeUserOutcome(result.GetResultWithOwnership()) : DescribeUserOutcome(std::move(result.GetError()));
}

DescribeUserHierarchyGroupOutcome ConnectClient::DescribeUserHierarchyGroup(const DescribeUserHierarchyGroupRequest& request) const {
  if (!request.HierarchyGroupIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeUserHierarchyGroup", "Required field: HierarchyGroupId, is not set");
    return DescribeUserHierarchyGroupOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [HierarchyGroupId]", false));
  }
  if (request.GetHierarchyGroupId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeUserHierarchyGroup", "Required field: HierarchyGroupId, must not be empty");
    return DescribeUserHierarchyGroupOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [HierarchyGroupId] must not be empty", false));
  }
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeUserHierarchyGroup", "Required field: InstanceId, is not set");
    return DescribeUserHierarchyGroupOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeUserHierarchyGroup", "Required field: InstanceId, must not be empty");
    return DescribeUserHierarchyGroupOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/user-hierarchy-groups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetHierarchyGroupId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeUserHierarchyGroupOutcome(result.GetResultWithOwnership())
                            : DescribeUserHierarchyGroupOutcome(std::move(result.GetError()));
}

DescribeUserHierarchyStructureOutcome ConnectClient::DescribeUserHierarchyStructure(
    const DescribeUserHierarchyStructureRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeUserHierarchyStructure", "Required field: InstanceId, is not set");
    return DescribeUserHierarchyStructureOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                      "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeUserHierarchyStructure", "Required field: InstanceId, must not be empty");
    return DescribeUserHierarchyStructureOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/user-hierarchy-structure/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeUserHierarchyStructureOutcome(result.GetResultWithOwnership())
                            : DescribeUserHierarchyStructureOutcome(std::move(result.GetError()));
}

DescribeViewOutcome ConnectClient::DescribeView(const DescribeViewRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeView", "Required field: InstanceId, is not set");
    return DescribeViewOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeView", "Required field: InstanceId, must not be empty");
    return DescribeViewOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [InstanceId] must not be empty", false));
  }
  if (!request.ViewIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeView", "Required field: ViewId, is not set");
    return DescribeViewOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [ViewId]", false));
  }
  if (request.GetViewId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeView", "Required field: ViewId, must not be empty");
    return DescribeViewOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [ViewId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/views/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetViewId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeViewOutcome(result.GetResultWithOwnership()) : DescribeViewOutcome(std::move(result.GetError()));
}

DescribeVocabularyOutcome ConnectClient::DescribeVocabulary(const DescribeVocabularyRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeVocabulary", "Required field: InstanceId, is not set");
    return DescribeVocabularyOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeVocabulary", "Required field: InstanceId, must not be empty");
    return DescribeVocabularyOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [InstanceId] must not be empty", false));
  }
  if (!request.VocabularyIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeVocabulary", "Required field: VocabularyId, is not set");
    return DescribeVocabularyOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [VocabularyId]", false));
  }
  if (request.GetVocabularyId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeVocabulary", "Required field: VocabularyId, must not be empty");
    return DescribeVocabularyOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [VocabularyId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/vocabulary/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVocabularyId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeVocabularyOutcome(result.GetResultWithOwnership())
                            : DescribeVocabularyOutcome(std::move(result.GetError()));
}

DescribeWorkspaceOutcome ConnectClient::DescribeWorkspace(const DescribeWorkspaceRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeWorkspace", "Required field: InstanceId, is not set");
    return DescribeWorkspaceOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeWorkspace", "Required field: InstanceId, must not be empty");
    return DescribeWorkspaceOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [InstanceId] must not be empty", false));
  }
  if (!request.WorkspaceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeWorkspace", "Required field: WorkspaceId, is not set");
    return DescribeWorkspaceOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [WorkspaceId]", false));
  }
  if (request.GetWorkspaceId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeWorkspace", "Required field: WorkspaceId, must not be empty");
    return DescribeWorkspaceOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [WorkspaceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeWorkspaceOutcome(result.GetResultWithOwnership())
                            : DescribeWorkspaceOutcome(std::move(result.GetError()));
}

DisassociateAnalyticsDataSetOutcome ConnectClient::DisassociateAnalyticsDataSet(const DisassociateAnalyticsDataSetRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateAnalyticsDataSet", "Required field: InstanceId, is not set");
    return DisassociateAnalyticsDataSetOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                    "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateAnalyticsDataSet", "Required field: InstanceId, must not be empty");
    return DisassociateAnalyticsDataSetOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/analytics-data/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/association");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateAnalyticsDataSetOutcome(result.GetResultWithOwnership())
                            : DisassociateAnalyticsDataSetOutcome(std::move(result.GetError()));
}

DisassociateApprovedOriginOutcome ConnectClient::DisassociateApprovedOrigin(const DisassociateApprovedOriginRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateApprovedOrigin", "Required field: InstanceId, is not set");
    return DisassociateApprovedOriginOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateApprovedOrigin", "Required field: InstanceId, must not be empty");
    return DisassociateApprovedOriginOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.OriginHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateApprovedOrigin", "Required field: Origin, is not set");
    return DisassociateApprovedOriginOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [Origin]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/approved-origin");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DisassociateApprovedOriginOutcome(result.GetResultWithOwnership())
                            : DisassociateApprovedOriginOutcome(std::move(result.GetError()));
}

DisassociateBotOutcome ConnectClient::DisassociateBot(const DisassociateBotRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateBot", "Required field: InstanceId, is not set");
    return DisassociateBotOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateBot", "Required field: InstanceId, must not be empty");
    return DisassociateBotOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/bot");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateBotOutcome(result.GetResultWithOwnership())
                            : DisassociateBotOutcome(std::move(result.GetError()));
}

DisassociateEmailAddressAliasOutcome ConnectClient::DisassociateEmailAddressAlias(
    const DisassociateEmailAddressAliasRequest& request) const {
  if (!request.EmailAddressIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateEmailAddressAlias", "Required field: EmailAddressId, is not set");
    return DisassociateEmailAddressAliasOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [EmailAddressId]", false));
  }
  if (request.GetEmailAddressId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateEmailAddressAlias", "Required field: EmailAddressId, must not be empty");
    return DisassociateEmailAddressAliasOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EmailAddressId] must not be empty", false));
  }
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateEmailAddressAlias", "Required field: InstanceId, is not set");
    return DisassociateEmailAddressAliasOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateEmailAddressAlias", "Required field: InstanceId, must not be empty");
    return DisassociateEmailAddressAliasOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/email-addresses/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEmailAddressId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/disassociate-alias");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateEmailAddressAliasOutcome(result.GetResultWithOwnership())
                            : DisassociateEmailAddressAliasOutcome(std::move(result.GetError()));
}

DisassociateFlowOutcome ConnectClient::DisassociateFlow(const DisassociateFlowRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateFlow", "Required field: InstanceId, is not set");
    return DisassociateFlowOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateFlow", "Required field: InstanceId, must not be empty");
    return DisassociateFlowOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [InstanceId] must not be empty", false));
  }
  if (!request.ResourceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateFlow", "Required field: ResourceId, is not set");
    return DisassociateFlowOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [ResourceId]", false));
  }
  if (request.GetResourceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateFlow", "Required field: ResourceId, must not be empty");
    return DisassociateFlowOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [ResourceId] must not be empty", false));
  }
  if (!request.ResourceTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateFlow", "Required field: ResourceType, is not set");
    return DisassociateFlowOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [ResourceType]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/flow-associations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(
        FlowAssociationResourceTypeMapper::GetNameForFlowAssociationResourceType(request.GetResourceType()));
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DisassociateFlowOutcome(result.GetResultWithOwnership())
                            : DisassociateFlowOutcome(std::move(result.GetError()));
}

DisassociateHoursOfOperationsOutcome ConnectClient::DisassociateHoursOfOperations(
    const DisassociateHoursOfOperationsRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateHoursOfOperations", "Required field: InstanceId, is not set");
    return DisassociateHoursOfOperationsOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateHoursOfOperations", "Required field: InstanceId, must not be empty");
    return DisassociateHoursOfOperationsOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.HoursOfOperationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateHoursOfOperations", "Required field: HoursOfOperationId, is not set");
    return DisassociateHoursOfOperationsOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [HoursOfOperationId]", false));
  }
  if (request.GetHoursOfOperationId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateHoursOfOperations", "Required field: HoursOfOperationId, must not be empty");
    return DisassociateHoursOfOperationsOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [HoursOfOperationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/hours-of-operations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetHoursOfOperationId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/disassociate-hours");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateHoursOfOperationsOutcome(result.GetResultWithOwnership())
                            : DisassociateHoursOfOperationsOutcome(std::move(result.GetError()));
}

DisassociateInstanceStorageConfigOutcome ConnectClient::DisassociateInstanceStorageConfig(
    const DisassociateInstanceStorageConfigRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateInstanceStorageConfig", "Required field: InstanceId, is not set");
    return DisassociateInstanceStorageConfigOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateInstanceStorageConfig", "Required field: InstanceId, must not be empty");
    return DisassociateInstanceStorageConfigOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.AssociationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateInstanceStorageConfig", "Required field: AssociationId, is not set");
    return DisassociateInstanceStorageConfigOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssociationId]", false));
  }
  if (request.GetAssociationId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateInstanceStorageConfig", "Required field: AssociationId, must not be empty");
    return DisassociateInstanceStorageConfigOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssociationId] must not be empty", false));
  }
  if (!request.ResourceTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateInstanceStorageConfig", "Required field: ResourceType, is not set");
    return DisassociateInstanceStorageConfigOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ResourceType]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/storage-config/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssociationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DisassociateInstanceStorageConfigOutcome(result.GetResultWithOwnership())
                            : DisassociateInstanceStorageConfigOutcome(std::move(result.GetError()));
}

DisassociateLambdaFunctionOutcome ConnectClient::DisassociateLambdaFunction(const DisassociateLambdaFunctionRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateLambdaFunction", "Required field: InstanceId, is not set");
    return DisassociateLambdaFunctionOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateLambdaFunction", "Required field: InstanceId, must not be empty");
    return DisassociateLambdaFunctionOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.FunctionArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateLambdaFunction", "Required field: FunctionArn, is not set");
    return DisassociateLambdaFunctionOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [FunctionArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lambda-function");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DisassociateLambdaFunctionOutcome(result.GetResultWithOwnership())
                            : DisassociateLambdaFunctionOutcome(std::move(result.GetError()));
}

DisassociateLexBotOutcome ConnectClient::DisassociateLexBot(const DisassociateLexBotRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateLexBot", "Required field: InstanceId, is not set");
    return DisassociateLexBotOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateLexBot", "Required field: InstanceId, must not be empty");
    return DisassociateLexBotOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [InstanceId] must not be empty", false));
  }
  if (!request.BotNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateLexBot", "Required field: BotName, is not set");
    return DisassociateLexBotOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [BotName]", false));
  }
  if (!request.LexRegionHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateLexBot", "Required field: LexRegion, is not set");
    return DisassociateLexBotOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [LexRegion]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lex-bot");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DisassociateLexBotOutcome(result.GetResultWithOwnership())
                            : DisassociateLexBotOutcome(std::move(result.GetError()));
}

DisassociatePhoneNumberContactFlowOutcome ConnectClient::DisassociatePhoneNumberContactFlow(
    const DisassociatePhoneNumberContactFlowRequest& request) const {
  if (!request.PhoneNumberIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociatePhoneNumberContactFlow", "Required field: PhoneNumberId, is not set");
    return DisassociatePhoneNumberContactFlowOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PhoneNumberId]", false));
  }
  if (request.GetPhoneNumberId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociatePhoneNumberContactFlow", "Required field: PhoneNumberId, must not be empty");
    return DisassociatePhoneNumberContactFlowOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PhoneNumberId] must not be empty", false));
  }
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociatePhoneNumberContactFlow", "Required field: InstanceId, is not set");
    return DisassociatePhoneNumberContactFlowOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InstanceId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/phone-number/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPhoneNumberId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/contact-flow");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DisassociatePhoneNumberContactFlowOutcome(result.GetResultWithOwnership())
                            : DisassociatePhoneNumberContactFlowOutcome(std::move(result.GetError()));
}

DisassociateQueueEmailAddressesOutcome ConnectClient::DisassociateQueueEmailAddresses(
    const DisassociateQueueEmailAddressesRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateQueueEmailAddresses", "Required field: InstanceId, is not set");
    return DisassociateQueueEmailAddressesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateQueueEmailAddresses", "Required field: InstanceId, must not be empty");
    return DisassociateQueueEmailAddressesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.QueueIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateQueueEmailAddresses", "Required field: QueueId, is not set");
    return DisassociateQueueEmailAddressesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [QueueId]", false));
  }
  if (request.GetQueueId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateQueueEmailAddresses", "Required field: QueueId, must not be empty");
    return DisassociateQueueEmailAddressesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [QueueId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/queues/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQueueId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/disassociate-email-addresses");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateQueueEmailAddressesOutcome(result.GetResultWithOwnership())
                            : DisassociateQueueEmailAddressesOutcome(std::move(result.GetError()));
}

DisassociateQueueQuickConnectsOutcome ConnectClient::DisassociateQueueQuickConnects(
    const DisassociateQueueQuickConnectsRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateQueueQuickConnects", "Required field: InstanceId, is not set");
    return DisassociateQueueQuickConnectsOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                      "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateQueueQuickConnects", "Required field: InstanceId, must not be empty");
    return DisassociateQueueQuickConnectsOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.QueueIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateQueueQuickConnects", "Required field: QueueId, is not set");
    return DisassociateQueueQuickConnectsOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                      "Missing required field [QueueId]", false));
  }
  if (request.GetQueueId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateQueueQuickConnects", "Required field: QueueId, must not be empty");
    return DisassociateQueueQuickConnectsOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [QueueId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/queues/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQueueId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/disassociate-quick-connects");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateQueueQuickConnectsOutcome(result.GetResultWithOwnership())
                            : DisassociateQueueQuickConnectsOutcome(std::move(result.GetError()));
}

DisassociateRoutingProfileQueuesOutcome ConnectClient::DisassociateRoutingProfileQueues(
    const DisassociateRoutingProfileQueuesRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateRoutingProfileQueues", "Required field: InstanceId, is not set");
    return DisassociateRoutingProfileQueuesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateRoutingProfileQueues", "Required field: InstanceId, must not be empty");
    return DisassociateRoutingProfileQueuesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.RoutingProfileIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateRoutingProfileQueues", "Required field: RoutingProfileId, is not set");
    return DisassociateRoutingProfileQueuesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RoutingProfileId]", false));
  }
  if (request.GetRoutingProfileId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateRoutingProfileQueues", "Required field: RoutingProfileId, must not be empty");
    return DisassociateRoutingProfileQueuesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [RoutingProfileId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/routing-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRoutingProfileId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/disassociate-queues");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateRoutingProfileQueuesOutcome(result.GetResultWithOwnership())
                            : DisassociateRoutingProfileQueuesOutcome(std::move(result.GetError()));
}

DisassociateSecurityKeyOutcome ConnectClient::DisassociateSecurityKey(const DisassociateSecurityKeyRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateSecurityKey", "Required field: InstanceId, is not set");
    return DisassociateSecurityKeyOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateSecurityKey", "Required field: InstanceId, must not be empty");
    return DisassociateSecurityKeyOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.AssociationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateSecurityKey", "Required field: AssociationId, is not set");
    return DisassociateSecurityKeyOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [AssociationId]", false));
  }
  if (request.GetAssociationId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateSecurityKey", "Required field: AssociationId, must not be empty");
    return DisassociateSecurityKeyOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssociationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/security-key/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssociationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DisassociateSecurityKeyOutcome(result.GetResultWithOwnership())
                            : DisassociateSecurityKeyOutcome(std::move(result.GetError()));
}

DisassociateSecurityProfilesOutcome ConnectClient::DisassociateSecurityProfiles(const DisassociateSecurityProfilesRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateSecurityProfiles", "Required field: InstanceId, is not set");
    return DisassociateSecurityProfilesOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                    "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateSecurityProfiles", "Required field: InstanceId, must not be empty");
    return DisassociateSecurityProfilesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/disassociate-security-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateSecurityProfilesOutcome(result.GetResultWithOwnership())
                            : DisassociateSecurityProfilesOutcome(std::move(result.GetError()));
}

DisassociateTrafficDistributionGroupUserOutcome ConnectClient::DisassociateTrafficDistributionGroupUser(
    const DisassociateTrafficDistributionGroupUserRequest& request) const {
  if (!request.TrafficDistributionGroupIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateTrafficDistributionGroupUser", "Required field: TrafficDistributionGroupId, is not set");
    return DisassociateTrafficDistributionGroupUserOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TrafficDistributionGroupId]", false));
  }
  if (request.GetTrafficDistributionGroupId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateTrafficDistributionGroupUser", "Required field: TrafficDistributionGroupId, must not be empty");
    return DisassociateTrafficDistributionGroupUserOutcome(
        Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                             "Required field [TrafficDistributionGroupId] must not be empty", false));
  }
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateTrafficDistributionGroupUser", "Required field: UserId, is not set");
    return DisassociateTrafficDistributionGroupUserOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [UserId]", false));
  }
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateTrafficDistributionGroupUser", "Required field: InstanceId, is not set");
    return DisassociateTrafficDistributionGroupUserOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InstanceId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/traffic-distribution-group/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTrafficDistributionGroupId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/user");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DisassociateTrafficDistributionGroupUserOutcome(result.GetResultWithOwnership())
                            : DisassociateTrafficDistributionGroupUserOutcome(std::move(result.GetError()));
}

DisassociateUserProficienciesOutcome ConnectClient::DisassociateUserProficiencies(
    const DisassociateUserProficienciesRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateUserProficiencies", "Required field: InstanceId, is not set");
    return DisassociateUserProficienciesOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateUserProficiencies", "Required field: InstanceId, must not be empty");
    return DisassociateUserProficienciesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateUserProficiencies", "Required field: UserId, is not set");
    return DisassociateUserProficienciesOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [UserId]", false));
  }
  if (request.GetUserId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateUserProficiencies", "Required field: UserId, must not be empty");
    return DisassociateUserProficienciesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [UserId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/users/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUserId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/disassociate-proficiencies");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateUserProficienciesOutcome(result.GetResultWithOwnership())
                            : DisassociateUserProficienciesOutcome(std::move(result.GetError()));
}

DisassociateWorkspaceOutcome ConnectClient::DisassociateWorkspace(const DisassociateWorkspaceRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateWorkspace", "Required field: InstanceId, is not set");
    return DisassociateWorkspaceOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateWorkspace", "Required field: InstanceId, must not be empty");
    return DisassociateWorkspaceOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.WorkspaceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateWorkspace", "Required field: WorkspaceId, is not set");
    return DisassociateWorkspaceOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [WorkspaceId]", false));
  }
  if (request.GetWorkspaceId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateWorkspace", "Required field: WorkspaceId, must not be empty");
    return DisassociateWorkspaceOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/disassociate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateWorkspaceOutcome(result.GetResultWithOwnership())
                            : DisassociateWorkspaceOutcome(std::move(result.GetError()));
}

DismissUserContactOutcome ConnectClient::DismissUserContact(const DismissUserContactRequest& request) const {
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DismissUserContact", "Required field: UserId, is not set");
    return DismissUserContactOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [UserId]", false));
  }
  if (request.GetUserId().empty()) {
    AWS_LOGSTREAM_ERROR("DismissUserContact", "Required field: UserId, must not be empty");
    return DismissUserContactOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [UserId] must not be empty", false));
  }
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DismissUserContact", "Required field: InstanceId, is not set");
    return DismissUserContactOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("DismissUserContact", "Required field: InstanceId, must not be empty");
    return DismissUserContactOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/users/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUserId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/contact");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DismissUserContactOutcome(result.GetResultWithOwnership())
                            : DismissUserContactOutcome(std::move(result.GetError()));
}

EvaluateDataTableValuesOutcome ConnectClient::EvaluateDataTableValues(const EvaluateDataTableValuesRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("EvaluateDataTableValues", "Required field: InstanceId, is not set");
    return EvaluateDataTableValuesOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("EvaluateDataTableValues", "Required field: InstanceId, must not be empty");
    return EvaluateDataTableValuesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.DataTableIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("EvaluateDataTableValues", "Required field: DataTableId, is not set");
    return EvaluateDataTableValuesOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [DataTableId]", false));
  }
  if (request.GetDataTableId().empty()) {
    AWS_LOGSTREAM_ERROR("EvaluateDataTableValues", "Required field: DataTableId, must not be empty");
    return EvaluateDataTableValuesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DataTableId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-tables/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDataTableId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/values/evaluate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EvaluateDataTableValuesOutcome(result.GetResultWithOwnership())
                            : EvaluateDataTableValuesOutcome(std::move(result.GetError()));
}

GetAttachedFileOutcome ConnectClient::GetAttachedFile(const GetAttachedFileRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAttachedFile", "Required field: InstanceId, is not set");
    return GetAttachedFileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAttachedFile", "Required field: InstanceId, must not be empty");
    return GetAttachedFileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [InstanceId] must not be empty", false));
  }
  if (!request.FileIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAttachedFile", "Required field: FileId, is not set");
    return GetAttachedFileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [FileId]", false));
  }
  if (request.GetFileId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAttachedFile", "Required field: FileId, must not be empty");
    return GetAttachedFileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [FileId] must not be empty", false));
  }
  if (!request.AssociatedResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAttachedFile", "Required field: AssociatedResourceArn, is not set");
    return GetAttachedFileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [AssociatedResourceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/attached-files/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetFileId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAttachedFileOutcome(result.GetResultWithOwnership())
                            : GetAttachedFileOutcome(std::move(result.GetError()));
}

GetContactAttributesOutcome ConnectClient::GetContactAttributes(const GetContactAttributesRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetContactAttributes", "Required field: InstanceId, is not set");
    return GetContactAttributesOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetContactAttributes", "Required field: InstanceId, must not be empty");
    return GetContactAttributesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.InitialContactIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetContactAttributes", "Required field: InitialContactId, is not set");
    return GetContactAttributesOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [InitialContactId]", false));
  }
  if (request.GetInitialContactId().empty()) {
    AWS_LOGSTREAM_ERROR("GetContactAttributes", "Required field: InitialContactId, must not be empty");
    return GetContactAttributesOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InitialContactId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/contact/attributes/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInitialContactId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetContactAttributesOutcome(result.GetResultWithOwnership())
                            : GetContactAttributesOutcome(std::move(result.GetError()));
}

GetContactMetricsOutcome ConnectClient::GetContactMetrics(const GetContactMetricsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/metrics/contact");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetContactMetricsOutcome(result.GetResultWithOwnership())
                            : GetContactMetricsOutcome(std::move(result.GetError()));
}

GetCrossRegionRoutingOutcome ConnectClient::GetCrossRegionRouting(const GetCrossRegionRoutingRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCrossRegionRouting", "Required field: InstanceId, is not set");
    return GetCrossRegionRoutingOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCrossRegionRouting", "Required field: InstanceId, must not be empty");
    return GetCrossRegionRoutingOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/cross-region-routing/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCrossRegionRoutingOutcome(result.GetResultWithOwnership())
                            : GetCrossRegionRoutingOutcome(std::move(result.GetError()));
}

GetCurrentMetricDataOutcome ConnectClient::GetCurrentMetricData(const GetCurrentMetricDataRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCurrentMetricData", "Required field: InstanceId, is not set");
    return GetCurrentMetricDataOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCurrentMetricData", "Required field: InstanceId, must not be empty");
    return GetCurrentMetricDataOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/metrics/current/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCurrentMetricDataOutcome(result.GetResultWithOwnership())
                            : GetCurrentMetricDataOutcome(std::move(result.GetError()));
}

GetCurrentUserDataOutcome ConnectClient::GetCurrentUserData(const GetCurrentUserDataRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCurrentUserData", "Required field: InstanceId, is not set");
    return GetCurrentUserDataOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCurrentUserData", "Required field: InstanceId, must not be empty");
    return GetCurrentUserDataOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/metrics/userdata/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCurrentUserDataOutcome(result.GetResultWithOwnership())
                            : GetCurrentUserDataOutcome(std::move(result.GetError()));
}

GetEffectiveHoursOfOperationsOutcome ConnectClient::GetEffectiveHoursOfOperations(
    const GetEffectiveHoursOfOperationsRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEffectiveHoursOfOperations", "Required field: InstanceId, is not set");
    return GetEffectiveHoursOfOperationsOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetEffectiveHoursOfOperations", "Required field: InstanceId, must not be empty");
    return GetEffectiveHoursOfOperationsOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.HoursOfOperationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEffectiveHoursOfOperations", "Required field: HoursOfOperationId, is not set");
    return GetEffectiveHoursOfOperationsOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [HoursOfOperationId]", false));
  }
  if (request.GetHoursOfOperationId().empty()) {
    AWS_LOGSTREAM_ERROR("GetEffectiveHoursOfOperations", "Required field: HoursOfOperationId, must not be empty");
    return GetEffectiveHoursOfOperationsOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [HoursOfOperationId] must not be empty", false));
  }
  if (!request.FromDateHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEffectiveHoursOfOperations", "Required field: FromDate, is not set");
    return GetEffectiveHoursOfOperationsOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [FromDate]", false));
  }
  if (!request.ToDateHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEffectiveHoursOfOperations", "Required field: ToDate, is not set");
    return GetEffectiveHoursOfOperationsOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [ToDate]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/effective-hours-of-operations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetHoursOfOperationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetEffectiveHoursOfOperationsOutcome(result.GetResultWithOwnership())
                            : GetEffectiveHoursOfOperationsOutcome(std::move(result.GetError()));
}

GetEvaluationFormValidationOutcome ConnectClient::GetEvaluationFormValidation(const GetEvaluationFormValidationRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEvaluationFormValidation", "Required field: InstanceId, is not set");
    return GetEvaluationFormValidationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetEvaluationFormValidation", "Required field: InstanceId, must not be empty");
    return GetEvaluationFormValidationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.EvaluationFormIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEvaluationFormValidation", "Required field: EvaluationFormId, is not set");
    return GetEvaluationFormValidationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [EvaluationFormId]", false));
  }
  if (request.GetEvaluationFormId().empty()) {
    AWS_LOGSTREAM_ERROR("GetEvaluationFormValidation", "Required field: EvaluationFormId, must not be empty");
    return GetEvaluationFormValidationOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EvaluationFormId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/evaluation-forms/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEvaluationFormId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/validation-results");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetEvaluationFormValidationOutcome(result.GetResultWithOwnership())
                            : GetEvaluationFormValidationOutcome(std::move(result.GetError()));
}

GetFederationTokenOutcome ConnectClient::GetFederationToken(const GetFederationTokenRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFederationToken", "Required field: InstanceId, is not set");
    return GetFederationTokenOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetFederationToken", "Required field: InstanceId, must not be empty");
    return GetFederationTokenOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/user/federate/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetFederationTokenOutcome(result.GetResultWithOwnership())
                            : GetFederationTokenOutcome(std::move(result.GetError()));
}

GetFlowAssociationOutcome ConnectClient::GetFlowAssociation(const GetFlowAssociationRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFlowAssociation", "Required field: InstanceId, is not set");
    return GetFlowAssociationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetFlowAssociation", "Required field: InstanceId, must not be empty");
    return GetFlowAssociationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [InstanceId] must not be empty", false));
  }
  if (!request.ResourceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFlowAssociation", "Required field: ResourceId, is not set");
    return GetFlowAssociationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [ResourceId]", false));
  }
  if (request.GetResourceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetFlowAssociation", "Required field: ResourceId, must not be empty");
    return GetFlowAssociationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [ResourceId] must not be empty", false));
  }
  if (!request.ResourceTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFlowAssociation", "Required field: ResourceType, is not set");
    return GetFlowAssociationOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [ResourceType]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/flow-associations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(
        FlowAssociationResourceTypeMapper::GetNameForFlowAssociationResourceType(request.GetResourceType()));
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetFlowAssociationOutcome(result.GetResultWithOwnership())
                            : GetFlowAssociationOutcome(std::move(result.GetError()));
}

GetMetricDataOutcome ConnectClient::GetMetricData(const GetMetricDataRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMetricData", "Required field: InstanceId, is not set");
    return GetMetricDataOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetMetricData", "Required field: InstanceId, must not be empty");
    return GetMetricDataOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/metrics/historical/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetMetricDataOutcome(result.GetResultWithOwnership()) : GetMetricDataOutcome(std::move(result.GetError()));
}

GetMetricDataV2Outcome ConnectClient::GetMetricDataV2(const GetMetricDataV2Request& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/metrics/data");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetMetricDataV2Outcome(result.GetResultWithOwnership())
                            : GetMetricDataV2Outcome(std::move(result.GetError()));
}

GetPromptFileOutcome ConnectClient::GetPromptFile(const GetPromptFileRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPromptFile", "Required field: InstanceId, is not set");
    return GetPromptFileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetPromptFile", "Required field: InstanceId, must not be empty");
    return GetPromptFileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [InstanceId] must not be empty", false));
  }
  if (!request.PromptIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPromptFile", "Required field: PromptId, is not set");
    return GetPromptFileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [PromptId]", false));
  }
  if (request.GetPromptId().empty()) {
    AWS_LOGSTREAM_ERROR("GetPromptFile", "Required field: PromptId, must not be empty");
    return GetPromptFileOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [PromptId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/prompts/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPromptId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/file");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetPromptFileOutcome(result.GetResultWithOwnership()) : GetPromptFileOutcome(std::move(result.GetError()));
}

GetTaskTemplateOutcome ConnectClient::GetTaskTemplate(const GetTaskTemplateRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTaskTemplate", "Required field: InstanceId, is not set");
    return GetTaskTemplateOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetTaskTemplate", "Required field: InstanceId, must not be empty");
    return GetTaskTemplateOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [InstanceId] must not be empty", false));
  }
  if (!request.TaskTemplateIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTaskTemplate", "Required field: TaskTemplateId, is not set");
    return GetTaskTemplateOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [TaskTemplateId]", false));
  }
  if (request.GetTaskTemplateId().empty()) {
    AWS_LOGSTREAM_ERROR("GetTaskTemplate", "Required field: TaskTemplateId, must not be empty");
    return GetTaskTemplateOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [TaskTemplateId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/instance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/task/template/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTaskTemplateId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetTaskTemplateOutcome(result.GetResultWithOwnership())
                            : GetTaskTemplateOutcome(std::move(result.GetError()));
}

GetTestCaseExecutionSummaryOutcome ConnectClient::GetTestCaseExecutionSummary(const GetTestCaseExecutionSummaryRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTestCaseExecutionSummary", "Required field: InstanceId, is not set");
    return GetTestCaseExecutionSummaryOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetTestCaseExecutionSummary", "Required field: InstanceId, must not be empty");
    return GetTestCaseExecutionSummaryOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.TestCaseIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTestCaseExecutionSummary", "Required field: TestCaseId, is not set");
    return GetTestCaseExecutionSummaryOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [TestCaseId]", false));
  }
  if (request.GetTestCaseId().empty()) {
    AWS_LOGSTREAM_ERROR("GetTestCaseExecutionSummary", "Required field: TestCaseId, must not be empty");
    return GetTestCaseExecutionSummaryOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [TestCaseId] must not be empty", false));
  }
  if (!request.TestCaseExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTestCaseExecutionSummary", "Required field: TestCaseExecutionId, is not set");
    return GetTestCaseExecutionSummaryOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [TestCaseExecutionId]", false));
  }
  if (request.GetTestCaseExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetTestCaseExecutionSummary", "Required field: TestCaseExecutionId, must not be empty");
    return GetTestCaseExecutionSummaryOutcome(
        Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                             "Required field [TestCaseExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/test-cases/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTestCaseId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTestCaseExecutionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/summary");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetTestCaseExecutionSummaryOutcome(result.GetResultWithOwnership())
                            : GetTestCaseExecutionSummaryOutcome(std::move(result.GetError()));
}

GetTrafficDistributionOutcome ConnectClient::GetTrafficDistribution(const GetTrafficDistributionRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTrafficDistribution", "Required field: Id, is not set");
    return GetTrafficDistributionOutcome(
        Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("GetTrafficDistribution", "Required field: Id, must not be empty");
    return GetTrafficDistributionOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/traffic-distribution/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetTrafficDistributionOutcome(result.GetResultWithOwnership())
                            : GetTrafficDistributionOutcome(std::move(result.GetError()));
}

ImportPhoneNumberOutcome ConnectClient::ImportPhoneNumber(const ImportPhoneNumberRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/phone-number/import");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ImportPhoneNumberOutcome(result.GetResultWithOwnership())
                            : ImportPhoneNumberOutcome(std::move(result.GetError()));
}

ImportWorkspaceMediaOutcome ConnectClient::ImportWorkspaceMedia(const ImportWorkspaceMediaRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ImportWorkspaceMedia", "Required field: InstanceId, is not set");
    return ImportWorkspaceMediaOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("ImportWorkspaceMedia", "Required field: InstanceId, must not be empty");
    return ImportWorkspaceMediaOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }
  if (!request.WorkspaceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ImportWorkspaceMedia", "Required field: WorkspaceId, is not set");
    return ImportWorkspaceMediaOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [WorkspaceId]", false));
  }
  if (request.GetWorkspaceId().empty()) {
    AWS_LOGSTREAM_ERROR("ImportWorkspaceMedia", "Required field: WorkspaceId, must not be empty");
    return ImportWorkspaceMediaOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/media");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ImportWorkspaceMediaOutcome(result.GetResultWithOwnership())
                            : ImportWorkspaceMediaOutcome(std::move(result.GetError()));
}

ListAgentStatusesOutcome ConnectClient::ListAgentStatuses(const ListAgentStatusesRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAgentStatuses", "Required field: InstanceId, is not set");
    return ListAgentStatusesOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("ListAgentStatuses", "Required field: InstanceId, must not be empty");
    return ListAgentStatusesOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/agent-status/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAgentStatusesOutcome(result.GetResultWithOwnership())
                            : ListAgentStatusesOutcome(std::move(result.GetError()));
}

ListAnalyticsDashboardsOutcome ConnectClient::ListAnalyticsDashboards(const ListAnalyticsDashboardsRequest& request) const {
  if (!request.InstanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAnalyticsDashboards", "Required field: InstanceId, is not set");
    return ListAnalyticsDashboardsOutcome(Aws::Client::AWSError<ConnectErrors>(ConnectErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [InstanceId]", false));
  }
  if (request.GetInstanceId().empty()) {
    AWS_LOGSTREAM_ERROR("ListAnalyticsDashboards", "Required field: InstanceId, must not be empty");
    return ListAnalyticsDashboardsOutcome(Aws::Client::AWSError<ConnectErrors>(
        ConnectErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [InstanceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/analytics-dashboards/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInstanceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAnalyticsDashboardsOutcome(result.GetResultWithOwnership())
                            : ListAnalyticsDashboardsOutcome(std::move(result.GetError()));
}
