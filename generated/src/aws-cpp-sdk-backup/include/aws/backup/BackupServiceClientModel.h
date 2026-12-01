/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/backup/BackupEndpointProvider.h>
#include <aws/backup/BackupErrors.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in BackupClient header */
#include <aws/backup/model/CancelLegalHoldResult.h>
#include <aws/backup/model/CreateBackupAccessPointResult.h>
#include <aws/backup/model/CreateBackupPlanResult.h>
#include <aws/backup/model/CreateBackupSelectionResult.h>
#include <aws/backup/model/CreateBackupVaultResult.h>
#include <aws/backup/model/CreateFrameworkResult.h>
#include <aws/backup/model/CreateLegalHoldResult.h>
#include <aws/backup/model/CreateLocalBackupVaultResult.h>
#include <aws/backup/model/CreateLogicallyAirGappedBackupVaultResult.h>
#include <aws/backup/model/CreateReportPlanResult.h>
#include <aws/backup/model/CreateRestoreAccessBackupVaultResult.h>
#include <aws/backup/model/CreateRestoreTestingPlanResult.h>
#include <aws/backup/model/CreateRestoreTestingSelectionResult.h>
#include <aws/backup/model/CreateTieringConfigurationResult.h>
#include <aws/backup/model/DeleteBackupPlanResult.h>
#include <aws/backup/model/DeleteTieringConfigurationResult.h>
#include <aws/backup/model/DescribeBackupAccessPointResult.h>
#include <aws/backup/model/DescribeBackupJobResult.h>
#include <aws/backup/model/DescribeBackupVaultResult.h>
#include <aws/backup/model/DescribeCopyJobResult.h>
#include <aws/backup/model/DescribeFrameworkResult.h>
#include <aws/backup/model/DescribeGlobalSettingsRequest.h>
#include <aws/backup/model/DescribeGlobalSettingsResult.h>
#include <aws/backup/model/DescribeProtectedResourceResult.h>
#include <aws/backup/model/DescribeRecoveryPointResult.h>
#include <aws/backup/model/DescribeRegionSettingsRequest.h>
#include <aws/backup/model/DescribeRegionSettingsResult.h>
#include <aws/backup/model/DescribeReportJobResult.h>
#include <aws/backup/model/DescribeReportPlanResult.h>
#include <aws/backup/model/DescribeRestoreJobResult.h>
#include <aws/backup/model/DescribeScanJobResult.h>
#include <aws/backup/model/ExportBackupPlanTemplateResult.h>
#include <aws/backup/model/GetBackupPlanFromJSONResult.h>
#include <aws/backup/model/GetBackupPlanFromTemplateResult.h>
#include <aws/backup/model/GetBackupPlanResult.h>
#include <aws/backup/model/GetBackupSelectionResult.h>
#include <aws/backup/model/GetBackupVaultAccessPolicyResult.h>
#include <aws/backup/model/GetBackupVaultNotificationsResult.h>
#include <aws/backup/model/GetLegalHoldResult.h>
#include <aws/backup/model/GetPITRMalwareScanResultsResult.h>
#include <aws/backup/model/GetRecoveryPointIndexDetailsResult.h>
#include <aws/backup/model/GetRecoveryPointRestoreMetadataResult.h>
#include <aws/backup/model/GetRestoreJobMetadataResult.h>
#include <aws/backup/model/GetRestoreTestingInferredMetadataResult.h>
#include <aws/backup/model/GetRestoreTestingPlanResult.h>
#include <aws/backup/model/GetRestoreTestingSelectionResult.h>
#include <aws/backup/model/GetSupportedResourceTypesRequest.h>
#include <aws/backup/model/GetSupportedResourceTypesResult.h>
#include <aws/backup/model/GetTieringConfigurationResult.h>
#include <aws/backup/model/ListBackupAccessPointsByRecoveryPointResult.h>
#include <aws/backup/model/ListBackupAccessPointsByResourceResult.h>
#include <aws/backup/model/ListBackupAccessPointsRequest.h>
#include <aws/backup/model/ListBackupAccessPointsResult.h>
#include <aws/backup/model/ListBackupJobSummariesRequest.h>
#include <aws/backup/model/ListBackupJobSummariesResult.h>
#include <aws/backup/model/ListBackupJobsRequest.h>
#include <aws/backup/model/ListBackupJobsResult.h>
#include <aws/backup/model/ListBackupPlanTemplatesRequest.h>
#include <aws/backup/model/ListBackupPlanTemplatesResult.h>
#include <aws/backup/model/ListBackupPlanVersionsResult.h>
#include <aws/backup/model/ListBackupPlansRequest.h>
#include <aws/backup/model/ListBackupPlansResult.h>
#include <aws/backup/model/ListBackupSelectionsResult.h>
#include <aws/backup/model/ListBackupVaultsRequest.h>
#include <aws/backup/model/ListBackupVaultsResult.h>
#include <aws/backup/model/ListCopyJobSummariesRequest.h>
#include <aws/backup/model/ListCopyJobSummariesResult.h>
#include <aws/backup/model/ListCopyJobsRequest.h>
#include <aws/backup/model/ListCopyJobsResult.h>
#include <aws/backup/model/ListFrameworksRequest.h>
#include <aws/backup/model/ListFrameworksResult.h>
#include <aws/backup/model/ListIndexedRecoveryPointsRequest.h>
#include <aws/backup/model/ListIndexedRecoveryPointsResult.h>
#include <aws/backup/model/ListLegalHoldsRequest.h>
#include <aws/backup/model/ListLegalHoldsResult.h>
#include <aws/backup/model/ListProtectedResourcesByBackupVaultResult.h>
#include <aws/backup/model/ListProtectedResourcesRequest.h>
#include <aws/backup/model/ListProtectedResourcesResult.h>
#include <aws/backup/model/ListRecoveryPointsByBackupVaultResult.h>
#include <aws/backup/model/ListRecoveryPointsByLegalHoldResult.h>
#include <aws/backup/model/ListRecoveryPointsByResourceResult.h>
#include <aws/backup/model/ListReportJobsRequest.h>
#include <aws/backup/model/ListReportJobsResult.h>
#include <aws/backup/model/ListReportPlansRequest.h>
#include <aws/backup/model/ListReportPlansResult.h>
#include <aws/backup/model/ListRestoreAccessBackupVaultsResult.h>
#include <aws/backup/model/ListRestoreJobSummariesRequest.h>
#include <aws/backup/model/ListRestoreJobSummariesResult.h>
#include <aws/backup/model/ListRestoreJobsByProtectedResourceResult.h>
#include <aws/backup/model/ListRestoreJobsRequest.h>
#include <aws/backup/model/ListRestoreJobsResult.h>
#include <aws/backup/model/ListRestoreTestingPlansRequest.h>
#include <aws/backup/model/ListRestoreTestingPlansResult.h>
#include <aws/backup/model/ListRestoreTestingSelectionsResult.h>
#include <aws/backup/model/ListScanJobSummariesRequest.h>
#include <aws/backup/model/ListScanJobSummariesResult.h>
#include <aws/backup/model/ListScanJobsRequest.h>
#include <aws/backup/model/ListScanJobsResult.h>
#include <aws/backup/model/ListTagsResult.h>
#include <aws/backup/model/ListTieringConfigurationsRequest.h>
#include <aws/backup/model/ListTieringConfigurationsResult.h>
#include <aws/backup/model/StartBackupJobResult.h>
#include <aws/backup/model/StartCopyJobResult.h>
#include <aws/backup/model/StartReportJobResult.h>
#include <aws/backup/model/StartRestoreJobResult.h>
#include <aws/backup/model/StartScanJobResult.h>
#include <aws/backup/model/UpdateBackupPlanResult.h>
#include <aws/backup/model/UpdateFrameworkResult.h>
#include <aws/backup/model/UpdateGlobalSettingsRequest.h>
#include <aws/backup/model/UpdateRecoveryPointIndexSettingsResult.h>
#include <aws/backup/model/UpdateRecoveryPointLifecycleResult.h>
#include <aws/backup/model/UpdateRegionSettingsRequest.h>
#include <aws/backup/model/UpdateReportPlanResult.h>
#include <aws/backup/model/UpdateRestoreTestingPlanResult.h>
#include <aws/backup/model/UpdateRestoreTestingSelectionResult.h>
#include <aws/backup/model/UpdateTieringConfigurationResult.h>
#include <aws/core/NoResult.h>
/* End of service model headers required in BackupClient header */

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

namespace Backup {
using BackupClientConfiguration = Aws::Client::GenericClientConfiguration;
using BackupEndpointProviderBase = Aws::Backup::Endpoint::BackupEndpointProviderBase;
using BackupEndpointProvider = Aws::Backup::Endpoint::BackupEndpointProvider;

namespace Model {
/* Service model forward declarations required in BackupClient header */
class AssociateBackupVaultMpaApprovalTeamRequest;
class CancelLegalHoldRequest;
class CreateBackupAccessPointRequest;
class CreateBackupPlanRequest;
class CreateBackupSelectionRequest;
class CreateBackupVaultRequest;
class CreateFrameworkRequest;
class CreateLegalHoldRequest;
class CreateLocalBackupVaultRequest;
class CreateLogicallyAirGappedBackupVaultRequest;
class CreateReportPlanRequest;
class CreateRestoreAccessBackupVaultRequest;
class CreateRestoreTestingPlanRequest;
class CreateRestoreTestingSelectionRequest;
class CreateTieringConfigurationRequest;
class DeleteBackupAccessPointRequest;
class DeleteBackupPlanRequest;
class DeleteBackupSelectionRequest;
class DeleteBackupVaultRequest;
class DeleteBackupVaultAccessPolicyRequest;
class DeleteBackupVaultLockConfigurationRequest;
class DeleteBackupVaultNotificationsRequest;
class DeleteFrameworkRequest;
class DeleteRecoveryPointRequest;
class DeleteReportPlanRequest;
class DeleteRestoreTestingPlanRequest;
class DeleteRestoreTestingSelectionRequest;
class DeleteTieringConfigurationRequest;
class DescribeBackupAccessPointRequest;
class DescribeBackupJobRequest;
class DescribeBackupVaultRequest;
class DescribeCopyJobRequest;
class DescribeFrameworkRequest;
class DescribeGlobalSettingsRequest;
class DescribeProtectedResourceRequest;
class DescribeRecoveryPointRequest;
class DescribeRegionSettingsRequest;
class DescribeReportJobRequest;
class DescribeReportPlanRequest;
class DescribeRestoreJobRequest;
class DescribeScanJobRequest;
class DisassociateBackupVaultMpaApprovalTeamRequest;
class DisassociateRecoveryPointRequest;
class DisassociateRecoveryPointFromParentRequest;
class ExportBackupPlanTemplateRequest;
class GetBackupPlanRequest;
class GetBackupPlanFromJSONRequest;
class GetBackupPlanFromTemplateRequest;
class GetBackupSelectionRequest;
class GetBackupVaultAccessPolicyRequest;
class GetBackupVaultNotificationsRequest;
class GetLegalHoldRequest;
class GetPITRMalwareScanResultsRequest;
class GetRecoveryPointIndexDetailsRequest;
class GetRecoveryPointRestoreMetadataRequest;
class GetRestoreJobMetadataRequest;
class GetRestoreTestingInferredMetadataRequest;
class GetRestoreTestingPlanRequest;
class GetRestoreTestingSelectionRequest;
class GetSupportedResourceTypesRequest;
class GetTieringConfigurationRequest;
class ListBackupAccessPointsRequest;
class ListBackupAccessPointsByRecoveryPointRequest;
class ListBackupAccessPointsByResourceRequest;
class ListBackupJobSummariesRequest;
class ListBackupJobsRequest;
class ListBackupPlanTemplatesRequest;
class ListBackupPlanVersionsRequest;
class ListBackupPlansRequest;
class ListBackupSelectionsRequest;
class ListBackupVaultsRequest;
class ListCopyJobSummariesRequest;
class ListCopyJobsRequest;
class ListFrameworksRequest;
class ListIndexedRecoveryPointsRequest;
class ListLegalHoldsRequest;
class ListProtectedResourcesRequest;
class ListProtectedResourcesByBackupVaultRequest;
class ListRecoveryPointsByBackupVaultRequest;
class ListRecoveryPointsByLegalHoldRequest;
class ListRecoveryPointsByResourceRequest;
class ListReportJobsRequest;
class ListReportPlansRequest;
class ListRestoreAccessBackupVaultsRequest;
class ListRestoreJobSummariesRequest;
class ListRestoreJobsRequest;
class ListRestoreJobsByProtectedResourceRequest;
class ListRestoreTestingPlansRequest;
class ListRestoreTestingSelectionsRequest;
class ListScanJobSummariesRequest;
class ListScanJobsRequest;
class ListTagsRequest;
class ListTieringConfigurationsRequest;
class PutBackupVaultAccessPolicyRequest;
class PutBackupVaultLockConfigurationRequest;
class PutBackupVaultNotificationsRequest;
class PutRestoreValidationResultRequest;
class RevokeRestoreAccessBackupVaultRequest;
class StartBackupJobRequest;
class StartCopyJobRequest;
class StartReportJobRequest;
class StartRestoreJobRequest;
class StartScanJobRequest;
class StopBackupJobRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UpdateBackupPlanRequest;
class UpdateFrameworkRequest;
class UpdateGlobalSettingsRequest;
class UpdateRecoveryPointIndexSettingsRequest;
class UpdateRecoveryPointLifecycleRequest;
class UpdateRegionSettingsRequest;
class UpdateReportPlanRequest;
class UpdateRestoreTestingPlanRequest;
class UpdateRestoreTestingSelectionRequest;
class UpdateTieringConfigurationRequest;
/* End of service model forward declarations required in BackupClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> AssociateBackupVaultMpaApprovalTeamOutcome;
typedef Aws::Utils::Outcome<CancelLegalHoldResult, BackupError> CancelLegalHoldOutcome;
typedef Aws::Utils::Outcome<CreateBackupAccessPointResult, BackupError> CreateBackupAccessPointOutcome;
typedef Aws::Utils::Outcome<CreateBackupPlanResult, BackupError> CreateBackupPlanOutcome;
typedef Aws::Utils::Outcome<CreateBackupSelectionResult, BackupError> CreateBackupSelectionOutcome;
typedef Aws::Utils::Outcome<CreateBackupVaultResult, BackupError> CreateBackupVaultOutcome;
typedef Aws::Utils::Outcome<CreateFrameworkResult, BackupError> CreateFrameworkOutcome;
typedef Aws::Utils::Outcome<CreateLegalHoldResult, BackupError> CreateLegalHoldOutcome;
typedef Aws::Utils::Outcome<CreateLocalBackupVaultResult, BackupError> CreateLocalBackupVaultOutcome;
typedef Aws::Utils::Outcome<CreateLogicallyAirGappedBackupVaultResult, BackupError> CreateLogicallyAirGappedBackupVaultOutcome;
typedef Aws::Utils::Outcome<CreateReportPlanResult, BackupError> CreateReportPlanOutcome;
typedef Aws::Utils::Outcome<CreateRestoreAccessBackupVaultResult, BackupError> CreateRestoreAccessBackupVaultOutcome;
typedef Aws::Utils::Outcome<CreateRestoreTestingPlanResult, BackupError> CreateRestoreTestingPlanOutcome;
typedef Aws::Utils::Outcome<CreateRestoreTestingSelectionResult, BackupError> CreateRestoreTestingSelectionOutcome;
typedef Aws::Utils::Outcome<CreateTieringConfigurationResult, BackupError> CreateTieringConfigurationOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DeleteBackupAccessPointOutcome;
typedef Aws::Utils::Outcome<DeleteBackupPlanResult, BackupError> DeleteBackupPlanOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DeleteBackupSelectionOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DeleteBackupVaultOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DeleteBackupVaultAccessPolicyOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DeleteBackupVaultLockConfigurationOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DeleteBackupVaultNotificationsOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DeleteFrameworkOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DeleteRecoveryPointOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DeleteReportPlanOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DeleteRestoreTestingPlanOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DeleteRestoreTestingSelectionOutcome;
typedef Aws::Utils::Outcome<DeleteTieringConfigurationResult, BackupError> DeleteTieringConfigurationOutcome;
typedef Aws::Utils::Outcome<DescribeBackupAccessPointResult, BackupError> DescribeBackupAccessPointOutcome;
typedef Aws::Utils::Outcome<DescribeBackupJobResult, BackupError> DescribeBackupJobOutcome;
typedef Aws::Utils::Outcome<DescribeBackupVaultResult, BackupError> DescribeBackupVaultOutcome;
typedef Aws::Utils::Outcome<DescribeCopyJobResult, BackupError> DescribeCopyJobOutcome;
typedef Aws::Utils::Outcome<DescribeFrameworkResult, BackupError> DescribeFrameworkOutcome;
typedef Aws::Utils::Outcome<DescribeGlobalSettingsResult, BackupError> DescribeGlobalSettingsOutcome;
typedef Aws::Utils::Outcome<DescribeProtectedResourceResult, BackupError> DescribeProtectedResourceOutcome;
typedef Aws::Utils::Outcome<DescribeRecoveryPointResult, BackupError> DescribeRecoveryPointOutcome;
typedef Aws::Utils::Outcome<DescribeRegionSettingsResult, BackupError> DescribeRegionSettingsOutcome;
typedef Aws::Utils::Outcome<DescribeReportJobResult, BackupError> DescribeReportJobOutcome;
typedef Aws::Utils::Outcome<DescribeReportPlanResult, BackupError> DescribeReportPlanOutcome;
typedef Aws::Utils::Outcome<DescribeRestoreJobResult, BackupError> DescribeRestoreJobOutcome;
typedef Aws::Utils::Outcome<DescribeScanJobResult, BackupError> DescribeScanJobOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DisassociateBackupVaultMpaApprovalTeamOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DisassociateRecoveryPointOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> DisassociateRecoveryPointFromParentOutcome;
typedef Aws::Utils::Outcome<ExportBackupPlanTemplateResult, BackupError> ExportBackupPlanTemplateOutcome;
typedef Aws::Utils::Outcome<GetBackupPlanResult, BackupError> GetBackupPlanOutcome;
typedef Aws::Utils::Outcome<GetBackupPlanFromJSONResult, BackupError> GetBackupPlanFromJSONOutcome;
typedef Aws::Utils::Outcome<GetBackupPlanFromTemplateResult, BackupError> GetBackupPlanFromTemplateOutcome;
typedef Aws::Utils::Outcome<GetBackupSelectionResult, BackupError> GetBackupSelectionOutcome;
typedef Aws::Utils::Outcome<GetBackupVaultAccessPolicyResult, BackupError> GetBackupVaultAccessPolicyOutcome;
typedef Aws::Utils::Outcome<GetBackupVaultNotificationsResult, BackupError> GetBackupVaultNotificationsOutcome;
typedef Aws::Utils::Outcome<GetLegalHoldResult, BackupError> GetLegalHoldOutcome;
typedef Aws::Utils::Outcome<GetPITRMalwareScanResultsResult, BackupError> GetPITRMalwareScanResultsOutcome;
typedef Aws::Utils::Outcome<GetRecoveryPointIndexDetailsResult, BackupError> GetRecoveryPointIndexDetailsOutcome;
typedef Aws::Utils::Outcome<GetRecoveryPointRestoreMetadataResult, BackupError> GetRecoveryPointRestoreMetadataOutcome;
typedef Aws::Utils::Outcome<GetRestoreJobMetadataResult, BackupError> GetRestoreJobMetadataOutcome;
typedef Aws::Utils::Outcome<GetRestoreTestingInferredMetadataResult, BackupError> GetRestoreTestingInferredMetadataOutcome;
typedef Aws::Utils::Outcome<GetRestoreTestingPlanResult, BackupError> GetRestoreTestingPlanOutcome;
typedef Aws::Utils::Outcome<GetRestoreTestingSelectionResult, BackupError> GetRestoreTestingSelectionOutcome;
typedef Aws::Utils::Outcome<GetSupportedResourceTypesResult, BackupError> GetSupportedResourceTypesOutcome;
typedef Aws::Utils::Outcome<GetTieringConfigurationResult, BackupError> GetTieringConfigurationOutcome;
typedef Aws::Utils::Outcome<ListBackupAccessPointsResult, BackupError> ListBackupAccessPointsOutcome;
typedef Aws::Utils::Outcome<ListBackupAccessPointsByRecoveryPointResult, BackupError> ListBackupAccessPointsByRecoveryPointOutcome;
typedef Aws::Utils::Outcome<ListBackupAccessPointsByResourceResult, BackupError> ListBackupAccessPointsByResourceOutcome;
typedef Aws::Utils::Outcome<ListBackupJobSummariesResult, BackupError> ListBackupJobSummariesOutcome;
typedef Aws::Utils::Outcome<ListBackupJobsResult, BackupError> ListBackupJobsOutcome;
typedef Aws::Utils::Outcome<ListBackupPlanTemplatesResult, BackupError> ListBackupPlanTemplatesOutcome;
typedef Aws::Utils::Outcome<ListBackupPlanVersionsResult, BackupError> ListBackupPlanVersionsOutcome;
typedef Aws::Utils::Outcome<ListBackupPlansResult, BackupError> ListBackupPlansOutcome;
typedef Aws::Utils::Outcome<ListBackupSelectionsResult, BackupError> ListBackupSelectionsOutcome;
typedef Aws::Utils::Outcome<ListBackupVaultsResult, BackupError> ListBackupVaultsOutcome;
typedef Aws::Utils::Outcome<ListCopyJobSummariesResult, BackupError> ListCopyJobSummariesOutcome;
typedef Aws::Utils::Outcome<ListCopyJobsResult, BackupError> ListCopyJobsOutcome;
typedef Aws::Utils::Outcome<ListFrameworksResult, BackupError> ListFrameworksOutcome;
typedef Aws::Utils::Outcome<ListIndexedRecoveryPointsResult, BackupError> ListIndexedRecoveryPointsOutcome;
typedef Aws::Utils::Outcome<ListLegalHoldsResult, BackupError> ListLegalHoldsOutcome;
typedef Aws::Utils::Outcome<ListProtectedResourcesResult, BackupError> ListProtectedResourcesOutcome;
typedef Aws::Utils::Outcome<ListProtectedResourcesByBackupVaultResult, BackupError> ListProtectedResourcesByBackupVaultOutcome;
typedef Aws::Utils::Outcome<ListRecoveryPointsByBackupVaultResult, BackupError> ListRecoveryPointsByBackupVaultOutcome;
typedef Aws::Utils::Outcome<ListRecoveryPointsByLegalHoldResult, BackupError> ListRecoveryPointsByLegalHoldOutcome;
typedef Aws::Utils::Outcome<ListRecoveryPointsByResourceResult, BackupError> ListRecoveryPointsByResourceOutcome;
typedef Aws::Utils::Outcome<ListReportJobsResult, BackupError> ListReportJobsOutcome;
typedef Aws::Utils::Outcome<ListReportPlansResult, BackupError> ListReportPlansOutcome;
typedef Aws::Utils::Outcome<ListRestoreAccessBackupVaultsResult, BackupError> ListRestoreAccessBackupVaultsOutcome;
typedef Aws::Utils::Outcome<ListRestoreJobSummariesResult, BackupError> ListRestoreJobSummariesOutcome;
typedef Aws::Utils::Outcome<ListRestoreJobsResult, BackupError> ListRestoreJobsOutcome;
typedef Aws::Utils::Outcome<ListRestoreJobsByProtectedResourceResult, BackupError> ListRestoreJobsByProtectedResourceOutcome;
typedef Aws::Utils::Outcome<ListRestoreTestingPlansResult, BackupError> ListRestoreTestingPlansOutcome;
typedef Aws::Utils::Outcome<ListRestoreTestingSelectionsResult, BackupError> ListRestoreTestingSelectionsOutcome;
typedef Aws::Utils::Outcome<ListScanJobSummariesResult, BackupError> ListScanJobSummariesOutcome;
typedef Aws::Utils::Outcome<ListScanJobsResult, BackupError> ListScanJobsOutcome;
typedef Aws::Utils::Outcome<ListTagsResult, BackupError> ListTagsOutcome;
typedef Aws::Utils::Outcome<ListTieringConfigurationsResult, BackupError> ListTieringConfigurationsOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> PutBackupVaultAccessPolicyOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> PutBackupVaultLockConfigurationOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> PutBackupVaultNotificationsOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> PutRestoreValidationResultOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> RevokeRestoreAccessBackupVaultOutcome;
typedef Aws::Utils::Outcome<StartBackupJobResult, BackupError> StartBackupJobOutcome;
typedef Aws::Utils::Outcome<StartCopyJobResult, BackupError> StartCopyJobOutcome;
typedef Aws::Utils::Outcome<StartReportJobResult, BackupError> StartReportJobOutcome;
typedef Aws::Utils::Outcome<StartRestoreJobResult, BackupError> StartRestoreJobOutcome;
typedef Aws::Utils::Outcome<StartScanJobResult, BackupError> StartScanJobOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> StopBackupJobOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> TagResourceOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateBackupPlanResult, BackupError> UpdateBackupPlanOutcome;
typedef Aws::Utils::Outcome<UpdateFrameworkResult, BackupError> UpdateFrameworkOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> UpdateGlobalSettingsOutcome;
typedef Aws::Utils::Outcome<UpdateRecoveryPointIndexSettingsResult, BackupError> UpdateRecoveryPointIndexSettingsOutcome;
typedef Aws::Utils::Outcome<UpdateRecoveryPointLifecycleResult, BackupError> UpdateRecoveryPointLifecycleOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, BackupError> UpdateRegionSettingsOutcome;
typedef Aws::Utils::Outcome<UpdateReportPlanResult, BackupError> UpdateReportPlanOutcome;
typedef Aws::Utils::Outcome<UpdateRestoreTestingPlanResult, BackupError> UpdateRestoreTestingPlanOutcome;
typedef Aws::Utils::Outcome<UpdateRestoreTestingSelectionResult, BackupError> UpdateRestoreTestingSelectionOutcome;
typedef Aws::Utils::Outcome<UpdateTieringConfigurationResult, BackupError> UpdateTieringConfigurationOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AssociateBackupVaultMpaApprovalTeamOutcome> AssociateBackupVaultMpaApprovalTeamOutcomeCallable;
typedef std::future<CancelLegalHoldOutcome> CancelLegalHoldOutcomeCallable;
typedef std::future<CreateBackupAccessPointOutcome> CreateBackupAccessPointOutcomeCallable;
typedef std::future<CreateBackupPlanOutcome> CreateBackupPlanOutcomeCallable;
typedef std::future<CreateBackupSelectionOutcome> CreateBackupSelectionOutcomeCallable;
typedef std::future<CreateBackupVaultOutcome> CreateBackupVaultOutcomeCallable;
typedef std::future<CreateFrameworkOutcome> CreateFrameworkOutcomeCallable;
typedef std::future<CreateLegalHoldOutcome> CreateLegalHoldOutcomeCallable;
typedef std::future<CreateLocalBackupVaultOutcome> CreateLocalBackupVaultOutcomeCallable;
typedef std::future<CreateLogicallyAirGappedBackupVaultOutcome> CreateLogicallyAirGappedBackupVaultOutcomeCallable;
typedef std::future<CreateReportPlanOutcome> CreateReportPlanOutcomeCallable;
typedef std::future<CreateRestoreAccessBackupVaultOutcome> CreateRestoreAccessBackupVaultOutcomeCallable;
typedef std::future<CreateRestoreTestingPlanOutcome> CreateRestoreTestingPlanOutcomeCallable;
typedef std::future<CreateRestoreTestingSelectionOutcome> CreateRestoreTestingSelectionOutcomeCallable;
typedef std::future<CreateTieringConfigurationOutcome> CreateTieringConfigurationOutcomeCallable;
typedef std::future<DeleteBackupAccessPointOutcome> DeleteBackupAccessPointOutcomeCallable;
typedef std::future<DeleteBackupPlanOutcome> DeleteBackupPlanOutcomeCallable;
typedef std::future<DeleteBackupSelectionOutcome> DeleteBackupSelectionOutcomeCallable;
typedef std::future<DeleteBackupVaultOutcome> DeleteBackupVaultOutcomeCallable;
typedef std::future<DeleteBackupVaultAccessPolicyOutcome> DeleteBackupVaultAccessPolicyOutcomeCallable;
typedef std::future<DeleteBackupVaultLockConfigurationOutcome> DeleteBackupVaultLockConfigurationOutcomeCallable;
typedef std::future<DeleteBackupVaultNotificationsOutcome> DeleteBackupVaultNotificationsOutcomeCallable;
typedef std::future<DeleteFrameworkOutcome> DeleteFrameworkOutcomeCallable;
typedef std::future<DeleteRecoveryPointOutcome> DeleteRecoveryPointOutcomeCallable;
typedef std::future<DeleteReportPlanOutcome> DeleteReportPlanOutcomeCallable;
typedef std::future<DeleteRestoreTestingPlanOutcome> DeleteRestoreTestingPlanOutcomeCallable;
typedef std::future<DeleteRestoreTestingSelectionOutcome> DeleteRestoreTestingSelectionOutcomeCallable;
typedef std::future<DeleteTieringConfigurationOutcome> DeleteTieringConfigurationOutcomeCallable;
typedef std::future<DescribeBackupAccessPointOutcome> DescribeBackupAccessPointOutcomeCallable;
typedef std::future<DescribeBackupJobOutcome> DescribeBackupJobOutcomeCallable;
typedef std::future<DescribeBackupVaultOutcome> DescribeBackupVaultOutcomeCallable;
typedef std::future<DescribeCopyJobOutcome> DescribeCopyJobOutcomeCallable;
typedef std::future<DescribeFrameworkOutcome> DescribeFrameworkOutcomeCallable;
typedef std::future<DescribeGlobalSettingsOutcome> DescribeGlobalSettingsOutcomeCallable;
typedef std::future<DescribeProtectedResourceOutcome> DescribeProtectedResourceOutcomeCallable;
typedef std::future<DescribeRecoveryPointOutcome> DescribeRecoveryPointOutcomeCallable;
typedef std::future<DescribeRegionSettingsOutcome> DescribeRegionSettingsOutcomeCallable;
typedef std::future<DescribeReportJobOutcome> DescribeReportJobOutcomeCallable;
typedef std::future<DescribeReportPlanOutcome> DescribeReportPlanOutcomeCallable;
typedef std::future<DescribeRestoreJobOutcome> DescribeRestoreJobOutcomeCallable;
typedef std::future<DescribeScanJobOutcome> DescribeScanJobOutcomeCallable;
typedef std::future<DisassociateBackupVaultMpaApprovalTeamOutcome> DisassociateBackupVaultMpaApprovalTeamOutcomeCallable;
typedef std::future<DisassociateRecoveryPointOutcome> DisassociateRecoveryPointOutcomeCallable;
typedef std::future<DisassociateRecoveryPointFromParentOutcome> DisassociateRecoveryPointFromParentOutcomeCallable;
typedef std::future<ExportBackupPlanTemplateOutcome> ExportBackupPlanTemplateOutcomeCallable;
typedef std::future<GetBackupPlanOutcome> GetBackupPlanOutcomeCallable;
typedef std::future<GetBackupPlanFromJSONOutcome> GetBackupPlanFromJSONOutcomeCallable;
typedef std::future<GetBackupPlanFromTemplateOutcome> GetBackupPlanFromTemplateOutcomeCallable;
typedef std::future<GetBackupSelectionOutcome> GetBackupSelectionOutcomeCallable;
typedef std::future<GetBackupVaultAccessPolicyOutcome> GetBackupVaultAccessPolicyOutcomeCallable;
typedef std::future<GetBackupVaultNotificationsOutcome> GetBackupVaultNotificationsOutcomeCallable;
typedef std::future<GetLegalHoldOutcome> GetLegalHoldOutcomeCallable;
typedef std::future<GetPITRMalwareScanResultsOutcome> GetPITRMalwareScanResultsOutcomeCallable;
typedef std::future<GetRecoveryPointIndexDetailsOutcome> GetRecoveryPointIndexDetailsOutcomeCallable;
typedef std::future<GetRecoveryPointRestoreMetadataOutcome> GetRecoveryPointRestoreMetadataOutcomeCallable;
typedef std::future<GetRestoreJobMetadataOutcome> GetRestoreJobMetadataOutcomeCallable;
typedef std::future<GetRestoreTestingInferredMetadataOutcome> GetRestoreTestingInferredMetadataOutcomeCallable;
typedef std::future<GetRestoreTestingPlanOutcome> GetRestoreTestingPlanOutcomeCallable;
typedef std::future<GetRestoreTestingSelectionOutcome> GetRestoreTestingSelectionOutcomeCallable;
typedef std::future<GetSupportedResourceTypesOutcome> GetSupportedResourceTypesOutcomeCallable;
typedef std::future<GetTieringConfigurationOutcome> GetTieringConfigurationOutcomeCallable;
typedef std::future<ListBackupAccessPointsOutcome> ListBackupAccessPointsOutcomeCallable;
typedef std::future<ListBackupAccessPointsByRecoveryPointOutcome> ListBackupAccessPointsByRecoveryPointOutcomeCallable;
typedef std::future<ListBackupAccessPointsByResourceOutcome> ListBackupAccessPointsByResourceOutcomeCallable;
typedef std::future<ListBackupJobSummariesOutcome> ListBackupJobSummariesOutcomeCallable;
typedef std::future<ListBackupJobsOutcome> ListBackupJobsOutcomeCallable;
typedef std::future<ListBackupPlanTemplatesOutcome> ListBackupPlanTemplatesOutcomeCallable;
typedef std::future<ListBackupPlanVersionsOutcome> ListBackupPlanVersionsOutcomeCallable;
typedef std::future<ListBackupPlansOutcome> ListBackupPlansOutcomeCallable;
typedef std::future<ListBackupSelectionsOutcome> ListBackupSelectionsOutcomeCallable;
typedef std::future<ListBackupVaultsOutcome> ListBackupVaultsOutcomeCallable;
typedef std::future<ListCopyJobSummariesOutcome> ListCopyJobSummariesOutcomeCallable;
typedef std::future<ListCopyJobsOutcome> ListCopyJobsOutcomeCallable;
typedef std::future<ListFrameworksOutcome> ListFrameworksOutcomeCallable;
typedef std::future<ListIndexedRecoveryPointsOutcome> ListIndexedRecoveryPointsOutcomeCallable;
typedef std::future<ListLegalHoldsOutcome> ListLegalHoldsOutcomeCallable;
typedef std::future<ListProtectedResourcesOutcome> ListProtectedResourcesOutcomeCallable;
typedef std::future<ListProtectedResourcesByBackupVaultOutcome> ListProtectedResourcesByBackupVaultOutcomeCallable;
typedef std::future<ListRecoveryPointsByBackupVaultOutcome> ListRecoveryPointsByBackupVaultOutcomeCallable;
typedef std::future<ListRecoveryPointsByLegalHoldOutcome> ListRecoveryPointsByLegalHoldOutcomeCallable;
typedef std::future<ListRecoveryPointsByResourceOutcome> ListRecoveryPointsByResourceOutcomeCallable;
typedef std::future<ListReportJobsOutcome> ListReportJobsOutcomeCallable;
typedef std::future<ListReportPlansOutcome> ListReportPlansOutcomeCallable;
typedef std::future<ListRestoreAccessBackupVaultsOutcome> ListRestoreAccessBackupVaultsOutcomeCallable;
typedef std::future<ListRestoreJobSummariesOutcome> ListRestoreJobSummariesOutcomeCallable;
typedef std::future<ListRestoreJobsOutcome> ListRestoreJobsOutcomeCallable;
typedef std::future<ListRestoreJobsByProtectedResourceOutcome> ListRestoreJobsByProtectedResourceOutcomeCallable;
typedef std::future<ListRestoreTestingPlansOutcome> ListRestoreTestingPlansOutcomeCallable;
typedef std::future<ListRestoreTestingSelectionsOutcome> ListRestoreTestingSelectionsOutcomeCallable;
typedef std::future<ListScanJobSummariesOutcome> ListScanJobSummariesOutcomeCallable;
typedef std::future<ListScanJobsOutcome> ListScanJobsOutcomeCallable;
typedef std::future<ListTagsOutcome> ListTagsOutcomeCallable;
typedef std::future<ListTieringConfigurationsOutcome> ListTieringConfigurationsOutcomeCallable;
typedef std::future<PutBackupVaultAccessPolicyOutcome> PutBackupVaultAccessPolicyOutcomeCallable;
typedef std::future<PutBackupVaultLockConfigurationOutcome> PutBackupVaultLockConfigurationOutcomeCallable;
typedef std::future<PutBackupVaultNotificationsOutcome> PutBackupVaultNotificationsOutcomeCallable;
typedef std::future<PutRestoreValidationResultOutcome> PutRestoreValidationResultOutcomeCallable;
typedef std::future<RevokeRestoreAccessBackupVaultOutcome> RevokeRestoreAccessBackupVaultOutcomeCallable;
typedef std::future<StartBackupJobOutcome> StartBackupJobOutcomeCallable;
typedef std::future<StartCopyJobOutcome> StartCopyJobOutcomeCallable;
typedef std::future<StartReportJobOutcome> StartReportJobOutcomeCallable;
typedef std::future<StartRestoreJobOutcome> StartRestoreJobOutcomeCallable;
typedef std::future<StartScanJobOutcome> StartScanJobOutcomeCallable;
typedef std::future<StopBackupJobOutcome> StopBackupJobOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateBackupPlanOutcome> UpdateBackupPlanOutcomeCallable;
typedef std::future<UpdateFrameworkOutcome> UpdateFrameworkOutcomeCallable;
typedef std::future<UpdateGlobalSettingsOutcome> UpdateGlobalSettingsOutcomeCallable;
typedef std::future<UpdateRecoveryPointIndexSettingsOutcome> UpdateRecoveryPointIndexSettingsOutcomeCallable;
typedef std::future<UpdateRecoveryPointLifecycleOutcome> UpdateRecoveryPointLifecycleOutcomeCallable;
typedef std::future<UpdateRegionSettingsOutcome> UpdateRegionSettingsOutcomeCallable;
typedef std::future<UpdateReportPlanOutcome> UpdateReportPlanOutcomeCallable;
typedef std::future<UpdateRestoreTestingPlanOutcome> UpdateRestoreTestingPlanOutcomeCallable;
typedef std::future<UpdateRestoreTestingSelectionOutcome> UpdateRestoreTestingSelectionOutcomeCallable;
typedef std::future<UpdateTieringConfigurationOutcome> UpdateTieringConfigurationOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class BackupClient;

/* Service model async handlers definitions */
typedef std::function<void(const BackupClient*, const Model::AssociateBackupVaultMpaApprovalTeamRequest&,
                           const Model::AssociateBackupVaultMpaApprovalTeamOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateBackupVaultMpaApprovalTeamResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CancelLegalHoldRequest&, const Model::CancelLegalHoldOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelLegalHoldResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateBackupAccessPointRequest&, const Model::CreateBackupAccessPointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateBackupAccessPointResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateBackupPlanRequest&, const Model::CreateBackupPlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateBackupPlanResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateBackupSelectionRequest&, const Model::CreateBackupSelectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateBackupSelectionResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateBackupVaultRequest&, const Model::CreateBackupVaultOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateBackupVaultResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateFrameworkRequest&, const Model::CreateFrameworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateFrameworkResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateLegalHoldRequest&, const Model::CreateLegalHoldOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateLegalHoldResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateLocalBackupVaultRequest&, const Model::CreateLocalBackupVaultOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateLocalBackupVaultResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateLogicallyAirGappedBackupVaultRequest&,
                           const Model::CreateLogicallyAirGappedBackupVaultOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateLogicallyAirGappedBackupVaultResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateReportPlanRequest&, const Model::CreateReportPlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateReportPlanResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateRestoreAccessBackupVaultRequest&,
                           const Model::CreateRestoreAccessBackupVaultOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateRestoreAccessBackupVaultResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateRestoreTestingPlanRequest&,
                           const Model::CreateRestoreTestingPlanOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateRestoreTestingPlanResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateRestoreTestingSelectionRequest&,
                           const Model::CreateRestoreTestingSelectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateRestoreTestingSelectionResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::CreateTieringConfigurationRequest&,
                           const Model::CreateTieringConfigurationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTieringConfigurationResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteBackupAccessPointRequest&, const Model::DeleteBackupAccessPointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteBackupAccessPointResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteBackupPlanRequest&, const Model::DeleteBackupPlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteBackupPlanResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteBackupSelectionRequest&, const Model::DeleteBackupSelectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteBackupSelectionResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteBackupVaultRequest&, const Model::DeleteBackupVaultOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteBackupVaultResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteBackupVaultAccessPolicyRequest&,
                           const Model::DeleteBackupVaultAccessPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteBackupVaultAccessPolicyResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteBackupVaultLockConfigurationRequest&,
                           const Model::DeleteBackupVaultLockConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteBackupVaultLockConfigurationResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteBackupVaultNotificationsRequest&,
                           const Model::DeleteBackupVaultNotificationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteBackupVaultNotificationsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteFrameworkRequest&, const Model::DeleteFrameworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteFrameworkResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteRecoveryPointRequest&, const Model::DeleteRecoveryPointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteRecoveryPointResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteReportPlanRequest&, const Model::DeleteReportPlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteReportPlanResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteRestoreTestingPlanRequest&,
                           const Model::DeleteRestoreTestingPlanOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteRestoreTestingPlanResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteRestoreTestingSelectionRequest&,
                           const Model::DeleteRestoreTestingSelectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteRestoreTestingSelectionResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DeleteTieringConfigurationRequest&,
                           const Model::DeleteTieringConfigurationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTieringConfigurationResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeBackupAccessPointRequest&,
                           const Model::DescribeBackupAccessPointOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeBackupAccessPointResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeBackupJobRequest&, const Model::DescribeBackupJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeBackupJobResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeBackupVaultRequest&, const Model::DescribeBackupVaultOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeBackupVaultResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeCopyJobRequest&, const Model::DescribeCopyJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCopyJobResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeFrameworkRequest&, const Model::DescribeFrameworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeFrameworkResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeGlobalSettingsRequest&, const Model::DescribeGlobalSettingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeGlobalSettingsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeProtectedResourceRequest&,
                           const Model::DescribeProtectedResourceOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeProtectedResourceResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeRecoveryPointRequest&, const Model::DescribeRecoveryPointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeRecoveryPointResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeRegionSettingsRequest&, const Model::DescribeRegionSettingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeRegionSettingsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeReportJobRequest&, const Model::DescribeReportJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeReportJobResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeReportPlanRequest&, const Model::DescribeReportPlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeReportPlanResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeRestoreJobRequest&, const Model::DescribeRestoreJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeRestoreJobResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DescribeScanJobRequest&, const Model::DescribeScanJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeScanJobResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DisassociateBackupVaultMpaApprovalTeamRequest&,
                           const Model::DisassociateBackupVaultMpaApprovalTeamOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateBackupVaultMpaApprovalTeamResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DisassociateRecoveryPointRequest&,
                           const Model::DisassociateRecoveryPointOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateRecoveryPointResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::DisassociateRecoveryPointFromParentRequest&,
                           const Model::DisassociateRecoveryPointFromParentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateRecoveryPointFromParentResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ExportBackupPlanTemplateRequest&,
                           const Model::ExportBackupPlanTemplateOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ExportBackupPlanTemplateResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetBackupPlanRequest&, const Model::GetBackupPlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBackupPlanResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetBackupPlanFromJSONRequest&, const Model::GetBackupPlanFromJSONOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBackupPlanFromJSONResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetBackupPlanFromTemplateRequest&,
                           const Model::GetBackupPlanFromTemplateOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBackupPlanFromTemplateResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetBackupSelectionRequest&, const Model::GetBackupSelectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBackupSelectionResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetBackupVaultAccessPolicyRequest&,
                           const Model::GetBackupVaultAccessPolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBackupVaultAccessPolicyResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetBackupVaultNotificationsRequest&,
                           const Model::GetBackupVaultNotificationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBackupVaultNotificationsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetLegalHoldRequest&, const Model::GetLegalHoldOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetLegalHoldResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetPITRMalwareScanResultsRequest&,
                           const Model::GetPITRMalwareScanResultsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPITRMalwareScanResultsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetRecoveryPointIndexDetailsRequest&,
                           const Model::GetRecoveryPointIndexDetailsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRecoveryPointIndexDetailsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetRecoveryPointRestoreMetadataRequest&,
                           const Model::GetRecoveryPointRestoreMetadataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRecoveryPointRestoreMetadataResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetRestoreJobMetadataRequest&, const Model::GetRestoreJobMetadataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRestoreJobMetadataResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetRestoreTestingInferredMetadataRequest&,
                           const Model::GetRestoreTestingInferredMetadataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRestoreTestingInferredMetadataResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetRestoreTestingPlanRequest&, const Model::GetRestoreTestingPlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRestoreTestingPlanResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetRestoreTestingSelectionRequest&,
                           const Model::GetRestoreTestingSelectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRestoreTestingSelectionResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetSupportedResourceTypesRequest&,
                           const Model::GetSupportedResourceTypesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSupportedResourceTypesResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::GetTieringConfigurationRequest&, const Model::GetTieringConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetTieringConfigurationResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListBackupAccessPointsRequest&, const Model::ListBackupAccessPointsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBackupAccessPointsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListBackupAccessPointsByRecoveryPointRequest&,
                           const Model::ListBackupAccessPointsByRecoveryPointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBackupAccessPointsByRecoveryPointResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListBackupAccessPointsByResourceRequest&,
                           const Model::ListBackupAccessPointsByResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBackupAccessPointsByResourceResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListBackupJobSummariesRequest&, const Model::ListBackupJobSummariesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBackupJobSummariesResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListBackupJobsRequest&, const Model::ListBackupJobsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBackupJobsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListBackupPlanTemplatesRequest&, const Model::ListBackupPlanTemplatesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBackupPlanTemplatesResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListBackupPlanVersionsRequest&, const Model::ListBackupPlanVersionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBackupPlanVersionsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListBackupPlansRequest&, const Model::ListBackupPlansOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBackupPlansResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListBackupSelectionsRequest&, const Model::ListBackupSelectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBackupSelectionsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListBackupVaultsRequest&, const Model::ListBackupVaultsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBackupVaultsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListCopyJobSummariesRequest&, const Model::ListCopyJobSummariesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCopyJobSummariesResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListCopyJobsRequest&, const Model::ListCopyJobsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCopyJobsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListFrameworksRequest&, const Model::ListFrameworksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListFrameworksResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListIndexedRecoveryPointsRequest&,
                           const Model::ListIndexedRecoveryPointsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListIndexedRecoveryPointsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListLegalHoldsRequest&, const Model::ListLegalHoldsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListLegalHoldsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListProtectedResourcesRequest&, const Model::ListProtectedResourcesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListProtectedResourcesResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListProtectedResourcesByBackupVaultRequest&,
                           const Model::ListProtectedResourcesByBackupVaultOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListProtectedResourcesByBackupVaultResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListRecoveryPointsByBackupVaultRequest&,
                           const Model::ListRecoveryPointsByBackupVaultOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListRecoveryPointsByBackupVaultResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListRecoveryPointsByLegalHoldRequest&,
                           const Model::ListRecoveryPointsByLegalHoldOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListRecoveryPointsByLegalHoldResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListRecoveryPointsByResourceRequest&,
                           const Model::ListRecoveryPointsByResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListRecoveryPointsByResourceResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListReportJobsRequest&, const Model::ListReportJobsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListReportJobsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListReportPlansRequest&, const Model::ListReportPlansOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListReportPlansResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListRestoreAccessBackupVaultsRequest&,
                           const Model::ListRestoreAccessBackupVaultsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListRestoreAccessBackupVaultsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListRestoreJobSummariesRequest&, const Model::ListRestoreJobSummariesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListRestoreJobSummariesResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListRestoreJobsRequest&, const Model::ListRestoreJobsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListRestoreJobsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListRestoreJobsByProtectedResourceRequest&,
                           const Model::ListRestoreJobsByProtectedResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListRestoreJobsByProtectedResourceResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListRestoreTestingPlansRequest&, const Model::ListRestoreTestingPlansOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListRestoreTestingPlansResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListRestoreTestingSelectionsRequest&,
                           const Model::ListRestoreTestingSelectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListRestoreTestingSelectionsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListScanJobSummariesRequest&, const Model::ListScanJobSummariesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListScanJobSummariesResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListScanJobsRequest&, const Model::ListScanJobsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListScanJobsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListTagsRequest&, const Model::ListTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::ListTieringConfigurationsRequest&,
                           const Model::ListTieringConfigurationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTieringConfigurationsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::PutBackupVaultAccessPolicyRequest&,
                           const Model::PutBackupVaultAccessPolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutBackupVaultAccessPolicyResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::PutBackupVaultLockConfigurationRequest&,
                           const Model::PutBackupVaultLockConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutBackupVaultLockConfigurationResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::PutBackupVaultNotificationsRequest&,
                           const Model::PutBackupVaultNotificationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutBackupVaultNotificationsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::PutRestoreValidationResultRequest&,
                           const Model::PutRestoreValidationResultOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutRestoreValidationResultResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::RevokeRestoreAccessBackupVaultRequest&,
                           const Model::RevokeRestoreAccessBackupVaultOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RevokeRestoreAccessBackupVaultResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::StartBackupJobRequest&, const Model::StartBackupJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartBackupJobResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::StartCopyJobRequest&, const Model::StartCopyJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartCopyJobResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::StartReportJobRequest&, const Model::StartReportJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartReportJobResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::StartRestoreJobRequest&, const Model::StartRestoreJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartRestoreJobResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::StartScanJobRequest&, const Model::StartScanJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartScanJobResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::StopBackupJobRequest&, const Model::StopBackupJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StopBackupJobResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::UpdateBackupPlanRequest&, const Model::UpdateBackupPlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateBackupPlanResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::UpdateFrameworkRequest&, const Model::UpdateFrameworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateFrameworkResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::UpdateGlobalSettingsRequest&, const Model::UpdateGlobalSettingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateGlobalSettingsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::UpdateRecoveryPointIndexSettingsRequest&,
                           const Model::UpdateRecoveryPointIndexSettingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateRecoveryPointIndexSettingsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::UpdateRecoveryPointLifecycleRequest&,
                           const Model::UpdateRecoveryPointLifecycleOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateRecoveryPointLifecycleResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::UpdateRegionSettingsRequest&, const Model::UpdateRegionSettingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateRegionSettingsResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::UpdateReportPlanRequest&, const Model::UpdateReportPlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateReportPlanResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::UpdateRestoreTestingPlanRequest&,
                           const Model::UpdateRestoreTestingPlanOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateRestoreTestingPlanResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::UpdateRestoreTestingSelectionRequest&,
                           const Model::UpdateRestoreTestingSelectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateRestoreTestingSelectionResponseReceivedHandler;
typedef std::function<void(const BackupClient*, const Model::UpdateTieringConfigurationRequest&,
                           const Model::UpdateTieringConfigurationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateTieringConfigurationResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace Backup
}  // namespace Aws
