/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/connect/model/EvaluateDataTableValuesPaginationTraits.h>
#include <aws/connect/model/GetCurrentMetricDataPaginationTraits.h>
#include <aws/connect/model/GetCurrentUserDataPaginationTraits.h>
#include <aws/connect/model/GetMetricDataPaginationTraits.h>
#include <aws/connect/model/GetMetricDataV2PaginationTraits.h>
#include <aws/connect/model/ListAgentStatusesPaginationTraits.h>
#include <aws/connect/model/ListAnalyticsDashboardsPaginationTraits.h>
#include <aws/connect/model/ListAnalyticsWidgetsPaginationTraits.h>
#include <aws/connect/model/ListApprovedOriginsPaginationTraits.h>
#include <aws/connect/model/ListAttachedFilesConfigurationsPaginationTraits.h>
#include <aws/connect/model/ListAuthenticationProfilesPaginationTraits.h>
#include <aws/connect/model/ListBotsPaginationTraits.h>
#include <aws/connect/model/ListChildHoursOfOperationsPaginationTraits.h>
#include <aws/connect/model/ListContactEvaluationsPaginationTraits.h>
#include <aws/connect/model/ListContactFlowAliasesPaginationTraits.h>
#include <aws/connect/model/ListContactFlowModuleAliasesPaginationTraits.h>
#include <aws/connect/model/ListContactFlowModuleVersionsPaginationTraits.h>
#include <aws/connect/model/ListContactFlowModulesPaginationTraits.h>
#include <aws/connect/model/ListContactFlowVersionsPaginationTraits.h>
#include <aws/connect/model/ListContactFlowsPaginationTraits.h>
#include <aws/connect/model/ListContactReferencesPaginationTraits.h>
#include <aws/connect/model/ListDataTableAttributesPaginationTraits.h>
#include <aws/connect/model/ListDataTablePrimaryValuesPaginationTraits.h>
#include <aws/connect/model/ListDataTableValuesPaginationTraits.h>
#include <aws/connect/model/ListDataTablesPaginationTraits.h>
#include <aws/connect/model/ListDefaultVocabulariesPaginationTraits.h>
#include <aws/connect/model/ListEntitySecurityProfilesPaginationTraits.h>
#include <aws/connect/model/ListEvaluationFormAIVersionsPaginationTraits.h>
#include <aws/connect/model/ListEvaluationFormVersionsPaginationTraits.h>
#include <aws/connect/model/ListEvaluationFormsPaginationTraits.h>
#include <aws/connect/model/ListExtractionDefinitionsPaginationTraits.h>
#include <aws/connect/model/ListFlowAssociationsPaginationTraits.h>
#include <aws/connect/model/ListHoursOfOperationOverridesPaginationTraits.h>
#include <aws/connect/model/ListHoursOfOperationsPaginationTraits.h>
#include <aws/connect/model/ListInstanceAttributesPaginationTraits.h>
#include <aws/connect/model/ListInstanceStorageConfigsPaginationTraits.h>
#include <aws/connect/model/ListInstancesPaginationTraits.h>
#include <aws/connect/model/ListIntegrationAssociationsPaginationTraits.h>
#include <aws/connect/model/ListLambdaFunctionsPaginationTraits.h>
#include <aws/connect/model/ListLexBotsPaginationTraits.h>
#include <aws/connect/model/ListMetricsPaginationTraits.h>
#include <aws/connect/model/ListPhoneNumbersPaginationTraits.h>
#include <aws/connect/model/ListPhoneNumbersV2PaginationTraits.h>
#include <aws/connect/model/ListPredefinedAttributesPaginationTraits.h>
#include <aws/connect/model/ListPromptsPaginationTraits.h>
#include <aws/connect/model/ListQueueQuickConnectsPaginationTraits.h>
#include <aws/connect/model/ListQueuesPaginationTraits.h>
#include <aws/connect/model/ListQuickConnectsPaginationTraits.h>
#include <aws/connect/model/ListRealtimeContactAnalysisSegmentsV2PaginationTraits.h>
#include <aws/connect/model/ListReplicationFindingsPaginationTraits.h>
#include <aws/connect/model/ListRoutingProfileManualAssignmentQueuesPaginationTraits.h>
#include <aws/connect/model/ListRoutingProfileQueuesPaginationTraits.h>
#include <aws/connect/model/ListRoutingProfilesPaginationTraits.h>
#include <aws/connect/model/ListRulesPaginationTraits.h>
#include <aws/connect/model/ListSecurityKeysPaginationTraits.h>
#include <aws/connect/model/ListSecurityProfileAIAgentsPaginationTraits.h>
#include <aws/connect/model/ListSecurityProfileApplicationsPaginationTraits.h>
#include <aws/connect/model/ListSecurityProfileFlowModulesPaginationTraits.h>
#include <aws/connect/model/ListSecurityProfilePermissionsPaginationTraits.h>
#include <aws/connect/model/ListSecurityProfilesPaginationTraits.h>
#include <aws/connect/model/ListTaskTemplatesPaginationTraits.h>
#include <aws/connect/model/ListTestCasesPaginationTraits.h>
#include <aws/connect/model/ListTrafficDistributionGroupUsersPaginationTraits.h>
#include <aws/connect/model/ListTrafficDistributionGroupsPaginationTraits.h>
#include <aws/connect/model/ListUseCasesPaginationTraits.h>
#include <aws/connect/model/ListUserHierarchyGroupsPaginationTraits.h>
#include <aws/connect/model/ListUserProficienciesPaginationTraits.h>
#include <aws/connect/model/ListUsersPaginationTraits.h>
#include <aws/connect/model/ListViewVersionsPaginationTraits.h>
#include <aws/connect/model/ListViewsPaginationTraits.h>
#include <aws/connect/model/ListWorkspacePagesPaginationTraits.h>
#include <aws/connect/model/ListWorkspacesPaginationTraits.h>
#include <aws/connect/model/SearchAgentStatusesPaginationTraits.h>
#include <aws/connect/model/SearchAnalyticsDashboardsPaginationTraits.h>
#include <aws/connect/model/SearchAnalyticsWidgetsPaginationTraits.h>
#include <aws/connect/model/SearchAvailablePhoneNumbersPaginationTraits.h>
#include <aws/connect/model/SearchContactFlowModulesPaginationTraits.h>
#include <aws/connect/model/SearchContactFlowsPaginationTraits.h>
#include <aws/connect/model/SearchContactsPaginationTraits.h>
#include <aws/connect/model/SearchDataTablesPaginationTraits.h>
#include <aws/connect/model/SearchHoursOfOperationOverridesPaginationTraits.h>
#include <aws/connect/model/SearchHoursOfOperationsPaginationTraits.h>
#include <aws/connect/model/SearchMetricsPaginationTraits.h>
#include <aws/connect/model/SearchPredefinedAttributesPaginationTraits.h>
#include <aws/connect/model/SearchPromptsPaginationTraits.h>
#include <aws/connect/model/SearchQueuesPaginationTraits.h>
#include <aws/connect/model/SearchQuickConnectsPaginationTraits.h>
#include <aws/connect/model/SearchResourceTagsPaginationTraits.h>
#include <aws/connect/model/SearchRoutingProfilesPaginationTraits.h>
#include <aws/connect/model/SearchRulesPaginationTraits.h>
#include <aws/connect/model/SearchSecurityProfilesPaginationTraits.h>
#include <aws/connect/model/SearchTaskTemplatesPaginationTraits.h>
#include <aws/connect/model/SearchTestCasesPaginationTraits.h>
#include <aws/connect/model/SearchUserHierarchyGroupsPaginationTraits.h>
#include <aws/connect/model/SearchUsersPaginationTraits.h>
#include <aws/connect/model/SearchViewsPaginationTraits.h>
#include <aws/connect/model/SearchVocabulariesPaginationTraits.h>
#include <aws/connect/model/SearchWorkspaceAssociationsPaginationTraits.h>
#include <aws/connect/model/SearchWorkspacesPaginationTraits.h>
#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>

#include <memory>

namespace Aws {
namespace Connect {

template <typename DerivedClient>
class ConnectPaginationBase {
 public:
  /**
   * Create a paginator for EvaluateDataTableValues operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::EvaluateDataTableValuesRequest,
                                    Pagination::EvaluateDataTableValuesPaginationTraits<DerivedClient>>
  EvaluateDataTableValuesPaginator(const Model::EvaluateDataTableValuesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::EvaluateDataTableValuesRequest,
                                             Pagination::EvaluateDataTableValuesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetCurrentMetricData operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetCurrentMetricDataRequest,
                                    Pagination::GetCurrentMetricDataPaginationTraits<DerivedClient>>
  GetCurrentMetricDataPaginator(const Model::GetCurrentMetricDataRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetCurrentMetricDataRequest,
                                             Pagination::GetCurrentMetricDataPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetCurrentUserData operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetCurrentUserDataRequest,
                                    Pagination::GetCurrentUserDataPaginationTraits<DerivedClient>>
  GetCurrentUserDataPaginator(const Model::GetCurrentUserDataRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetCurrentUserDataRequest,
                                             Pagination::GetCurrentUserDataPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetMetricData operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetMetricDataRequest, Pagination::GetMetricDataPaginationTraits<DerivedClient>>
  GetMetricDataPaginator(const Model::GetMetricDataRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetMetricDataRequest,
                                             Pagination::GetMetricDataPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                       request};
  }

  /**
   * Create a paginator for GetMetricDataV2 operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetMetricDataV2Request,
                                    Pagination::GetMetricDataV2PaginationTraits<DerivedClient>>
  GetMetricDataV2Paginator(const Model::GetMetricDataV2Request& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetMetricDataV2Request,
                                             Pagination::GetMetricDataV2PaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListAgentStatuses operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAgentStatusesRequest,
                                    Pagination::ListAgentStatusesPaginationTraits<DerivedClient>>
  ListAgentStatusesPaginator(const Model::ListAgentStatusesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAgentStatusesRequest,
                                             Pagination::ListAgentStatusesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAnalyticsDashboards operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAnalyticsDashboardsRequest,
                                    Pagination::ListAnalyticsDashboardsPaginationTraits<DerivedClient>>
  ListAnalyticsDashboardsPaginator(const Model::ListAnalyticsDashboardsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAnalyticsDashboardsRequest,
                                             Pagination::ListAnalyticsDashboardsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAnalyticsWidgets operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAnalyticsWidgetsRequest,
                                    Pagination::ListAnalyticsWidgetsPaginationTraits<DerivedClient>>
  ListAnalyticsWidgetsPaginator(const Model::ListAnalyticsWidgetsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAnalyticsWidgetsRequest,
                                             Pagination::ListAnalyticsWidgetsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListApprovedOrigins operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListApprovedOriginsRequest,
                                    Pagination::ListApprovedOriginsPaginationTraits<DerivedClient>>
  ListApprovedOriginsPaginator(const Model::ListApprovedOriginsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListApprovedOriginsRequest,
                                             Pagination::ListApprovedOriginsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAttachedFilesConfigurations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAttachedFilesConfigurationsRequest,
                                    Pagination::ListAttachedFilesConfigurationsPaginationTraits<DerivedClient>>
  ListAttachedFilesConfigurationsPaginator(const Model::ListAttachedFilesConfigurationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAttachedFilesConfigurationsRequest,
                                             Pagination::ListAttachedFilesConfigurationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAuthenticationProfiles operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAuthenticationProfilesRequest,
                                    Pagination::ListAuthenticationProfilesPaginationTraits<DerivedClient>>
  ListAuthenticationProfilesPaginator(const Model::ListAuthenticationProfilesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAuthenticationProfilesRequest,
                                             Pagination::ListAuthenticationProfilesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListBots operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBotsRequest, Pagination::ListBotsPaginationTraits<DerivedClient>>
  ListBotsPaginator(const Model::ListBotsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBotsRequest, Pagination::ListBotsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListChildHoursOfOperations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListChildHoursOfOperationsRequest,
                                    Pagination::ListChildHoursOfOperationsPaginationTraits<DerivedClient>>
  ListChildHoursOfOperationsPaginator(const Model::ListChildHoursOfOperationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListChildHoursOfOperationsRequest,
                                             Pagination::ListChildHoursOfOperationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListContactEvaluations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactEvaluationsRequest,
                                    Pagination::ListContactEvaluationsPaginationTraits<DerivedClient>>
  ListContactEvaluationsPaginator(const Model::ListContactEvaluationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactEvaluationsRequest,
                                             Pagination::ListContactEvaluationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListContactFlowAliases operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactFlowAliasesRequest,
                                    Pagination::ListContactFlowAliasesPaginationTraits<DerivedClient>>
  ListContactFlowAliasesPaginator(const Model::ListContactFlowAliasesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactFlowAliasesRequest,
                                             Pagination::ListContactFlowAliasesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListContactFlowModuleAliases operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactFlowModuleAliasesRequest,
                                    Pagination::ListContactFlowModuleAliasesPaginationTraits<DerivedClient>>
  ListContactFlowModuleAliasesPaginator(const Model::ListContactFlowModuleAliasesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactFlowModuleAliasesRequest,
                                             Pagination::ListContactFlowModuleAliasesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListContactFlowModules operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactFlowModulesRequest,
                                    Pagination::ListContactFlowModulesPaginationTraits<DerivedClient>>
  ListContactFlowModulesPaginator(const Model::ListContactFlowModulesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactFlowModulesRequest,
                                             Pagination::ListContactFlowModulesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListContactFlowModuleVersions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactFlowModuleVersionsRequest,
                                    Pagination::ListContactFlowModuleVersionsPaginationTraits<DerivedClient>>
  ListContactFlowModuleVersionsPaginator(const Model::ListContactFlowModuleVersionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactFlowModuleVersionsRequest,
                                             Pagination::ListContactFlowModuleVersionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListContactFlows operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactFlowsRequest,
                                    Pagination::ListContactFlowsPaginationTraits<DerivedClient>>
  ListContactFlowsPaginator(const Model::ListContactFlowsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactFlowsRequest,
                                             Pagination::ListContactFlowsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListContactFlowVersions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactFlowVersionsRequest,
                                    Pagination::ListContactFlowVersionsPaginationTraits<DerivedClient>>
  ListContactFlowVersionsPaginator(const Model::ListContactFlowVersionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactFlowVersionsRequest,
                                             Pagination::ListContactFlowVersionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListContactReferences operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactReferencesRequest,
                                    Pagination::ListContactReferencesPaginationTraits<DerivedClient>>
  ListContactReferencesPaginator(const Model::ListContactReferencesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListContactReferencesRequest,
                                             Pagination::ListContactReferencesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListDataTableAttributes operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDataTableAttributesRequest,
                                    Pagination::ListDataTableAttributesPaginationTraits<DerivedClient>>
  ListDataTableAttributesPaginator(const Model::ListDataTableAttributesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDataTableAttributesRequest,
                                             Pagination::ListDataTableAttributesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListDataTablePrimaryValues operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDataTablePrimaryValuesRequest,
                                    Pagination::ListDataTablePrimaryValuesPaginationTraits<DerivedClient>>
  ListDataTablePrimaryValuesPaginator(const Model::ListDataTablePrimaryValuesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDataTablePrimaryValuesRequest,
                                             Pagination::ListDataTablePrimaryValuesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListDataTables operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDataTablesRequest, Pagination::ListDataTablesPaginationTraits<DerivedClient>>
  ListDataTablesPaginator(const Model::ListDataTablesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDataTablesRequest,
                                             Pagination::ListDataTablesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for ListDataTableValues operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDataTableValuesRequest,
                                    Pagination::ListDataTableValuesPaginationTraits<DerivedClient>>
  ListDataTableValuesPaginator(const Model::ListDataTableValuesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDataTableValuesRequest,
                                             Pagination::ListDataTableValuesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListDefaultVocabularies operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDefaultVocabulariesRequest,
                                    Pagination::ListDefaultVocabulariesPaginationTraits<DerivedClient>>
  ListDefaultVocabulariesPaginator(const Model::ListDefaultVocabulariesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDefaultVocabulariesRequest,
                                             Pagination::ListDefaultVocabulariesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListEntitySecurityProfiles operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEntitySecurityProfilesRequest,
                                    Pagination::ListEntitySecurityProfilesPaginationTraits<DerivedClient>>
  ListEntitySecurityProfilesPaginator(const Model::ListEntitySecurityProfilesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEntitySecurityProfilesRequest,
                                             Pagination::ListEntitySecurityProfilesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListEvaluationFormAIVersions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEvaluationFormAIVersionsRequest,
                                    Pagination::ListEvaluationFormAIVersionsPaginationTraits<DerivedClient>>
  ListEvaluationFormAIVersionsPaginator(const Model::ListEvaluationFormAIVersionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEvaluationFormAIVersionsRequest,
                                             Pagination::ListEvaluationFormAIVersionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListEvaluationForms operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEvaluationFormsRequest,
                                    Pagination::ListEvaluationFormsPaginationTraits<DerivedClient>>
  ListEvaluationFormsPaginator(const Model::ListEvaluationFormsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEvaluationFormsRequest,
                                             Pagination::ListEvaluationFormsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListEvaluationFormVersions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEvaluationFormVersionsRequest,
                                    Pagination::ListEvaluationFormVersionsPaginationTraits<DerivedClient>>
  ListEvaluationFormVersionsPaginator(const Model::ListEvaluationFormVersionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEvaluationFormVersionsRequest,
                                             Pagination::ListEvaluationFormVersionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListExtractionDefinitions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListExtractionDefinitionsRequest,
                                    Pagination::ListExtractionDefinitionsPaginationTraits<DerivedClient>>
  ListExtractionDefinitionsPaginator(const Model::ListExtractionDefinitionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListExtractionDefinitionsRequest,
                                             Pagination::ListExtractionDefinitionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListFlowAssociations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFlowAssociationsRequest,
                                    Pagination::ListFlowAssociationsPaginationTraits<DerivedClient>>
  ListFlowAssociationsPaginator(const Model::ListFlowAssociationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFlowAssociationsRequest,
                                             Pagination::ListFlowAssociationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListHoursOfOperationOverrides operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHoursOfOperationOverridesRequest,
                                    Pagination::ListHoursOfOperationOverridesPaginationTraits<DerivedClient>>
  ListHoursOfOperationOverridesPaginator(const Model::ListHoursOfOperationOverridesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHoursOfOperationOverridesRequest,
                                             Pagination::ListHoursOfOperationOverridesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListHoursOfOperations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHoursOfOperationsRequest,
                                    Pagination::ListHoursOfOperationsPaginationTraits<DerivedClient>>
  ListHoursOfOperationsPaginator(const Model::ListHoursOfOperationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHoursOfOperationsRequest,
                                             Pagination::ListHoursOfOperationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListInstanceAttributes operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListInstanceAttributesRequest,
                                    Pagination::ListInstanceAttributesPaginationTraits<DerivedClient>>
  ListInstanceAttributesPaginator(const Model::ListInstanceAttributesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListInstanceAttributesRequest,
                                             Pagination::ListInstanceAttributesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListInstances operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListInstancesRequest, Pagination::ListInstancesPaginationTraits<DerivedClient>>
  ListInstancesPaginator(const Model::ListInstancesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListInstancesRequest,
                                             Pagination::ListInstancesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                       request};
  }

  /**
   * Create a paginator for ListInstanceStorageConfigs operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListInstanceStorageConfigsRequest,
                                    Pagination::ListInstanceStorageConfigsPaginationTraits<DerivedClient>>
  ListInstanceStorageConfigsPaginator(const Model::ListInstanceStorageConfigsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListInstanceStorageConfigsRequest,
                                             Pagination::ListInstanceStorageConfigsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListIntegrationAssociations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListIntegrationAssociationsRequest,
                                    Pagination::ListIntegrationAssociationsPaginationTraits<DerivedClient>>
  ListIntegrationAssociationsPaginator(const Model::ListIntegrationAssociationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListIntegrationAssociationsRequest,
                                             Pagination::ListIntegrationAssociationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListLambdaFunctions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListLambdaFunctionsRequest,
                                    Pagination::ListLambdaFunctionsPaginationTraits<DerivedClient>>
  ListLambdaFunctionsPaginator(const Model::ListLambdaFunctionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListLambdaFunctionsRequest,
                                             Pagination::ListLambdaFunctionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListLexBots operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListLexBotsRequest, Pagination::ListLexBotsPaginationTraits<DerivedClient>>
  ListLexBotsPaginator(const Model::ListLexBotsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListLexBotsRequest,
                                             Pagination::ListLexBotsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                     request};
  }

  /**
   * Create a paginator for ListMetrics operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListMetricsRequest, Pagination::ListMetricsPaginationTraits<DerivedClient>>
  ListMetricsPaginator(const Model::ListMetricsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListMetricsRequest,
                                             Pagination::ListMetricsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                     request};
  }

  /**
   * Create a paginator for ListPhoneNumbers operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPhoneNumbersRequest,
                                    Pagination::ListPhoneNumbersPaginationTraits<DerivedClient>>
  ListPhoneNumbersPaginator(const Model::ListPhoneNumbersRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPhoneNumbersRequest,
                                             Pagination::ListPhoneNumbersPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListPhoneNumbersV2 operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPhoneNumbersV2Request,
                                    Pagination::ListPhoneNumbersV2PaginationTraits<DerivedClient>>
  ListPhoneNumbersV2Paginator(const Model::ListPhoneNumbersV2Request& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPhoneNumbersV2Request,
                                             Pagination::ListPhoneNumbersV2PaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPredefinedAttributes operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPredefinedAttributesRequest,
                                    Pagination::ListPredefinedAttributesPaginationTraits<DerivedClient>>
  ListPredefinedAttributesPaginator(const Model::ListPredefinedAttributesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPredefinedAttributesRequest,
                                             Pagination::ListPredefinedAttributesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPrompts operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPromptsRequest, Pagination::ListPromptsPaginationTraits<DerivedClient>>
  ListPromptsPaginator(const Model::ListPromptsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPromptsRequest,
                                             Pagination::ListPromptsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                     request};
  }

  /**
   * Create a paginator for ListQueueQuickConnects operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListQueueQuickConnectsRequest,
                                    Pagination::ListQueueQuickConnectsPaginationTraits<DerivedClient>>
  ListQueueQuickConnectsPaginator(const Model::ListQueueQuickConnectsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListQueueQuickConnectsRequest,
                                             Pagination::ListQueueQuickConnectsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListQueues operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListQueuesRequest, Pagination::ListQueuesPaginationTraits<DerivedClient>>
  ListQueuesPaginator(const Model::ListQueuesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListQueuesRequest,
                                             Pagination::ListQueuesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                    request};
  }

  /**
   * Create a paginator for ListQuickConnects operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListQuickConnectsRequest,
                                    Pagination::ListQuickConnectsPaginationTraits<DerivedClient>>
  ListQuickConnectsPaginator(const Model::ListQuickConnectsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListQuickConnectsRequest,
                                             Pagination::ListQuickConnectsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListRealtimeContactAnalysisSegmentsV2 operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListRealtimeContactAnalysisSegmentsV2Request,
                                    Pagination::ListRealtimeContactAnalysisSegmentsV2PaginationTraits<DerivedClient>>
  ListRealtimeContactAnalysisSegmentsV2Paginator(const Model::ListRealtimeContactAnalysisSegmentsV2Request& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListRealtimeContactAnalysisSegmentsV2Request,
                                             Pagination::ListRealtimeContactAnalysisSegmentsV2PaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListReplicationFindings operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListReplicationFindingsRequest,
                                    Pagination::ListReplicationFindingsPaginationTraits<DerivedClient>>
  ListReplicationFindingsPaginator(const Model::ListReplicationFindingsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListReplicationFindingsRequest,
                                             Pagination::ListReplicationFindingsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListRoutingProfileManualAssignmentQueues operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListRoutingProfileManualAssignmentQueuesRequest,
                                    Pagination::ListRoutingProfileManualAssignmentQueuesPaginationTraits<DerivedClient>>
  ListRoutingProfileManualAssignmentQueuesPaginator(const Model::ListRoutingProfileManualAssignmentQueuesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListRoutingProfileManualAssignmentQueuesRequest,
                                             Pagination::ListRoutingProfileManualAssignmentQueuesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListRoutingProfileQueues operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListRoutingProfileQueuesRequest,
                                    Pagination::ListRoutingProfileQueuesPaginationTraits<DerivedClient>>
  ListRoutingProfileQueuesPaginator(const Model::ListRoutingProfileQueuesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListRoutingProfileQueuesRequest,
                                             Pagination::ListRoutingProfileQueuesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListRoutingProfiles operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListRoutingProfilesRequest,
                                    Pagination::ListRoutingProfilesPaginationTraits<DerivedClient>>
  ListRoutingProfilesPaginator(const Model::ListRoutingProfilesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListRoutingProfilesRequest,
                                             Pagination::ListRoutingProfilesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListRules operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListRulesRequest, Pagination::ListRulesPaginationTraits<DerivedClient>>
  ListRulesPaginator(const Model::ListRulesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListRulesRequest, Pagination::ListRulesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListSecurityKeys operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecurityKeysRequest,
                                    Pagination::ListSecurityKeysPaginationTraits<DerivedClient>>
  ListSecurityKeysPaginator(const Model::ListSecurityKeysRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecurityKeysRequest,
                                             Pagination::ListSecurityKeysPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListSecurityProfileAIAgents operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecurityProfileAIAgentsRequest,
                                    Pagination::ListSecurityProfileAIAgentsPaginationTraits<DerivedClient>>
  ListSecurityProfileAIAgentsPaginator(const Model::ListSecurityProfileAIAgentsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecurityProfileAIAgentsRequest,
                                             Pagination::ListSecurityProfileAIAgentsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListSecurityProfileApplications operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecurityProfileApplicationsRequest,
                                    Pagination::ListSecurityProfileApplicationsPaginationTraits<DerivedClient>>
  ListSecurityProfileApplicationsPaginator(const Model::ListSecurityProfileApplicationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecurityProfileApplicationsRequest,
                                             Pagination::ListSecurityProfileApplicationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListSecurityProfileFlowModules operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecurityProfileFlowModulesRequest,
                                    Pagination::ListSecurityProfileFlowModulesPaginationTraits<DerivedClient>>
  ListSecurityProfileFlowModulesPaginator(const Model::ListSecurityProfileFlowModulesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecurityProfileFlowModulesRequest,
                                             Pagination::ListSecurityProfileFlowModulesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListSecurityProfilePermissions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecurityProfilePermissionsRequest,
                                    Pagination::ListSecurityProfilePermissionsPaginationTraits<DerivedClient>>
  ListSecurityProfilePermissionsPaginator(const Model::ListSecurityProfilePermissionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecurityProfilePermissionsRequest,
                                             Pagination::ListSecurityProfilePermissionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListSecurityProfiles operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecurityProfilesRequest,
                                    Pagination::ListSecurityProfilesPaginationTraits<DerivedClient>>
  ListSecurityProfilesPaginator(const Model::ListSecurityProfilesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecurityProfilesRequest,
                                             Pagination::ListSecurityProfilesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListTaskTemplates operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTaskTemplatesRequest,
                                    Pagination::ListTaskTemplatesPaginationTraits<DerivedClient>>
  ListTaskTemplatesPaginator(const Model::ListTaskTemplatesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTaskTemplatesRequest,
                                             Pagination::ListTaskTemplatesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListTestCases operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTestCasesRequest, Pagination::ListTestCasesPaginationTraits<DerivedClient>>
  ListTestCasesPaginator(const Model::ListTestCasesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTestCasesRequest,
                                             Pagination::ListTestCasesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                       request};
  }

  /**
   * Create a paginator for ListTrafficDistributionGroups operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTrafficDistributionGroupsRequest,
                                    Pagination::ListTrafficDistributionGroupsPaginationTraits<DerivedClient>>
  ListTrafficDistributionGroupsPaginator(const Model::ListTrafficDistributionGroupsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTrafficDistributionGroupsRequest,
                                             Pagination::ListTrafficDistributionGroupsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListTrafficDistributionGroupUsers operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTrafficDistributionGroupUsersRequest,
                                    Pagination::ListTrafficDistributionGroupUsersPaginationTraits<DerivedClient>>
  ListTrafficDistributionGroupUsersPaginator(const Model::ListTrafficDistributionGroupUsersRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTrafficDistributionGroupUsersRequest,
                                             Pagination::ListTrafficDistributionGroupUsersPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListUseCases operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListUseCasesRequest, Pagination::ListUseCasesPaginationTraits<DerivedClient>>
  ListUseCasesPaginator(const Model::ListUseCasesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListUseCasesRequest,
                                             Pagination::ListUseCasesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }

  /**
   * Create a paginator for ListUserHierarchyGroups operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListUserHierarchyGroupsRequest,
                                    Pagination::ListUserHierarchyGroupsPaginationTraits<DerivedClient>>
  ListUserHierarchyGroupsPaginator(const Model::ListUserHierarchyGroupsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListUserHierarchyGroupsRequest,
                                             Pagination::ListUserHierarchyGroupsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListUserProficiencies operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListUserProficienciesRequest,
                                    Pagination::ListUserProficienciesPaginationTraits<DerivedClient>>
  ListUserProficienciesPaginator(const Model::ListUserProficienciesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListUserProficienciesRequest,
                                             Pagination::ListUserProficienciesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListUsers operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListUsersRequest, Pagination::ListUsersPaginationTraits<DerivedClient>>
  ListUsersPaginator(const Model::ListUsersRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListUsersRequest, Pagination::ListUsersPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListViews operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListViewsRequest, Pagination::ListViewsPaginationTraits<DerivedClient>>
  ListViewsPaginator(const Model::ListViewsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListViewsRequest, Pagination::ListViewsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListViewVersions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListViewVersionsRequest,
                                    Pagination::ListViewVersionsPaginationTraits<DerivedClient>>
  ListViewVersionsPaginator(const Model::ListViewVersionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListViewVersionsRequest,
                                             Pagination::ListViewVersionsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListWorkspacePages operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListWorkspacePagesRequest,
                                    Pagination::ListWorkspacePagesPaginationTraits<DerivedClient>>
  ListWorkspacePagesPaginator(const Model::ListWorkspacePagesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListWorkspacePagesRequest,
                                             Pagination::ListWorkspacePagesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListWorkspaces operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListWorkspacesRequest, Pagination::ListWorkspacesPaginationTraits<DerivedClient>>
  ListWorkspacesPaginator(const Model::ListWorkspacesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListWorkspacesRequest,
                                             Pagination::ListWorkspacesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for SearchAgentStatuses operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchAgentStatusesRequest,
                                    Pagination::SearchAgentStatusesPaginationTraits<DerivedClient>>
  SearchAgentStatusesPaginator(const Model::SearchAgentStatusesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchAgentStatusesRequest,
                                             Pagination::SearchAgentStatusesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchAnalyticsDashboards operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchAnalyticsDashboardsRequest,
                                    Pagination::SearchAnalyticsDashboardsPaginationTraits<DerivedClient>>
  SearchAnalyticsDashboardsPaginator(const Model::SearchAnalyticsDashboardsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchAnalyticsDashboardsRequest,
                                             Pagination::SearchAnalyticsDashboardsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchAnalyticsWidgets operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchAnalyticsWidgetsRequest,
                                    Pagination::SearchAnalyticsWidgetsPaginationTraits<DerivedClient>>
  SearchAnalyticsWidgetsPaginator(const Model::SearchAnalyticsWidgetsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchAnalyticsWidgetsRequest,
                                             Pagination::SearchAnalyticsWidgetsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchAvailablePhoneNumbers operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchAvailablePhoneNumbersRequest,
                                    Pagination::SearchAvailablePhoneNumbersPaginationTraits<DerivedClient>>
  SearchAvailablePhoneNumbersPaginator(const Model::SearchAvailablePhoneNumbersRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchAvailablePhoneNumbersRequest,
                                             Pagination::SearchAvailablePhoneNumbersPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchContactFlowModules operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchContactFlowModulesRequest,
                                    Pagination::SearchContactFlowModulesPaginationTraits<DerivedClient>>
  SearchContactFlowModulesPaginator(const Model::SearchContactFlowModulesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchContactFlowModulesRequest,
                                             Pagination::SearchContactFlowModulesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchContactFlows operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchContactFlowsRequest,
                                    Pagination::SearchContactFlowsPaginationTraits<DerivedClient>>
  SearchContactFlowsPaginator(const Model::SearchContactFlowsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchContactFlowsRequest,
                                             Pagination::SearchContactFlowsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchContacts operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchContactsRequest, Pagination::SearchContactsPaginationTraits<DerivedClient>>
  SearchContactsPaginator(const Model::SearchContactsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchContactsRequest,
                                             Pagination::SearchContactsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for SearchDataTables operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchDataTablesRequest,
                                    Pagination::SearchDataTablesPaginationTraits<DerivedClient>>
  SearchDataTablesPaginator(const Model::SearchDataTablesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchDataTablesRequest,
                                             Pagination::SearchDataTablesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for SearchHoursOfOperationOverrides operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchHoursOfOperationOverridesRequest,
                                    Pagination::SearchHoursOfOperationOverridesPaginationTraits<DerivedClient>>
  SearchHoursOfOperationOverridesPaginator(const Model::SearchHoursOfOperationOverridesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchHoursOfOperationOverridesRequest,
                                             Pagination::SearchHoursOfOperationOverridesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchHoursOfOperations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchHoursOfOperationsRequest,
                                    Pagination::SearchHoursOfOperationsPaginationTraits<DerivedClient>>
  SearchHoursOfOperationsPaginator(const Model::SearchHoursOfOperationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchHoursOfOperationsRequest,
                                             Pagination::SearchHoursOfOperationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchMetrics operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchMetricsRequest, Pagination::SearchMetricsPaginationTraits<DerivedClient>>
  SearchMetricsPaginator(const Model::SearchMetricsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchMetricsRequest,
                                             Pagination::SearchMetricsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                       request};
  }

  /**
   * Create a paginator for SearchPredefinedAttributes operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchPredefinedAttributesRequest,
                                    Pagination::SearchPredefinedAttributesPaginationTraits<DerivedClient>>
  SearchPredefinedAttributesPaginator(const Model::SearchPredefinedAttributesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchPredefinedAttributesRequest,
                                             Pagination::SearchPredefinedAttributesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchPrompts operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchPromptsRequest, Pagination::SearchPromptsPaginationTraits<DerivedClient>>
  SearchPromptsPaginator(const Model::SearchPromptsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchPromptsRequest,
                                             Pagination::SearchPromptsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                       request};
  }

  /**
   * Create a paginator for SearchQueues operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchQueuesRequest, Pagination::SearchQueuesPaginationTraits<DerivedClient>>
  SearchQueuesPaginator(const Model::SearchQueuesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchQueuesRequest,
                                             Pagination::SearchQueuesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }

  /**
   * Create a paginator for SearchQuickConnects operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchQuickConnectsRequest,
                                    Pagination::SearchQuickConnectsPaginationTraits<DerivedClient>>
  SearchQuickConnectsPaginator(const Model::SearchQuickConnectsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchQuickConnectsRequest,
                                             Pagination::SearchQuickConnectsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchResourceTags operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchResourceTagsRequest,
                                    Pagination::SearchResourceTagsPaginationTraits<DerivedClient>>
  SearchResourceTagsPaginator(const Model::SearchResourceTagsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchResourceTagsRequest,
                                             Pagination::SearchResourceTagsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchRoutingProfiles operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchRoutingProfilesRequest,
                                    Pagination::SearchRoutingProfilesPaginationTraits<DerivedClient>>
  SearchRoutingProfilesPaginator(const Model::SearchRoutingProfilesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchRoutingProfilesRequest,
                                             Pagination::SearchRoutingProfilesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchRules operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchRulesRequest, Pagination::SearchRulesPaginationTraits<DerivedClient>>
  SearchRulesPaginator(const Model::SearchRulesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchRulesRequest,
                                             Pagination::SearchRulesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                     request};
  }

  /**
   * Create a paginator for SearchSecurityProfiles operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchSecurityProfilesRequest,
                                    Pagination::SearchSecurityProfilesPaginationTraits<DerivedClient>>
  SearchSecurityProfilesPaginator(const Model::SearchSecurityProfilesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchSecurityProfilesRequest,
                                             Pagination::SearchSecurityProfilesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchTaskTemplates operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchTaskTemplatesRequest,
                                    Pagination::SearchTaskTemplatesPaginationTraits<DerivedClient>>
  SearchTaskTemplatesPaginator(const Model::SearchTaskTemplatesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchTaskTemplatesRequest,
                                             Pagination::SearchTaskTemplatesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchTestCases operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchTestCasesRequest,
                                    Pagination::SearchTestCasesPaginationTraits<DerivedClient>>
  SearchTestCasesPaginator(const Model::SearchTestCasesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchTestCasesRequest,
                                             Pagination::SearchTestCasesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for SearchUserHierarchyGroups operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchUserHierarchyGroupsRequest,
                                    Pagination::SearchUserHierarchyGroupsPaginationTraits<DerivedClient>>
  SearchUserHierarchyGroupsPaginator(const Model::SearchUserHierarchyGroupsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchUserHierarchyGroupsRequest,
                                             Pagination::SearchUserHierarchyGroupsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchUsers operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchUsersRequest, Pagination::SearchUsersPaginationTraits<DerivedClient>>
  SearchUsersPaginator(const Model::SearchUsersRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchUsersRequest,
                                             Pagination::SearchUsersPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                     request};
  }

  /**
   * Create a paginator for SearchViews operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchViewsRequest, Pagination::SearchViewsPaginationTraits<DerivedClient>>
  SearchViewsPaginator(const Model::SearchViewsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchViewsRequest,
                                             Pagination::SearchViewsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                     request};
  }

  /**
   * Create a paginator for SearchVocabularies operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchVocabulariesRequest,
                                    Pagination::SearchVocabulariesPaginationTraits<DerivedClient>>
  SearchVocabulariesPaginator(const Model::SearchVocabulariesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchVocabulariesRequest,
                                             Pagination::SearchVocabulariesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchWorkspaceAssociations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchWorkspaceAssociationsRequest,
                                    Pagination::SearchWorkspaceAssociationsPaginationTraits<DerivedClient>>
  SearchWorkspaceAssociationsPaginator(const Model::SearchWorkspaceAssociationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchWorkspaceAssociationsRequest,
                                             Pagination::SearchWorkspaceAssociationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchWorkspaces operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchWorkspacesRequest,
                                    Pagination::SearchWorkspacesPaginationTraits<DerivedClient>>
  SearchWorkspacesPaginator(const Model::SearchWorkspacesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchWorkspacesRequest,
                                             Pagination::SearchWorkspacesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }
};
}  // namespace Connect
}  // namespace Aws
