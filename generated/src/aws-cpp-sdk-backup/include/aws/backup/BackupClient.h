/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup/BackupPaginationBase.h>
#include <aws/backup/BackupServiceClientModel.h>
#include <aws/backup/BackupWaiter.h>
#include <aws/backup/Backup_EXPORTS.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

namespace Aws {
namespace Backup {
/**
 * <fullname>Backup</fullname> <p>Backup is a unified backup service designed to
 * protect Amazon Web Services services and their associated data. Backup
 * simplifies the creation, migration, restoration, and deletion of backups, while
 * also providing reporting and auditing.</p>
 */
class AWS_BACKUP_API BackupClient : public Aws::Client::AWSJsonClient,
                                    public Aws::Client::ClientWithAsyncTemplateMethods<BackupClient>,
                                    public BackupPaginationBase<BackupClient>,
                                    public BackupWaiter<BackupClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef BackupClientConfiguration ClientConfigurationType;
  typedef BackupEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  BackupClient(const Aws::Backup::BackupClientConfiguration& clientConfiguration = Aws::Backup::BackupClientConfiguration(),
               std::shared_ptr<BackupEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  BackupClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<BackupEndpointProviderBase> endpointProvider = nullptr,
               const Aws::Backup::BackupClientConfiguration& clientConfiguration = Aws::Backup::BackupClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  BackupClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
               std::shared_ptr<BackupEndpointProviderBase> endpointProvider = nullptr,
               const Aws::Backup::BackupClientConfiguration& clientConfiguration = Aws::Backup::BackupClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  BackupClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  BackupClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  BackupClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
               const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~BackupClient();

  /**
   * <p>Associates an MPA approval team with a backup vault.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/AssociateBackupVaultMpaApprovalTeam">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateBackupVaultMpaApprovalTeamOutcome AssociateBackupVaultMpaApprovalTeam(
      const Model::AssociateBackupVaultMpaApprovalTeamRequest& request) const;

  /**
   * A Callable wrapper for AssociateBackupVaultMpaApprovalTeam that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename AssociateBackupVaultMpaApprovalTeamRequestT = Model::AssociateBackupVaultMpaApprovalTeamRequest>
  Model::AssociateBackupVaultMpaApprovalTeamOutcomeCallable AssociateBackupVaultMpaApprovalTeamCallable(
      const AssociateBackupVaultMpaApprovalTeamRequestT& request) const {
    return SubmitCallable(&BackupClient::AssociateBackupVaultMpaApprovalTeam, request);
  }

  /**
   * An Async wrapper for AssociateBackupVaultMpaApprovalTeam that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename AssociateBackupVaultMpaApprovalTeamRequestT = Model::AssociateBackupVaultMpaApprovalTeamRequest>
  void AssociateBackupVaultMpaApprovalTeamAsync(const AssociateBackupVaultMpaApprovalTeamRequestT& request,
                                                const AssociateBackupVaultMpaApprovalTeamResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::AssociateBackupVaultMpaApprovalTeam, request, handler, context);
  }

  /**
   * <p>Removes the specified legal hold on a recovery point. This action can only be
   * performed by a user with sufficient permissions.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CancelLegalHold">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelLegalHoldOutcome CancelLegalHold(const Model::CancelLegalHoldRequest& request) const;

  /**
   * A Callable wrapper for CancelLegalHold that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CancelLegalHoldRequestT = Model::CancelLegalHoldRequest>
  Model::CancelLegalHoldOutcomeCallable CancelLegalHoldCallable(const CancelLegalHoldRequestT& request) const {
    return SubmitCallable(&BackupClient::CancelLegalHold, request);
  }

  /**
   * An Async wrapper for CancelLegalHold that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CancelLegalHoldRequestT = Model::CancelLegalHoldRequest>
  void CancelLegalHoldAsync(const CancelLegalHoldRequestT& request, const CancelLegalHoldResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CancelLegalHold, request, handler, context);
  }

  /**
   * <p>Creates a backup access point for an Amazon S3 recovery point. A backup
   * access point provides on-demand, read-only access to the backup data in a
   * recovery point through an Amazon S3 access point, without initiating a
   * restore.</p> <p>While a backup access point is active for a recovery point,
   * Backup pauses lifecycle transitions and blocks deletion of that recovery
   * point.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateBackupAccessPoint">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateBackupAccessPointOutcome CreateBackupAccessPoint(const Model::CreateBackupAccessPointRequest& request) const;

  /**
   * A Callable wrapper for CreateBackupAccessPoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateBackupAccessPointRequestT = Model::CreateBackupAccessPointRequest>
  Model::CreateBackupAccessPointOutcomeCallable CreateBackupAccessPointCallable(const CreateBackupAccessPointRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateBackupAccessPoint, request);
  }

  /**
   * An Async wrapper for CreateBackupAccessPoint that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateBackupAccessPointRequestT = Model::CreateBackupAccessPointRequest>
  void CreateBackupAccessPointAsync(const CreateBackupAccessPointRequestT& request,
                                    const CreateBackupAccessPointResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateBackupAccessPoint, request, handler, context);
  }

  /**
   * <p>Creates a backup plan using a backup plan name and backup rules. A backup
   * plan is a document that contains information that Backup uses to schedule tasks
   * that create recovery points for resources.</p> <p>If you call
   * <code>CreateBackupPlan</code> with a plan that already exists, you receive an
   * <code>AlreadyExistsException</code> exception.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateBackupPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateBackupPlanOutcome CreateBackupPlan(const Model::CreateBackupPlanRequest& request) const;

  /**
   * A Callable wrapper for CreateBackupPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateBackupPlanRequestT = Model::CreateBackupPlanRequest>
  Model::CreateBackupPlanOutcomeCallable CreateBackupPlanCallable(const CreateBackupPlanRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateBackupPlan, request);
  }

  /**
   * An Async wrapper for CreateBackupPlan that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateBackupPlanRequestT = Model::CreateBackupPlanRequest>
  void CreateBackupPlanAsync(const CreateBackupPlanRequestT& request, const CreateBackupPlanResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateBackupPlan, request, handler, context);
  }

  /**
   * <p>Creates a JSON document that specifies a set of resources to assign to a
   * backup plan. For examples, see <a
   * href="https://docs.aws.amazon.com/aws-backup/latest/devguide/assigning-resources.html#assigning-resources-json">Assigning
   * resources programmatically</a>. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateBackupSelection">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateBackupSelectionOutcome CreateBackupSelection(const Model::CreateBackupSelectionRequest& request) const;

  /**
   * A Callable wrapper for CreateBackupSelection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateBackupSelectionRequestT = Model::CreateBackupSelectionRequest>
  Model::CreateBackupSelectionOutcomeCallable CreateBackupSelectionCallable(const CreateBackupSelectionRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateBackupSelection, request);
  }

  /**
   * An Async wrapper for CreateBackupSelection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateBackupSelectionRequestT = Model::CreateBackupSelectionRequest>
  void CreateBackupSelectionAsync(const CreateBackupSelectionRequestT& request, const CreateBackupSelectionResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateBackupSelection, request, handler, context);
  }

  /**
   * <p>Creates a logical container where backups are stored. A
   * <code>CreateBackupVault</code> request includes a name, optionally one or more
   * resource tags, an encryption key, and a request ID.</p>  <p>Do not include
   * sensitive data, such as passport numbers, in the name of a backup vault.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateBackupVault">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateBackupVaultOutcome CreateBackupVault(const Model::CreateBackupVaultRequest& request) const;

  /**
   * A Callable wrapper for CreateBackupVault that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateBackupVaultRequestT = Model::CreateBackupVaultRequest>
  Model::CreateBackupVaultOutcomeCallable CreateBackupVaultCallable(const CreateBackupVaultRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateBackupVault, request);
  }

  /**
   * An Async wrapper for CreateBackupVault that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateBackupVaultRequestT = Model::CreateBackupVaultRequest>
  void CreateBackupVaultAsync(const CreateBackupVaultRequestT& request, const CreateBackupVaultResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateBackupVault, request, handler, context);
  }

  /**
   * <p>Creates a framework with one or more controls. A framework is a collection of
   * controls that you can use to evaluate your backup practices. By using pre-built
   * customizable controls to define your policies, you can evaluate whether your
   * backup practices comply with your policies and which resources are not yet in
   * compliance.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateFramework">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateFrameworkOutcome CreateFramework(const Model::CreateFrameworkRequest& request) const;

  /**
   * A Callable wrapper for CreateFramework that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateFrameworkRequestT = Model::CreateFrameworkRequest>
  Model::CreateFrameworkOutcomeCallable CreateFrameworkCallable(const CreateFrameworkRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateFramework, request);
  }

  /**
   * An Async wrapper for CreateFramework that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateFrameworkRequestT = Model::CreateFrameworkRequest>
  void CreateFrameworkAsync(const CreateFrameworkRequestT& request, const CreateFrameworkResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateFramework, request, handler, context);
  }

  /**
   * <p>Creates a legal hold on a recovery point (backup). A legal hold is a
   * restraint on altering or deleting a backup until an authorized user cancels the
   * legal hold. Any actions to delete or disassociate a recovery point will fail
   * with an error if one or more active legal holds are on the recovery
   * point.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateLegalHold">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateLegalHoldOutcome CreateLegalHold(const Model::CreateLegalHoldRequest& request) const;

  /**
   * A Callable wrapper for CreateLegalHold that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateLegalHoldRequestT = Model::CreateLegalHoldRequest>
  Model::CreateLegalHoldOutcomeCallable CreateLegalHoldCallable(const CreateLegalHoldRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateLegalHold, request);
  }

  /**
   * An Async wrapper for CreateLegalHold that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateLegalHoldRequestT = Model::CreateLegalHoldRequest>
  void CreateLegalHoldAsync(const CreateLegalHoldRequestT& request, const CreateLegalHoldResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateLegalHold, request, handler, context);
  }

  /**
   * <p>Creates a local backup vault for a backup appliance. A local backup vault
   * represents, in the Amazon Web Services Cloud, the backup storage on a backup
   * appliance that runs in your own environment. Recovery points in a local backup
   * vault are stored on the appliance.</p> <p>Resources that you register with a
   * backup appliance always back up to the appliance's local backup vault. To store
   * those recovery points in the Amazon Web Services Cloud, copy them to a backup
   * vault or a logically air-gapped backup vault.</p> <p>Each backup appliance can
   * have one local backup vault. A local backup vault must be encrypted with a
   * customer managed KMS key, and you can't change the key after you create the
   * vault.</p>  <p>Do not include sensitive data, such as passport numbers, in
   * the name of a backup vault.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateLocalBackupVault">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateLocalBackupVaultOutcome CreateLocalBackupVault(const Model::CreateLocalBackupVaultRequest& request) const;

  /**
   * A Callable wrapper for CreateLocalBackupVault that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateLocalBackupVaultRequestT = Model::CreateLocalBackupVaultRequest>
  Model::CreateLocalBackupVaultOutcomeCallable CreateLocalBackupVaultCallable(const CreateLocalBackupVaultRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateLocalBackupVault, request);
  }

  /**
   * An Async wrapper for CreateLocalBackupVault that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateLocalBackupVaultRequestT = Model::CreateLocalBackupVaultRequest>
  void CreateLocalBackupVaultAsync(const CreateLocalBackupVaultRequestT& request,
                                   const CreateLocalBackupVaultResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateLocalBackupVault, request, handler, context);
  }

  /**
   * <p>Creates a logical container to where backups may be copied.</p> <p>This
   * request includes a name, the Region, the maximum number of retention days, the
   * minimum number of retention days, and optionally can include tags and a creator
   * request ID.</p>  <p>Do not include sensitive data, such as passport
   * numbers, in the name of a backup vault.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateLogicallyAirGappedBackupVault">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateLogicallyAirGappedBackupVaultOutcome CreateLogicallyAirGappedBackupVault(
      const Model::CreateLogicallyAirGappedBackupVaultRequest& request) const;

  /**
   * A Callable wrapper for CreateLogicallyAirGappedBackupVault that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename CreateLogicallyAirGappedBackupVaultRequestT = Model::CreateLogicallyAirGappedBackupVaultRequest>
  Model::CreateLogicallyAirGappedBackupVaultOutcomeCallable CreateLogicallyAirGappedBackupVaultCallable(
      const CreateLogicallyAirGappedBackupVaultRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateLogicallyAirGappedBackupVault, request);
  }

  /**
   * An Async wrapper for CreateLogicallyAirGappedBackupVault that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename CreateLogicallyAirGappedBackupVaultRequestT = Model::CreateLogicallyAirGappedBackupVaultRequest>
  void CreateLogicallyAirGappedBackupVaultAsync(const CreateLogicallyAirGappedBackupVaultRequestT& request,
                                                const CreateLogicallyAirGappedBackupVaultResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateLogicallyAirGappedBackupVault, request, handler, context);
  }

  /**
   * <p>Creates a report plan. A report plan is a document that contains information
   * about the contents of the report and where Backup will deliver it.</p> <p>If you
   * call <code>CreateReportPlan</code> with a plan that already exists, you receive
   * an <code>AlreadyExistsException</code> exception.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateReportPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateReportPlanOutcome CreateReportPlan(const Model::CreateReportPlanRequest& request) const;

  /**
   * A Callable wrapper for CreateReportPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateReportPlanRequestT = Model::CreateReportPlanRequest>
  Model::CreateReportPlanOutcomeCallable CreateReportPlanCallable(const CreateReportPlanRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateReportPlan, request);
  }

  /**
   * An Async wrapper for CreateReportPlan that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateReportPlanRequestT = Model::CreateReportPlanRequest>
  void CreateReportPlanAsync(const CreateReportPlanRequestT& request, const CreateReportPlanResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateReportPlan, request, handler, context);
  }

  /**
   * <p>Creates a restore access backup vault that provides temporary access to
   * recovery points in a logically air-gapped backup vault, subject to MPA
   * approval.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateRestoreAccessBackupVault">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateRestoreAccessBackupVaultOutcome CreateRestoreAccessBackupVault(
      const Model::CreateRestoreAccessBackupVaultRequest& request) const;

  /**
   * A Callable wrapper for CreateRestoreAccessBackupVault that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateRestoreAccessBackupVaultRequestT = Model::CreateRestoreAccessBackupVaultRequest>
  Model::CreateRestoreAccessBackupVaultOutcomeCallable CreateRestoreAccessBackupVaultCallable(
      const CreateRestoreAccessBackupVaultRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateRestoreAccessBackupVault, request);
  }

  /**
   * An Async wrapper for CreateRestoreAccessBackupVault that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename CreateRestoreAccessBackupVaultRequestT = Model::CreateRestoreAccessBackupVaultRequest>
  void CreateRestoreAccessBackupVaultAsync(const CreateRestoreAccessBackupVaultRequestT& request,
                                           const CreateRestoreAccessBackupVaultResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateRestoreAccessBackupVault, request, handler, context);
  }

  /**
   * <p>Creates a restore testing plan.</p> <p>The first of two steps to create a
   * restore testing plan. After this request is successful, finish the procedure
   * using CreateRestoreTestingSelection.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateRestoreTestingPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateRestoreTestingPlanOutcome CreateRestoreTestingPlan(const Model::CreateRestoreTestingPlanRequest& request) const;

  /**
   * A Callable wrapper for CreateRestoreTestingPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateRestoreTestingPlanRequestT = Model::CreateRestoreTestingPlanRequest>
  Model::CreateRestoreTestingPlanOutcomeCallable CreateRestoreTestingPlanCallable(const CreateRestoreTestingPlanRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateRestoreTestingPlan, request);
  }

  /**
   * An Async wrapper for CreateRestoreTestingPlan that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateRestoreTestingPlanRequestT = Model::CreateRestoreTestingPlanRequest>
  void CreateRestoreTestingPlanAsync(const CreateRestoreTestingPlanRequestT& request,
                                     const CreateRestoreTestingPlanResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateRestoreTestingPlan, request, handler, context);
  }

  /**
   * <p>This request can be sent after CreateRestoreTestingPlan request returns
   * successfully. This is the second part of creating a resource testing plan, and
   * it must be completed sequentially.</p> <p>This consists of
   * <code>RestoreTestingSelectionName</code>, <code>ProtectedResourceType</code>,
   * and one of the following:</p> <ul> <li> <p> <code>ProtectedResourceArns</code>
   * </p> </li> <li> <p> <code>ProtectedResourceConditions</code> </p> </li> </ul>
   * <p>Each protected resource type can have one single value.</p> <p>A restore
   * testing selection can include a wildcard value ("*") for
   * <code>ProtectedResourceArns</code> along with
   * <code>ProtectedResourceConditions</code>. Alternatively, you can include up to
   * 30 specific protected resource ARNs in <code>ProtectedResourceArns</code>.</p>
   * <p>Cannot select by both protected resource types AND specific ARNs. Request
   * will fail if both are included.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateRestoreTestingSelection">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateRestoreTestingSelectionOutcome CreateRestoreTestingSelection(
      const Model::CreateRestoreTestingSelectionRequest& request) const;

  /**
   * A Callable wrapper for CreateRestoreTestingSelection that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateRestoreTestingSelectionRequestT = Model::CreateRestoreTestingSelectionRequest>
  Model::CreateRestoreTestingSelectionOutcomeCallable CreateRestoreTestingSelectionCallable(
      const CreateRestoreTestingSelectionRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateRestoreTestingSelection, request);
  }

  /**
   * An Async wrapper for CreateRestoreTestingSelection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateRestoreTestingSelectionRequestT = Model::CreateRestoreTestingSelectionRequest>
  void CreateRestoreTestingSelectionAsync(const CreateRestoreTestingSelectionRequestT& request,
                                          const CreateRestoreTestingSelectionResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateRestoreTestingSelection, request, handler, context);
  }

  /**
   * <p>Creates a tiering configuration.</p> <p>A tiering configuration enables
   * automatic movement of backup data to a lower-cost storage tier based on the age
   * of backed-up objects in the backup vault.</p> <p>Each vault can only have one
   * vault-specific tiering configuration, in addition to any global configuration
   * that applies to all vaults.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/CreateTieringConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateTieringConfigurationOutcome CreateTieringConfiguration(
      const Model::CreateTieringConfigurationRequest& request) const;

  /**
   * A Callable wrapper for CreateTieringConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateTieringConfigurationRequestT = Model::CreateTieringConfigurationRequest>
  Model::CreateTieringConfigurationOutcomeCallable CreateTieringConfigurationCallable(
      const CreateTieringConfigurationRequestT& request) const {
    return SubmitCallable(&BackupClient::CreateTieringConfiguration, request);
  }

  /**
   * An Async wrapper for CreateTieringConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateTieringConfigurationRequestT = Model::CreateTieringConfigurationRequest>
  void CreateTieringConfigurationAsync(const CreateTieringConfigurationRequestT& request,
                                       const CreateTieringConfigurationResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::CreateTieringConfiguration, request, handler, context);
  }

  /**
   * <p>Deletes a backup access point. This deletes the underlying Amazon S3 access
   * point and, if no other backup access points remain for the recovery point,
   * resumes lifecycle transitions for that recovery point.</p> <p>Always delete
   * backup access points using this operation rather than deleting the underlying
   * Amazon S3 access point directly.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteBackupAccessPoint">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteBackupAccessPointOutcome DeleteBackupAccessPoint(const Model::DeleteBackupAccessPointRequest& request) const;

  /**
   * A Callable wrapper for DeleteBackupAccessPoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteBackupAccessPointRequestT = Model::DeleteBackupAccessPointRequest>
  Model::DeleteBackupAccessPointOutcomeCallable DeleteBackupAccessPointCallable(const DeleteBackupAccessPointRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteBackupAccessPoint, request);
  }

  /**
   * An Async wrapper for DeleteBackupAccessPoint that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteBackupAccessPointRequestT = Model::DeleteBackupAccessPointRequest>
  void DeleteBackupAccessPointAsync(const DeleteBackupAccessPointRequestT& request,
                                    const DeleteBackupAccessPointResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteBackupAccessPoint, request, handler, context);
  }

  /**
   * <p>Deletes a backup plan. A backup plan can only be deleted after all associated
   * selections of resources have been deleted. Deleting a backup plan deletes the
   * current version of a backup plan. Previous versions, if any, will still
   * exist.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteBackupPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteBackupPlanOutcome DeleteBackupPlan(const Model::DeleteBackupPlanRequest& request) const;

  /**
   * A Callable wrapper for DeleteBackupPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteBackupPlanRequestT = Model::DeleteBackupPlanRequest>
  Model::DeleteBackupPlanOutcomeCallable DeleteBackupPlanCallable(const DeleteBackupPlanRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteBackupPlan, request);
  }

  /**
   * An Async wrapper for DeleteBackupPlan that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteBackupPlanRequestT = Model::DeleteBackupPlanRequest>
  void DeleteBackupPlanAsync(const DeleteBackupPlanRequestT& request, const DeleteBackupPlanResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteBackupPlan, request, handler, context);
  }

  /**
   * <p>Deletes the resource selection associated with a backup plan that is
   * specified by the <code>SelectionId</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteBackupSelection">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteBackupSelectionOutcome DeleteBackupSelection(const Model::DeleteBackupSelectionRequest& request) const;

  /**
   * A Callable wrapper for DeleteBackupSelection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteBackupSelectionRequestT = Model::DeleteBackupSelectionRequest>
  Model::DeleteBackupSelectionOutcomeCallable DeleteBackupSelectionCallable(const DeleteBackupSelectionRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteBackupSelection, request);
  }

  /**
   * An Async wrapper for DeleteBackupSelection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteBackupSelectionRequestT = Model::DeleteBackupSelectionRequest>
  void DeleteBackupSelectionAsync(const DeleteBackupSelectionRequestT& request, const DeleteBackupSelectionResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteBackupSelection, request, handler, context);
  }

  /**
   * <p>Deletes the backup vault identified by its name. A vault can be deleted only
   * if it is empty.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteBackupVault">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteBackupVaultOutcome DeleteBackupVault(const Model::DeleteBackupVaultRequest& request) const;

  /**
   * A Callable wrapper for DeleteBackupVault that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteBackupVaultRequestT = Model::DeleteBackupVaultRequest>
  Model::DeleteBackupVaultOutcomeCallable DeleteBackupVaultCallable(const DeleteBackupVaultRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteBackupVault, request);
  }

  /**
   * An Async wrapper for DeleteBackupVault that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteBackupVaultRequestT = Model::DeleteBackupVaultRequest>
  void DeleteBackupVaultAsync(const DeleteBackupVaultRequestT& request, const DeleteBackupVaultResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteBackupVault, request, handler, context);
  }

  /**
   * <p>Deletes the policy document that manages permissions on a backup
   * vault.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteBackupVaultAccessPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteBackupVaultAccessPolicyOutcome DeleteBackupVaultAccessPolicy(
      const Model::DeleteBackupVaultAccessPolicyRequest& request) const;

  /**
   * A Callable wrapper for DeleteBackupVaultAccessPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteBackupVaultAccessPolicyRequestT = Model::DeleteBackupVaultAccessPolicyRequest>
  Model::DeleteBackupVaultAccessPolicyOutcomeCallable DeleteBackupVaultAccessPolicyCallable(
      const DeleteBackupVaultAccessPolicyRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteBackupVaultAccessPolicy, request);
  }

  /**
   * An Async wrapper for DeleteBackupVaultAccessPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteBackupVaultAccessPolicyRequestT = Model::DeleteBackupVaultAccessPolicyRequest>
  void DeleteBackupVaultAccessPolicyAsync(const DeleteBackupVaultAccessPolicyRequestT& request,
                                          const DeleteBackupVaultAccessPolicyResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteBackupVaultAccessPolicy, request, handler, context);
  }

  /**
   * <p>Deletes Backup Vault Lock from a backup vault specified by a backup vault
   * name.</p> <p>If the Vault Lock configuration is immutable, then you cannot
   * delete Vault Lock using API operations, and you will receive an
   * <code>InvalidRequestException</code> if you attempt to do so. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/aws-backup/latest/devguide/vault-lock.html">Vault
   * Lock</a> in the <i>Backup Developer Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteBackupVaultLockConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteBackupVaultLockConfigurationOutcome DeleteBackupVaultLockConfiguration(
      const Model::DeleteBackupVaultLockConfigurationRequest& request) const;

  /**
   * A Callable wrapper for DeleteBackupVaultLockConfiguration that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DeleteBackupVaultLockConfigurationRequestT = Model::DeleteBackupVaultLockConfigurationRequest>
  Model::DeleteBackupVaultLockConfigurationOutcomeCallable DeleteBackupVaultLockConfigurationCallable(
      const DeleteBackupVaultLockConfigurationRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteBackupVaultLockConfiguration, request);
  }

  /**
   * An Async wrapper for DeleteBackupVaultLockConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DeleteBackupVaultLockConfigurationRequestT = Model::DeleteBackupVaultLockConfigurationRequest>
  void DeleteBackupVaultLockConfigurationAsync(const DeleteBackupVaultLockConfigurationRequestT& request,
                                               const DeleteBackupVaultLockConfigurationResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteBackupVaultLockConfiguration, request, handler, context);
  }

  /**
   * <p>Deletes event notifications for the specified backup vault.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteBackupVaultNotifications">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteBackupVaultNotificationsOutcome DeleteBackupVaultNotifications(
      const Model::DeleteBackupVaultNotificationsRequest& request) const;

  /**
   * A Callable wrapper for DeleteBackupVaultNotifications that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteBackupVaultNotificationsRequestT = Model::DeleteBackupVaultNotificationsRequest>
  Model::DeleteBackupVaultNotificationsOutcomeCallable DeleteBackupVaultNotificationsCallable(
      const DeleteBackupVaultNotificationsRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteBackupVaultNotifications, request);
  }

  /**
   * An Async wrapper for DeleteBackupVaultNotifications that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DeleteBackupVaultNotificationsRequestT = Model::DeleteBackupVaultNotificationsRequest>
  void DeleteBackupVaultNotificationsAsync(const DeleteBackupVaultNotificationsRequestT& request,
                                           const DeleteBackupVaultNotificationsResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteBackupVaultNotifications, request, handler, context);
  }

  /**
   * <p>Deletes the framework specified by a framework name.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteFramework">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteFrameworkOutcome DeleteFramework(const Model::DeleteFrameworkRequest& request) const;

  /**
   * A Callable wrapper for DeleteFramework that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteFrameworkRequestT = Model::DeleteFrameworkRequest>
  Model::DeleteFrameworkOutcomeCallable DeleteFrameworkCallable(const DeleteFrameworkRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteFramework, request);
  }

  /**
   * An Async wrapper for DeleteFramework that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteFrameworkRequestT = Model::DeleteFrameworkRequest>
  void DeleteFrameworkAsync(const DeleteFrameworkRequestT& request, const DeleteFrameworkResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteFramework, request, handler, context);
  }

  /**
   * <p>Deletes the recovery point specified by a recovery point ID.</p> <p>If the
   * recovery point ID belongs to a continuous backup, calling this endpoint deletes
   * the existing continuous backup and stops future continuous backup.</p> <p>When
   * an IAM role's permissions are insufficient to call this API, the service sends
   * back an HTTP 200 response with an empty HTTP body, but the recovery point is not
   * deleted. Instead, it enters an <code>EXPIRED</code> state.</p> <p>
   * <code>EXPIRED</code> recovery points can be deleted with this API once the IAM
   * role has the <code>iam:CreateServiceLinkedRole</code> action. To learn more
   * about adding this role, see <a
   * href="https://docs.aws.amazon.com/aws-backup/latest/devguide/deleting-backups.html#deleting-backups-troubleshooting">
   * Troubleshooting manual deletions</a>.</p> <p>If the user or role is deleted or
   * the permission within the role is removed, the deletion will not be successful
   * and will enter an <code>EXPIRED</code> state.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteRecoveryPoint">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteRecoveryPointOutcome DeleteRecoveryPoint(const Model::DeleteRecoveryPointRequest& request) const;

  /**
   * A Callable wrapper for DeleteRecoveryPoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteRecoveryPointRequestT = Model::DeleteRecoveryPointRequest>
  Model::DeleteRecoveryPointOutcomeCallable DeleteRecoveryPointCallable(const DeleteRecoveryPointRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteRecoveryPoint, request);
  }

  /**
   * An Async wrapper for DeleteRecoveryPoint that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteRecoveryPointRequestT = Model::DeleteRecoveryPointRequest>
  void DeleteRecoveryPointAsync(const DeleteRecoveryPointRequestT& request, const DeleteRecoveryPointResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteRecoveryPoint, request, handler, context);
  }

  /**
   * <p>Deletes the report plan specified by a report plan name.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteReportPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteReportPlanOutcome DeleteReportPlan(const Model::DeleteReportPlanRequest& request) const;

  /**
   * A Callable wrapper for DeleteReportPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteReportPlanRequestT = Model::DeleteReportPlanRequest>
  Model::DeleteReportPlanOutcomeCallable DeleteReportPlanCallable(const DeleteReportPlanRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteReportPlan, request);
  }

  /**
   * An Async wrapper for DeleteReportPlan that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteReportPlanRequestT = Model::DeleteReportPlanRequest>
  void DeleteReportPlanAsync(const DeleteReportPlanRequestT& request, const DeleteReportPlanResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteReportPlan, request, handler, context);
  }

  /**
   * <p>This request deletes the specified restore testing plan.</p> <p>Deletion can
   * only successfully occur if all associated restore testing selections are deleted
   * first.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteRestoreTestingPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteRestoreTestingPlanOutcome DeleteRestoreTestingPlan(const Model::DeleteRestoreTestingPlanRequest& request) const;

  /**
   * A Callable wrapper for DeleteRestoreTestingPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteRestoreTestingPlanRequestT = Model::DeleteRestoreTestingPlanRequest>
  Model::DeleteRestoreTestingPlanOutcomeCallable DeleteRestoreTestingPlanCallable(const DeleteRestoreTestingPlanRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteRestoreTestingPlan, request);
  }

  /**
   * An Async wrapper for DeleteRestoreTestingPlan that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteRestoreTestingPlanRequestT = Model::DeleteRestoreTestingPlanRequest>
  void DeleteRestoreTestingPlanAsync(const DeleteRestoreTestingPlanRequestT& request,
                                     const DeleteRestoreTestingPlanResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteRestoreTestingPlan, request, handler, context);
  }

  /**
   * <p>Input the Restore Testing Plan name and Restore Testing Selection name.</p>
   * <p>All testing selections associated with a restore testing plan must be deleted
   * before the restore testing plan can be deleted.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteRestoreTestingSelection">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteRestoreTestingSelectionOutcome DeleteRestoreTestingSelection(
      const Model::DeleteRestoreTestingSelectionRequest& request) const;

  /**
   * A Callable wrapper for DeleteRestoreTestingSelection that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteRestoreTestingSelectionRequestT = Model::DeleteRestoreTestingSelectionRequest>
  Model::DeleteRestoreTestingSelectionOutcomeCallable DeleteRestoreTestingSelectionCallable(
      const DeleteRestoreTestingSelectionRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteRestoreTestingSelection, request);
  }

  /**
   * An Async wrapper for DeleteRestoreTestingSelection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteRestoreTestingSelectionRequestT = Model::DeleteRestoreTestingSelectionRequest>
  void DeleteRestoreTestingSelectionAsync(const DeleteRestoreTestingSelectionRequestT& request,
                                          const DeleteRestoreTestingSelectionResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteRestoreTestingSelection, request, handler, context);
  }

  /**
   * <p>Deletes the tiering configuration specified by a tiering configuration
   * name.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DeleteTieringConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTieringConfigurationOutcome DeleteTieringConfiguration(
      const Model::DeleteTieringConfigurationRequest& request) const;

  /**
   * A Callable wrapper for DeleteTieringConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteTieringConfigurationRequestT = Model::DeleteTieringConfigurationRequest>
  Model::DeleteTieringConfigurationOutcomeCallable DeleteTieringConfigurationCallable(
      const DeleteTieringConfigurationRequestT& request) const {
    return SubmitCallable(&BackupClient::DeleteTieringConfiguration, request);
  }

  /**
   * An Async wrapper for DeleteTieringConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteTieringConfigurationRequestT = Model::DeleteTieringConfigurationRequest>
  void DeleteTieringConfigurationAsync(const DeleteTieringConfigurationRequestT& request,
                                       const DeleteTieringConfigurationResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DeleteTieringConfiguration, request, handler, context);
  }

  /**
   * <p>Returns metadata about a backup access point, including its status and the
   * details of the underlying Amazon S3 access point.</p> <p>After a backup access
   * point reaches the <code>AVAILABLE</code> status, use this operation to retrieve
   * the Amazon S3 access point ARN and alias that you need to read the backup
   * data.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeBackupAccessPoint">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeBackupAccessPointOutcome DescribeBackupAccessPoint(const Model::DescribeBackupAccessPointRequest& request) const;

  /**
   * A Callable wrapper for DescribeBackupAccessPoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeBackupAccessPointRequestT = Model::DescribeBackupAccessPointRequest>
  Model::DescribeBackupAccessPointOutcomeCallable DescribeBackupAccessPointCallable(
      const DescribeBackupAccessPointRequestT& request) const {
    return SubmitCallable(&BackupClient::DescribeBackupAccessPoint, request);
  }

  /**
   * An Async wrapper for DescribeBackupAccessPoint that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeBackupAccessPointRequestT = Model::DescribeBackupAccessPointRequest>
  void DescribeBackupAccessPointAsync(const DescribeBackupAccessPointRequestT& request,
                                      const DescribeBackupAccessPointResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DescribeBackupAccessPoint, request, handler, context);
  }

  /**
   * <p>Returns backup job details for the specified
   * <code>BackupJobId</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeBackupJob">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeBackupJobOutcome DescribeBackupJob(const Model::DescribeBackupJobRequest& request) const;

  /**
   * A Callable wrapper for DescribeBackupJob that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeBackupJobRequestT = Model::DescribeBackupJobRequest>
  Model::DescribeBackupJobOutcomeCallable DescribeBackupJobCallable(const DescribeBackupJobRequestT& request) const {
    return SubmitCallable(&BackupClient::DescribeBackupJob, request);
  }

  /**
   * An Async wrapper for DescribeBackupJob that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeBackupJobRequestT = Model::DescribeBackupJobRequest>
  void DescribeBackupJobAsync(const DescribeBackupJobRequestT& request, const DescribeBackupJobResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DescribeBackupJob, request, handler, context);
  }

  /**
   * <p>Returns metadata about a backup vault specified by its name.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeBackupVault">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeBackupVaultOutcome DescribeBackupVault(const Model::DescribeBackupVaultRequest& request) const;

  /**
   * A Callable wrapper for DescribeBackupVault that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeBackupVaultRequestT = Model::DescribeBackupVaultRequest>
  Model::DescribeBackupVaultOutcomeCallable DescribeBackupVaultCallable(const DescribeBackupVaultRequestT& request) const {
    return SubmitCallable(&BackupClient::DescribeBackupVault, request);
  }

  /**
   * An Async wrapper for DescribeBackupVault that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeBackupVaultRequestT = Model::DescribeBackupVaultRequest>
  void DescribeBackupVaultAsync(const DescribeBackupVaultRequestT& request, const DescribeBackupVaultResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DescribeBackupVault, request, handler, context);
  }

  /**
   * <p>Returns metadata associated with creating a copy of a resource.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeCopyJob">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeCopyJobOutcome DescribeCopyJob(const Model::DescribeCopyJobRequest& request) const;

  /**
   * A Callable wrapper for DescribeCopyJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DescribeCopyJobRequestT = Model::DescribeCopyJobRequest>
  Model::DescribeCopyJobOutcomeCallable DescribeCopyJobCallable(const DescribeCopyJobRequestT& request) const {
    return SubmitCallable(&BackupClient::DescribeCopyJob, request);
  }

  /**
   * An Async wrapper for DescribeCopyJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DescribeCopyJobRequestT = Model::DescribeCopyJobRequest>
  void DescribeCopyJobAsync(const DescribeCopyJobRequestT& request, const DescribeCopyJobResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DescribeCopyJob, request, handler, context);
  }

  /**
   * <p>Returns the framework details for the specified
   * <code>FrameworkName</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeFramework">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeFrameworkOutcome DescribeFramework(const Model::DescribeFrameworkRequest& request) const;

  /**
   * A Callable wrapper for DescribeFramework that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeFrameworkRequestT = Model::DescribeFrameworkRequest>
  Model::DescribeFrameworkOutcomeCallable DescribeFrameworkCallable(const DescribeFrameworkRequestT& request) const {
    return SubmitCallable(&BackupClient::DescribeFramework, request);
  }

  /**
   * An Async wrapper for DescribeFramework that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeFrameworkRequestT = Model::DescribeFrameworkRequest>
  void DescribeFrameworkAsync(const DescribeFrameworkRequestT& request, const DescribeFrameworkResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DescribeFramework, request, handler, context);
  }

  /**
   * <p>Describes whether the Amazon Web Services account has enabled different
   * cross-account management options, including cross-account backup, multi-party
   * approval, and delegated administrator. Returns an error if the account is not a
   * member of an Organizations organization. Example: <code>describe-global-settings
   * --region us-west-2</code> </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeGlobalSettings">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeGlobalSettingsOutcome DescribeGlobalSettings(const Model::DescribeGlobalSettingsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeGlobalSettings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeGlobalSettingsRequestT = Model::DescribeGlobalSettingsRequest>
  Model::DescribeGlobalSettingsOutcomeCallable DescribeGlobalSettingsCallable(const DescribeGlobalSettingsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::DescribeGlobalSettings, request);
  }

  /**
   * An Async wrapper for DescribeGlobalSettings that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeGlobalSettingsRequestT = Model::DescribeGlobalSettingsRequest>
  void DescribeGlobalSettingsAsync(const DescribeGlobalSettingsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const DescribeGlobalSettingsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::DescribeGlobalSettings, request, handler, context);
  }

  /**
   * <p>Returns information about a saved resource, including the last time it was
   * backed up, its Amazon Resource Name (ARN), and the Amazon Web Services service
   * type of the saved resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeProtectedResource">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeProtectedResourceOutcome DescribeProtectedResource(const Model::DescribeProtectedResourceRequest& request) const;

  /**
   * A Callable wrapper for DescribeProtectedResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeProtectedResourceRequestT = Model::DescribeProtectedResourceRequest>
  Model::DescribeProtectedResourceOutcomeCallable DescribeProtectedResourceCallable(
      const DescribeProtectedResourceRequestT& request) const {
    return SubmitCallable(&BackupClient::DescribeProtectedResource, request);
  }

  /**
   * An Async wrapper for DescribeProtectedResource that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeProtectedResourceRequestT = Model::DescribeProtectedResourceRequest>
  void DescribeProtectedResourceAsync(const DescribeProtectedResourceRequestT& request,
                                      const DescribeProtectedResourceResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DescribeProtectedResource, request, handler, context);
  }

  /**
   * <p>Returns metadata associated with a recovery point, including ID, status,
   * encryption, and lifecycle.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeRecoveryPoint">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeRecoveryPointOutcome DescribeRecoveryPoint(const Model::DescribeRecoveryPointRequest& request) const;

  /**
   * A Callable wrapper for DescribeRecoveryPoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeRecoveryPointRequestT = Model::DescribeRecoveryPointRequest>
  Model::DescribeRecoveryPointOutcomeCallable DescribeRecoveryPointCallable(const DescribeRecoveryPointRequestT& request) const {
    return SubmitCallable(&BackupClient::DescribeRecoveryPoint, request);
  }

  /**
   * An Async wrapper for DescribeRecoveryPoint that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeRecoveryPointRequestT = Model::DescribeRecoveryPointRequest>
  void DescribeRecoveryPointAsync(const DescribeRecoveryPointRequestT& request, const DescribeRecoveryPointResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DescribeRecoveryPoint, request, handler, context);
  }

  /**
   * <p>Returns the current service opt-in settings for the Region. If service opt-in
   * is enabled for a service, Backup tries to protect that service's resources in
   * this Region, when the resource is included in an on-demand backup or scheduled
   * backup plan. Otherwise, Backup does not try to protect that service's resources
   * in this Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeRegionSettings">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeRegionSettingsOutcome DescribeRegionSettings(const Model::DescribeRegionSettingsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeRegionSettings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeRegionSettingsRequestT = Model::DescribeRegionSettingsRequest>
  Model::DescribeRegionSettingsOutcomeCallable DescribeRegionSettingsCallable(const DescribeRegionSettingsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::DescribeRegionSettings, request);
  }

  /**
   * An Async wrapper for DescribeRegionSettings that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeRegionSettingsRequestT = Model::DescribeRegionSettingsRequest>
  void DescribeRegionSettingsAsync(const DescribeRegionSettingsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const DescribeRegionSettingsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::DescribeRegionSettings, request, handler, context);
  }

  /**
   * <p>Returns the details associated with creating a report as specified by its
   * <code>ReportJobId</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeReportJob">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeReportJobOutcome DescribeReportJob(const Model::DescribeReportJobRequest& request) const;

  /**
   * A Callable wrapper for DescribeReportJob that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeReportJobRequestT = Model::DescribeReportJobRequest>
  Model::DescribeReportJobOutcomeCallable DescribeReportJobCallable(const DescribeReportJobRequestT& request) const {
    return SubmitCallable(&BackupClient::DescribeReportJob, request);
  }

  /**
   * An Async wrapper for DescribeReportJob that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeReportJobRequestT = Model::DescribeReportJobRequest>
  void DescribeReportJobAsync(const DescribeReportJobRequestT& request, const DescribeReportJobResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DescribeReportJob, request, handler, context);
  }

  /**
   * <p>Returns a list of all report plans for an Amazon Web Services account and
   * Amazon Web Services Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeReportPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeReportPlanOutcome DescribeReportPlan(const Model::DescribeReportPlanRequest& request) const;

  /**
   * A Callable wrapper for DescribeReportPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeReportPlanRequestT = Model::DescribeReportPlanRequest>
  Model::DescribeReportPlanOutcomeCallable DescribeReportPlanCallable(const DescribeReportPlanRequestT& request) const {
    return SubmitCallable(&BackupClient::DescribeReportPlan, request);
  }

  /**
   * An Async wrapper for DescribeReportPlan that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeReportPlanRequestT = Model::DescribeReportPlanRequest>
  void DescribeReportPlanAsync(const DescribeReportPlanRequestT& request, const DescribeReportPlanResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DescribeReportPlan, request, handler, context);
  }

  /**
   * <p>Returns metadata associated with a restore job that is specified by a job
   * ID.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeRestoreJob">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeRestoreJobOutcome DescribeRestoreJob(const Model::DescribeRestoreJobRequest& request) const;

  /**
   * A Callable wrapper for DescribeRestoreJob that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeRestoreJobRequestT = Model::DescribeRestoreJobRequest>
  Model::DescribeRestoreJobOutcomeCallable DescribeRestoreJobCallable(const DescribeRestoreJobRequestT& request) const {
    return SubmitCallable(&BackupClient::DescribeRestoreJob, request);
  }

  /**
   * An Async wrapper for DescribeRestoreJob that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeRestoreJobRequestT = Model::DescribeRestoreJobRequest>
  void DescribeRestoreJobAsync(const DescribeRestoreJobRequestT& request, const DescribeRestoreJobResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DescribeRestoreJob, request, handler, context);
  }

  /**
   * <p>Returns scan job details for the specified ScanJobID.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DescribeScanJob">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeScanJobOutcome DescribeScanJob(const Model::DescribeScanJobRequest& request) const;

  /**
   * A Callable wrapper for DescribeScanJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DescribeScanJobRequestT = Model::DescribeScanJobRequest>
  Model::DescribeScanJobOutcomeCallable DescribeScanJobCallable(const DescribeScanJobRequestT& request) const {
    return SubmitCallable(&BackupClient::DescribeScanJob, request);
  }

  /**
   * An Async wrapper for DescribeScanJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DescribeScanJobRequestT = Model::DescribeScanJobRequest>
  void DescribeScanJobAsync(const DescribeScanJobRequestT& request, const DescribeScanJobResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DescribeScanJob, request, handler, context);
  }

  /**
   * <p>Removes the association between an MPA approval team and a backup vault,
   * disabling the MPA approval workflow for restore operations.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DisassociateBackupVaultMpaApprovalTeam">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateBackupVaultMpaApprovalTeamOutcome DisassociateBackupVaultMpaApprovalTeam(
      const Model::DisassociateBackupVaultMpaApprovalTeamRequest& request) const;

  /**
   * A Callable wrapper for DisassociateBackupVaultMpaApprovalTeam that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename DisassociateBackupVaultMpaApprovalTeamRequestT = Model::DisassociateBackupVaultMpaApprovalTeamRequest>
  Model::DisassociateBackupVaultMpaApprovalTeamOutcomeCallable DisassociateBackupVaultMpaApprovalTeamCallable(
      const DisassociateBackupVaultMpaApprovalTeamRequestT& request) const {
    return SubmitCallable(&BackupClient::DisassociateBackupVaultMpaApprovalTeam, request);
  }

  /**
   * An Async wrapper for DisassociateBackupVaultMpaApprovalTeam that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename DisassociateBackupVaultMpaApprovalTeamRequestT = Model::DisassociateBackupVaultMpaApprovalTeamRequest>
  void DisassociateBackupVaultMpaApprovalTeamAsync(const DisassociateBackupVaultMpaApprovalTeamRequestT& request,
                                                   const DisassociateBackupVaultMpaApprovalTeamResponseReceivedHandler& handler,
                                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DisassociateBackupVaultMpaApprovalTeam, request, handler, context);
  }

  /**
   * <p>Deletes the specified continuous backup recovery point from Backup and
   * releases control of that continuous backup to the source service, such as Amazon
   * RDS. The source service will continue to create and retain continuous backups
   * using the lifecycle that you specified in your original backup plan.</p> <p>Does
   * not support snapshot backup recovery points.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DisassociateRecoveryPoint">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateRecoveryPointOutcome DisassociateRecoveryPoint(const Model::DisassociateRecoveryPointRequest& request) const;

  /**
   * A Callable wrapper for DisassociateRecoveryPoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DisassociateRecoveryPointRequestT = Model::DisassociateRecoveryPointRequest>
  Model::DisassociateRecoveryPointOutcomeCallable DisassociateRecoveryPointCallable(
      const DisassociateRecoveryPointRequestT& request) const {
    return SubmitCallable(&BackupClient::DisassociateRecoveryPoint, request);
  }

  /**
   * An Async wrapper for DisassociateRecoveryPoint that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateRecoveryPointRequestT = Model::DisassociateRecoveryPointRequest>
  void DisassociateRecoveryPointAsync(const DisassociateRecoveryPointRequestT& request,
                                      const DisassociateRecoveryPointResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DisassociateRecoveryPoint, request, handler, context);
  }

  /**
   * <p>This action to a specific child (nested) recovery point removes the
   * relationship between the specified recovery point and its parent (composite)
   * recovery point.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/DisassociateRecoveryPointFromParent">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateRecoveryPointFromParentOutcome DisassociateRecoveryPointFromParent(
      const Model::DisassociateRecoveryPointFromParentRequest& request) const;

  /**
   * A Callable wrapper for DisassociateRecoveryPointFromParent that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename DisassociateRecoveryPointFromParentRequestT = Model::DisassociateRecoveryPointFromParentRequest>
  Model::DisassociateRecoveryPointFromParentOutcomeCallable DisassociateRecoveryPointFromParentCallable(
      const DisassociateRecoveryPointFromParentRequestT& request) const {
    return SubmitCallable(&BackupClient::DisassociateRecoveryPointFromParent, request);
  }

  /**
   * An Async wrapper for DisassociateRecoveryPointFromParent that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename DisassociateRecoveryPointFromParentRequestT = Model::DisassociateRecoveryPointFromParentRequest>
  void DisassociateRecoveryPointFromParentAsync(const DisassociateRecoveryPointFromParentRequestT& request,
                                                const DisassociateRecoveryPointFromParentResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::DisassociateRecoveryPointFromParent, request, handler, context);
  }

  /**
   * <p>Returns the backup plan that is specified by the plan ID as a backup
   * template.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ExportBackupPlanTemplate">AWS
   * API Reference</a></p>
   */
  virtual Model::ExportBackupPlanTemplateOutcome ExportBackupPlanTemplate(const Model::ExportBackupPlanTemplateRequest& request) const;

  /**
   * A Callable wrapper for ExportBackupPlanTemplate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ExportBackupPlanTemplateRequestT = Model::ExportBackupPlanTemplateRequest>
  Model::ExportBackupPlanTemplateOutcomeCallable ExportBackupPlanTemplateCallable(const ExportBackupPlanTemplateRequestT& request) const {
    return SubmitCallable(&BackupClient::ExportBackupPlanTemplate, request);
  }

  /**
   * An Async wrapper for ExportBackupPlanTemplate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ExportBackupPlanTemplateRequestT = Model::ExportBackupPlanTemplateRequest>
  void ExportBackupPlanTemplateAsync(const ExportBackupPlanTemplateRequestT& request,
                                     const ExportBackupPlanTemplateResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ExportBackupPlanTemplate, request, handler, context);
  }

  /**
   * <p>Returns <code>BackupPlan</code> details for the specified
   * <code>BackupPlanId</code>. The details are the body of a backup plan in JSON
   * format, in addition to plan metadata.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetBackupPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBackupPlanOutcome GetBackupPlan(const Model::GetBackupPlanRequest& request) const;

  /**
   * A Callable wrapper for GetBackupPlan that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetBackupPlanRequestT = Model::GetBackupPlanRequest>
  Model::GetBackupPlanOutcomeCallable GetBackupPlanCallable(const GetBackupPlanRequestT& request) const {
    return SubmitCallable(&BackupClient::GetBackupPlan, request);
  }

  /**
   * An Async wrapper for GetBackupPlan that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetBackupPlanRequestT = Model::GetBackupPlanRequest>
  void GetBackupPlanAsync(const GetBackupPlanRequestT& request, const GetBackupPlanResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetBackupPlan, request, handler, context);
  }

  /**
   * <p>Returns a valid JSON document specifying a backup plan or an
   * error.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetBackupPlanFromJSON">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBackupPlanFromJSONOutcome GetBackupPlanFromJSON(const Model::GetBackupPlanFromJSONRequest& request) const;

  /**
   * A Callable wrapper for GetBackupPlanFromJSON that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetBackupPlanFromJSONRequestT = Model::GetBackupPlanFromJSONRequest>
  Model::GetBackupPlanFromJSONOutcomeCallable GetBackupPlanFromJSONCallable(const GetBackupPlanFromJSONRequestT& request) const {
    return SubmitCallable(&BackupClient::GetBackupPlanFromJSON, request);
  }

  /**
   * An Async wrapper for GetBackupPlanFromJSON that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetBackupPlanFromJSONRequestT = Model::GetBackupPlanFromJSONRequest>
  void GetBackupPlanFromJSONAsync(const GetBackupPlanFromJSONRequestT& request, const GetBackupPlanFromJSONResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetBackupPlanFromJSON, request, handler, context);
  }

  /**
   * <p>Returns the template specified by its <code>templateId</code> as a backup
   * plan.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetBackupPlanFromTemplate">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBackupPlanFromTemplateOutcome GetBackupPlanFromTemplate(const Model::GetBackupPlanFromTemplateRequest& request) const;

  /**
   * A Callable wrapper for GetBackupPlanFromTemplate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetBackupPlanFromTemplateRequestT = Model::GetBackupPlanFromTemplateRequest>
  Model::GetBackupPlanFromTemplateOutcomeCallable GetBackupPlanFromTemplateCallable(
      const GetBackupPlanFromTemplateRequestT& request) const {
    return SubmitCallable(&BackupClient::GetBackupPlanFromTemplate, request);
  }

  /**
   * An Async wrapper for GetBackupPlanFromTemplate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetBackupPlanFromTemplateRequestT = Model::GetBackupPlanFromTemplateRequest>
  void GetBackupPlanFromTemplateAsync(const GetBackupPlanFromTemplateRequestT& request,
                                      const GetBackupPlanFromTemplateResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetBackupPlanFromTemplate, request, handler, context);
  }

  /**
   * <p>Returns selection metadata and a document in JSON format that specifies a
   * list of resources that are associated with a backup plan.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetBackupSelection">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBackupSelectionOutcome GetBackupSelection(const Model::GetBackupSelectionRequest& request) const;

  /**
   * A Callable wrapper for GetBackupSelection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetBackupSelectionRequestT = Model::GetBackupSelectionRequest>
  Model::GetBackupSelectionOutcomeCallable GetBackupSelectionCallable(const GetBackupSelectionRequestT& request) const {
    return SubmitCallable(&BackupClient::GetBackupSelection, request);
  }

  /**
   * An Async wrapper for GetBackupSelection that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetBackupSelectionRequestT = Model::GetBackupSelectionRequest>
  void GetBackupSelectionAsync(const GetBackupSelectionRequestT& request, const GetBackupSelectionResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetBackupSelection, request, handler, context);
  }

  /**
   * <p>Returns the access policy document that is associated with the named backup
   * vault.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetBackupVaultAccessPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBackupVaultAccessPolicyOutcome GetBackupVaultAccessPolicy(
      const Model::GetBackupVaultAccessPolicyRequest& request) const;

  /**
   * A Callable wrapper for GetBackupVaultAccessPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetBackupVaultAccessPolicyRequestT = Model::GetBackupVaultAccessPolicyRequest>
  Model::GetBackupVaultAccessPolicyOutcomeCallable GetBackupVaultAccessPolicyCallable(
      const GetBackupVaultAccessPolicyRequestT& request) const {
    return SubmitCallable(&BackupClient::GetBackupVaultAccessPolicy, request);
  }

  /**
   * An Async wrapper for GetBackupVaultAccessPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetBackupVaultAccessPolicyRequestT = Model::GetBackupVaultAccessPolicyRequest>
  void GetBackupVaultAccessPolicyAsync(const GetBackupVaultAccessPolicyRequestT& request,
                                       const GetBackupVaultAccessPolicyResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetBackupVaultAccessPolicy, request, handler, context);
  }

  /**
   * <p>Returns event notifications for the specified backup vault.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetBackupVaultNotifications">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBackupVaultNotificationsOutcome GetBackupVaultNotifications(
      const Model::GetBackupVaultNotificationsRequest& request) const;

  /**
   * A Callable wrapper for GetBackupVaultNotifications that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetBackupVaultNotificationsRequestT = Model::GetBackupVaultNotificationsRequest>
  Model::GetBackupVaultNotificationsOutcomeCallable GetBackupVaultNotificationsCallable(
      const GetBackupVaultNotificationsRequestT& request) const {
    return SubmitCallable(&BackupClient::GetBackupVaultNotifications, request);
  }

  /**
   * An Async wrapper for GetBackupVaultNotifications that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetBackupVaultNotificationsRequestT = Model::GetBackupVaultNotificationsRequest>
  void GetBackupVaultNotificationsAsync(const GetBackupVaultNotificationsRequestT& request,
                                        const GetBackupVaultNotificationsResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetBackupVaultNotifications, request, handler, context);
  }

  /**
   * <p>This action returns details for a specified legal hold. The details are the
   * body of a legal hold in JSON format, in addition to metadata.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetLegalHold">AWS
   * API Reference</a></p>
   */
  virtual Model::GetLegalHoldOutcome GetLegalHold(const Model::GetLegalHoldRequest& request) const;

  /**
   * A Callable wrapper for GetLegalHold that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetLegalHoldRequestT = Model::GetLegalHoldRequest>
  Model::GetLegalHoldOutcomeCallable GetLegalHoldCallable(const GetLegalHoldRequestT& request) const {
    return SubmitCallable(&BackupClient::GetLegalHold, request);
  }

  /**
   * An Async wrapper for GetLegalHold that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetLegalHoldRequestT = Model::GetLegalHoldRequest>
  void GetLegalHoldAsync(const GetLegalHoldRequestT& request, const GetLegalHoldResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetLegalHold, request, handler, context);
  }

  /**
   * <p>Returns the malware scan results for a specified point in time within a
   * continuous (point-in-time recovery) backup.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetPITRMalwareScanResults">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPITRMalwareScanResultsOutcome GetPITRMalwareScanResults(const Model::GetPITRMalwareScanResultsRequest& request) const;

  /**
   * A Callable wrapper for GetPITRMalwareScanResults that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetPITRMalwareScanResultsRequestT = Model::GetPITRMalwareScanResultsRequest>
  Model::GetPITRMalwareScanResultsOutcomeCallable GetPITRMalwareScanResultsCallable(
      const GetPITRMalwareScanResultsRequestT& request) const {
    return SubmitCallable(&BackupClient::GetPITRMalwareScanResults, request);
  }

  /**
   * An Async wrapper for GetPITRMalwareScanResults that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetPITRMalwareScanResultsRequestT = Model::GetPITRMalwareScanResultsRequest>
  void GetPITRMalwareScanResultsAsync(const GetPITRMalwareScanResultsRequestT& request,
                                      const GetPITRMalwareScanResultsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetPITRMalwareScanResults, request, handler, context);
  }

  /**
   * <p>This operation returns the metadata and details specific to the backup index
   * associated with the specified recovery point.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetRecoveryPointIndexDetails">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRecoveryPointIndexDetailsOutcome GetRecoveryPointIndexDetails(
      const Model::GetRecoveryPointIndexDetailsRequest& request) const;

  /**
   * A Callable wrapper for GetRecoveryPointIndexDetails that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetRecoveryPointIndexDetailsRequestT = Model::GetRecoveryPointIndexDetailsRequest>
  Model::GetRecoveryPointIndexDetailsOutcomeCallable GetRecoveryPointIndexDetailsCallable(
      const GetRecoveryPointIndexDetailsRequestT& request) const {
    return SubmitCallable(&BackupClient::GetRecoveryPointIndexDetails, request);
  }

  /**
   * An Async wrapper for GetRecoveryPointIndexDetails that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetRecoveryPointIndexDetailsRequestT = Model::GetRecoveryPointIndexDetailsRequest>
  void GetRecoveryPointIndexDetailsAsync(const GetRecoveryPointIndexDetailsRequestT& request,
                                         const GetRecoveryPointIndexDetailsResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetRecoveryPointIndexDetails, request, handler, context);
  }

  /**
   * <p>Returns a set of metadata key-value pairs that were used to create the
   * backup.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetRecoveryPointRestoreMetadata">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRecoveryPointRestoreMetadataOutcome GetRecoveryPointRestoreMetadata(
      const Model::GetRecoveryPointRestoreMetadataRequest& request) const;

  /**
   * A Callable wrapper for GetRecoveryPointRestoreMetadata that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetRecoveryPointRestoreMetadataRequestT = Model::GetRecoveryPointRestoreMetadataRequest>
  Model::GetRecoveryPointRestoreMetadataOutcomeCallable GetRecoveryPointRestoreMetadataCallable(
      const GetRecoveryPointRestoreMetadataRequestT& request) const {
    return SubmitCallable(&BackupClient::GetRecoveryPointRestoreMetadata, request);
  }

  /**
   * An Async wrapper for GetRecoveryPointRestoreMetadata that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetRecoveryPointRestoreMetadataRequestT = Model::GetRecoveryPointRestoreMetadataRequest>
  void GetRecoveryPointRestoreMetadataAsync(const GetRecoveryPointRestoreMetadataRequestT& request,
                                            const GetRecoveryPointRestoreMetadataResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetRecoveryPointRestoreMetadata, request, handler, context);
  }

  /**
   * <p>This request returns the metadata for the specified restore
   * job.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetRestoreJobMetadata">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRestoreJobMetadataOutcome GetRestoreJobMetadata(const Model::GetRestoreJobMetadataRequest& request) const;

  /**
   * A Callable wrapper for GetRestoreJobMetadata that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetRestoreJobMetadataRequestT = Model::GetRestoreJobMetadataRequest>
  Model::GetRestoreJobMetadataOutcomeCallable GetRestoreJobMetadataCallable(const GetRestoreJobMetadataRequestT& request) const {
    return SubmitCallable(&BackupClient::GetRestoreJobMetadata, request);
  }

  /**
   * An Async wrapper for GetRestoreJobMetadata that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetRestoreJobMetadataRequestT = Model::GetRestoreJobMetadataRequest>
  void GetRestoreJobMetadataAsync(const GetRestoreJobMetadataRequestT& request, const GetRestoreJobMetadataResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetRestoreJobMetadata, request, handler, context);
  }

  /**
   * <p>This request returns the minimal required set of metadata needed to start a
   * restore job with secure default settings. <code>BackupVaultName</code> and
   * <code>RecoveryPointArn</code> are required parameters.
   * <code>BackupVaultAccountId</code> is an optional parameter.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetRestoreTestingInferredMetadata">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRestoreTestingInferredMetadataOutcome GetRestoreTestingInferredMetadata(
      const Model::GetRestoreTestingInferredMetadataRequest& request) const;

  /**
   * A Callable wrapper for GetRestoreTestingInferredMetadata that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetRestoreTestingInferredMetadataRequestT = Model::GetRestoreTestingInferredMetadataRequest>
  Model::GetRestoreTestingInferredMetadataOutcomeCallable GetRestoreTestingInferredMetadataCallable(
      const GetRestoreTestingInferredMetadataRequestT& request) const {
    return SubmitCallable(&BackupClient::GetRestoreTestingInferredMetadata, request);
  }

  /**
   * An Async wrapper for GetRestoreTestingInferredMetadata that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetRestoreTestingInferredMetadataRequestT = Model::GetRestoreTestingInferredMetadataRequest>
  void GetRestoreTestingInferredMetadataAsync(const GetRestoreTestingInferredMetadataRequestT& request,
                                              const GetRestoreTestingInferredMetadataResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetRestoreTestingInferredMetadata, request, handler, context);
  }

  /**
   * <p>Returns <code>RestoreTestingPlan</code> details for the specified
   * <code>RestoreTestingPlanName</code>. The details are the body of a restore
   * testing plan in JSON format, in addition to plan metadata.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetRestoreTestingPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRestoreTestingPlanOutcome GetRestoreTestingPlan(const Model::GetRestoreTestingPlanRequest& request) const;

  /**
   * A Callable wrapper for GetRestoreTestingPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetRestoreTestingPlanRequestT = Model::GetRestoreTestingPlanRequest>
  Model::GetRestoreTestingPlanOutcomeCallable GetRestoreTestingPlanCallable(const GetRestoreTestingPlanRequestT& request) const {
    return SubmitCallable(&BackupClient::GetRestoreTestingPlan, request);
  }

  /**
   * An Async wrapper for GetRestoreTestingPlan that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetRestoreTestingPlanRequestT = Model::GetRestoreTestingPlanRequest>
  void GetRestoreTestingPlanAsync(const GetRestoreTestingPlanRequestT& request, const GetRestoreTestingPlanResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetRestoreTestingPlan, request, handler, context);
  }

  /**
   * <p>Returns RestoreTestingSelection, which displays resources and elements of the
   * restore testing plan.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetRestoreTestingSelection">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRestoreTestingSelectionOutcome GetRestoreTestingSelection(
      const Model::GetRestoreTestingSelectionRequest& request) const;

  /**
   * A Callable wrapper for GetRestoreTestingSelection that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetRestoreTestingSelectionRequestT = Model::GetRestoreTestingSelectionRequest>
  Model::GetRestoreTestingSelectionOutcomeCallable GetRestoreTestingSelectionCallable(
      const GetRestoreTestingSelectionRequestT& request) const {
    return SubmitCallable(&BackupClient::GetRestoreTestingSelection, request);
  }

  /**
   * An Async wrapper for GetRestoreTestingSelection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetRestoreTestingSelectionRequestT = Model::GetRestoreTestingSelectionRequest>
  void GetRestoreTestingSelectionAsync(const GetRestoreTestingSelectionRequestT& request,
                                       const GetRestoreTestingSelectionResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetRestoreTestingSelection, request, handler, context);
  }

  /**
   * <p>Returns the Amazon Web Services resource types supported by
   * Backup.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetSupportedResourceTypes">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSupportedResourceTypesOutcome GetSupportedResourceTypes(
      const Model::GetSupportedResourceTypesRequest& request = {}) const;

  /**
   * A Callable wrapper for GetSupportedResourceTypes that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetSupportedResourceTypesRequestT = Model::GetSupportedResourceTypesRequest>
  Model::GetSupportedResourceTypesOutcomeCallable GetSupportedResourceTypesCallable(
      const GetSupportedResourceTypesRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::GetSupportedResourceTypes, request);
  }

  /**
   * An Async wrapper for GetSupportedResourceTypes that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetSupportedResourceTypesRequestT = Model::GetSupportedResourceTypesRequest>
  void GetSupportedResourceTypesAsync(const GetSupportedResourceTypesResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                      const GetSupportedResourceTypesRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::GetSupportedResourceTypes, request, handler, context);
  }

  /**
   * <p>Returns <code>TieringConfiguration</code> details for the specified
   * <code>TieringConfigurationName</code>. The details are the body of a tiering
   * configuration in JSON format, in addition to configuration
   * metadata.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/GetTieringConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTieringConfigurationOutcome GetTieringConfiguration(const Model::GetTieringConfigurationRequest& request) const;

  /**
   * A Callable wrapper for GetTieringConfiguration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetTieringConfigurationRequestT = Model::GetTieringConfigurationRequest>
  Model::GetTieringConfigurationOutcomeCallable GetTieringConfigurationCallable(const GetTieringConfigurationRequestT& request) const {
    return SubmitCallable(&BackupClient::GetTieringConfiguration, request);
  }

  /**
   * An Async wrapper for GetTieringConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetTieringConfigurationRequestT = Model::GetTieringConfigurationRequest>
  void GetTieringConfigurationAsync(const GetTieringConfigurationRequestT& request,
                                    const GetTieringConfigurationResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::GetTieringConfiguration, request, handler, context);
  }

  /**
   * <p>Returns a list of the backup access points in your account and
   * Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListBackupAccessPoints">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBackupAccessPointsOutcome ListBackupAccessPoints(const Model::ListBackupAccessPointsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListBackupAccessPoints that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListBackupAccessPointsRequestT = Model::ListBackupAccessPointsRequest>
  Model::ListBackupAccessPointsOutcomeCallable ListBackupAccessPointsCallable(const ListBackupAccessPointsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListBackupAccessPoints, request);
  }

  /**
   * An Async wrapper for ListBackupAccessPoints that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListBackupAccessPointsRequestT = Model::ListBackupAccessPointsRequest>
  void ListBackupAccessPointsAsync(const ListBackupAccessPointsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const ListBackupAccessPointsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListBackupAccessPoints, request, handler, context);
  }

  /**
   * <p>Returns the backup access points associated with the specified recovery
   * point.</p> <p>If you own the recovery point and have shared it with other
   * accounts, the response includes backup access points created by those
   * accounts.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListBackupAccessPointsByRecoveryPoint">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBackupAccessPointsByRecoveryPointOutcome ListBackupAccessPointsByRecoveryPoint(
      const Model::ListBackupAccessPointsByRecoveryPointRequest& request) const;

  /**
   * A Callable wrapper for ListBackupAccessPointsByRecoveryPoint that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename ListBackupAccessPointsByRecoveryPointRequestT = Model::ListBackupAccessPointsByRecoveryPointRequest>
  Model::ListBackupAccessPointsByRecoveryPointOutcomeCallable ListBackupAccessPointsByRecoveryPointCallable(
      const ListBackupAccessPointsByRecoveryPointRequestT& request) const {
    return SubmitCallable(&BackupClient::ListBackupAccessPointsByRecoveryPoint, request);
  }

  /**
   * An Async wrapper for ListBackupAccessPointsByRecoveryPoint that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename ListBackupAccessPointsByRecoveryPointRequestT = Model::ListBackupAccessPointsByRecoveryPointRequest>
  void ListBackupAccessPointsByRecoveryPointAsync(const ListBackupAccessPointsByRecoveryPointRequestT& request,
                                                  const ListBackupAccessPointsByRecoveryPointResponseReceivedHandler& handler,
                                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ListBackupAccessPointsByRecoveryPoint, request, handler, context);
  }

  /**
   * <p>Returns the backup access points associated with the specified resource, such
   * as an Amazon S3 bucket.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListBackupAccessPointsByResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBackupAccessPointsByResourceOutcome ListBackupAccessPointsByResource(
      const Model::ListBackupAccessPointsByResourceRequest& request) const;

  /**
   * A Callable wrapper for ListBackupAccessPointsByResource that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename ListBackupAccessPointsByResourceRequestT = Model::ListBackupAccessPointsByResourceRequest>
  Model::ListBackupAccessPointsByResourceOutcomeCallable ListBackupAccessPointsByResourceCallable(
      const ListBackupAccessPointsByResourceRequestT& request) const {
    return SubmitCallable(&BackupClient::ListBackupAccessPointsByResource, request);
  }

  /**
   * An Async wrapper for ListBackupAccessPointsByResource that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListBackupAccessPointsByResourceRequestT = Model::ListBackupAccessPointsByResourceRequest>
  void ListBackupAccessPointsByResourceAsync(const ListBackupAccessPointsByResourceRequestT& request,
                                             const ListBackupAccessPointsByResourceResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ListBackupAccessPointsByResource, request, handler, context);
  }

  /**
   * <p>This is a request for a summary of backup jobs created or running within the
   * most recent 14 days. You can include parameters AccountID, State, ResourceType,
   * MessageCategory, AggregationPeriod, MaxResults, or NextToken to filter
   * results.</p> <p>This request returns a summary that contains Region, Account,
   * State, ResourceType, MessageCategory, StartTime, EndTime, and Count of included
   * jobs.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListBackupJobSummaries">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBackupJobSummariesOutcome ListBackupJobSummaries(const Model::ListBackupJobSummariesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListBackupJobSummaries that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListBackupJobSummariesRequestT = Model::ListBackupJobSummariesRequest>
  Model::ListBackupJobSummariesOutcomeCallable ListBackupJobSummariesCallable(const ListBackupJobSummariesRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListBackupJobSummaries, request);
  }

  /**
   * An Async wrapper for ListBackupJobSummaries that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListBackupJobSummariesRequestT = Model::ListBackupJobSummariesRequest>
  void ListBackupJobSummariesAsync(const ListBackupJobSummariesResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const ListBackupJobSummariesRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListBackupJobSummaries, request, handler, context);
  }

  /**
   * <p>Returns a list of existing backup jobs for an authenticated account for the
   * last 30 days. For a longer period of time, consider using these <a
   * href="https://docs.aws.amazon.com/aws-backup/latest/devguide/monitoring.html">monitoring
   * tools</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListBackupJobs">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBackupJobsOutcome ListBackupJobs(const Model::ListBackupJobsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListBackupJobs that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListBackupJobsRequestT = Model::ListBackupJobsRequest>
  Model::ListBackupJobsOutcomeCallable ListBackupJobsCallable(const ListBackupJobsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListBackupJobs, request);
  }

  /**
   * An Async wrapper for ListBackupJobs that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListBackupJobsRequestT = Model::ListBackupJobsRequest>
  void ListBackupJobsAsync(const ListBackupJobsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                           const ListBackupJobsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListBackupJobs, request, handler, context);
  }

  /**
   * <p>Lists the backup plan templates.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListBackupPlanTemplates">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBackupPlanTemplatesOutcome ListBackupPlanTemplates(const Model::ListBackupPlanTemplatesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListBackupPlanTemplates that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListBackupPlanTemplatesRequestT = Model::ListBackupPlanTemplatesRequest>
  Model::ListBackupPlanTemplatesOutcomeCallable ListBackupPlanTemplatesCallable(const ListBackupPlanTemplatesRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListBackupPlanTemplates, request);
  }

  /**
   * An Async wrapper for ListBackupPlanTemplates that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListBackupPlanTemplatesRequestT = Model::ListBackupPlanTemplatesRequest>
  void ListBackupPlanTemplatesAsync(const ListBackupPlanTemplatesResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const ListBackupPlanTemplatesRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListBackupPlanTemplates, request, handler, context);
  }

  /**
   * <p>Returns version metadata of your backup plans, including Amazon Resource
   * Names (ARNs), backup plan IDs, creation and deletion dates, plan names, and
   * version IDs.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListBackupPlanVersions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBackupPlanVersionsOutcome ListBackupPlanVersions(const Model::ListBackupPlanVersionsRequest& request) const;

  /**
   * A Callable wrapper for ListBackupPlanVersions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListBackupPlanVersionsRequestT = Model::ListBackupPlanVersionsRequest>
  Model::ListBackupPlanVersionsOutcomeCallable ListBackupPlanVersionsCallable(const ListBackupPlanVersionsRequestT& request) const {
    return SubmitCallable(&BackupClient::ListBackupPlanVersions, request);
  }

  /**
   * An Async wrapper for ListBackupPlanVersions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListBackupPlanVersionsRequestT = Model::ListBackupPlanVersionsRequest>
  void ListBackupPlanVersionsAsync(const ListBackupPlanVersionsRequestT& request,
                                   const ListBackupPlanVersionsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ListBackupPlanVersions, request, handler, context);
  }

  /**
   * <p>Lists the active backup plans for the account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListBackupPlans">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBackupPlansOutcome ListBackupPlans(const Model::ListBackupPlansRequest& request = {}) const;

  /**
   * A Callable wrapper for ListBackupPlans that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListBackupPlansRequestT = Model::ListBackupPlansRequest>
  Model::ListBackupPlansOutcomeCallable ListBackupPlansCallable(const ListBackupPlansRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListBackupPlans, request);
  }

  /**
   * An Async wrapper for ListBackupPlans that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListBackupPlansRequestT = Model::ListBackupPlansRequest>
  void ListBackupPlansAsync(const ListBackupPlansResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const ListBackupPlansRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListBackupPlans, request, handler, context);
  }

  /**
   * <p>Returns an array containing metadata of the resources associated with the
   * target backup plan.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListBackupSelections">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBackupSelectionsOutcome ListBackupSelections(const Model::ListBackupSelectionsRequest& request) const;

  /**
   * A Callable wrapper for ListBackupSelections that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListBackupSelectionsRequestT = Model::ListBackupSelectionsRequest>
  Model::ListBackupSelectionsOutcomeCallable ListBackupSelectionsCallable(const ListBackupSelectionsRequestT& request) const {
    return SubmitCallable(&BackupClient::ListBackupSelections, request);
  }

  /**
   * An Async wrapper for ListBackupSelections that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListBackupSelectionsRequestT = Model::ListBackupSelectionsRequest>
  void ListBackupSelectionsAsync(const ListBackupSelectionsRequestT& request, const ListBackupSelectionsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ListBackupSelections, request, handler, context);
  }

  /**
   * <p>Returns a list of recovery point storage containers along with information
   * about them.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListBackupVaults">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBackupVaultsOutcome ListBackupVaults(const Model::ListBackupVaultsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListBackupVaults that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListBackupVaultsRequestT = Model::ListBackupVaultsRequest>
  Model::ListBackupVaultsOutcomeCallable ListBackupVaultsCallable(const ListBackupVaultsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListBackupVaults, request);
  }

  /**
   * An Async wrapper for ListBackupVaults that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListBackupVaultsRequestT = Model::ListBackupVaultsRequest>
  void ListBackupVaultsAsync(const ListBackupVaultsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListBackupVaultsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListBackupVaults, request, handler, context);
  }

  /**
   * <p>This request obtains a list of copy jobs created or running within the the
   * most recent 14 days. You can include parameters AccountID, State, ResourceType,
   * MessageCategory, AggregationPeriod, MaxResults, or NextToken to filter
   * results.</p> <p>This request returns a summary that contains Region, Account,
   * State, RestourceType, MessageCategory, StartTime, EndTime, and Count of included
   * jobs.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListCopyJobSummaries">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCopyJobSummariesOutcome ListCopyJobSummaries(const Model::ListCopyJobSummariesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListCopyJobSummaries that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListCopyJobSummariesRequestT = Model::ListCopyJobSummariesRequest>
  Model::ListCopyJobSummariesOutcomeCallable ListCopyJobSummariesCallable(const ListCopyJobSummariesRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListCopyJobSummaries, request);
  }

  /**
   * An Async wrapper for ListCopyJobSummaries that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListCopyJobSummariesRequestT = Model::ListCopyJobSummariesRequest>
  void ListCopyJobSummariesAsync(const ListCopyJobSummariesResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const ListCopyJobSummariesRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListCopyJobSummaries, request, handler, context);
  }

  /**
   * <p>Returns metadata about your copy jobs.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListCopyJobs">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCopyJobsOutcome ListCopyJobs(const Model::ListCopyJobsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListCopyJobs that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListCopyJobsRequestT = Model::ListCopyJobsRequest>
  Model::ListCopyJobsOutcomeCallable ListCopyJobsCallable(const ListCopyJobsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListCopyJobs, request);
  }

  /**
   * An Async wrapper for ListCopyJobs that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListCopyJobsRequestT = Model::ListCopyJobsRequest>
  void ListCopyJobsAsync(const ListCopyJobsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                         const ListCopyJobsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListCopyJobs, request, handler, context);
  }

  /**
   * <p>Returns a list of all frameworks for an Amazon Web Services account and
   * Amazon Web Services Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListFrameworks">AWS
   * API Reference</a></p>
   */
  virtual Model::ListFrameworksOutcome ListFrameworks(const Model::ListFrameworksRequest& request = {}) const;

  /**
   * A Callable wrapper for ListFrameworks that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListFrameworksRequestT = Model::ListFrameworksRequest>
  Model::ListFrameworksOutcomeCallable ListFrameworksCallable(const ListFrameworksRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListFrameworks, request);
  }

  /**
   * An Async wrapper for ListFrameworks that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListFrameworksRequestT = Model::ListFrameworksRequest>
  void ListFrameworksAsync(const ListFrameworksResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                           const ListFrameworksRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListFrameworks, request, handler, context);
  }

  /**
   * <p>This operation returns a list of recovery points that have an associated
   * index, belonging to the specified account.</p> <p>Optional parameters you can
   * include are: MaxResults; NextToken; SourceResourceArns; CreatedBefore;
   * CreatedAfter; and ResourceType.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListIndexedRecoveryPoints">AWS
   * API Reference</a></p>
   */
  virtual Model::ListIndexedRecoveryPointsOutcome ListIndexedRecoveryPoints(
      const Model::ListIndexedRecoveryPointsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListIndexedRecoveryPoints that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListIndexedRecoveryPointsRequestT = Model::ListIndexedRecoveryPointsRequest>
  Model::ListIndexedRecoveryPointsOutcomeCallable ListIndexedRecoveryPointsCallable(
      const ListIndexedRecoveryPointsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListIndexedRecoveryPoints, request);
  }

  /**
   * An Async wrapper for ListIndexedRecoveryPoints that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListIndexedRecoveryPointsRequestT = Model::ListIndexedRecoveryPointsRequest>
  void ListIndexedRecoveryPointsAsync(const ListIndexedRecoveryPointsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                      const ListIndexedRecoveryPointsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListIndexedRecoveryPoints, request, handler, context);
  }

  /**
   * <p>This action returns metadata about active and previous legal
   * holds.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListLegalHolds">AWS
   * API Reference</a></p>
   */
  virtual Model::ListLegalHoldsOutcome ListLegalHolds(const Model::ListLegalHoldsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListLegalHolds that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListLegalHoldsRequestT = Model::ListLegalHoldsRequest>
  Model::ListLegalHoldsOutcomeCallable ListLegalHoldsCallable(const ListLegalHoldsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListLegalHolds, request);
  }

  /**
   * An Async wrapper for ListLegalHolds that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListLegalHoldsRequestT = Model::ListLegalHoldsRequest>
  void ListLegalHoldsAsync(const ListLegalHoldsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                           const ListLegalHoldsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListLegalHolds, request, handler, context);
  }

  /**
   * <p>Returns an array of resources with recovery points created by Backup
   * (regardless of the recovery point's <a
   * href="https://docs.aws.amazon.com/aws-backup/latest/devguide/API_DescribeRecoveryPoint.html#Backup-DescribeRecoveryPoint-response-Status">status</a>),
   * including the time the resource was saved, an Amazon Resource Name (ARN) of the
   * resource, and a resource type.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListProtectedResources">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProtectedResourcesOutcome ListProtectedResources(const Model::ListProtectedResourcesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListProtectedResources that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListProtectedResourcesRequestT = Model::ListProtectedResourcesRequest>
  Model::ListProtectedResourcesOutcomeCallable ListProtectedResourcesCallable(const ListProtectedResourcesRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListProtectedResources, request);
  }

  /**
   * An Async wrapper for ListProtectedResources that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListProtectedResourcesRequestT = Model::ListProtectedResourcesRequest>
  void ListProtectedResourcesAsync(const ListProtectedResourcesResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const ListProtectedResourcesRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListProtectedResources, request, handler, context);
  }

  /**
   * <p>This request lists the protected resources corresponding to each backup
   * vault.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListProtectedResourcesByBackupVault">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProtectedResourcesByBackupVaultOutcome ListProtectedResourcesByBackupVault(
      const Model::ListProtectedResourcesByBackupVaultRequest& request) const;

  /**
   * A Callable wrapper for ListProtectedResourcesByBackupVault that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename ListProtectedResourcesByBackupVaultRequestT = Model::ListProtectedResourcesByBackupVaultRequest>
  Model::ListProtectedResourcesByBackupVaultOutcomeCallable ListProtectedResourcesByBackupVaultCallable(
      const ListProtectedResourcesByBackupVaultRequestT& request) const {
    return SubmitCallable(&BackupClient::ListProtectedResourcesByBackupVault, request);
  }

  /**
   * An Async wrapper for ListProtectedResourcesByBackupVault that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename ListProtectedResourcesByBackupVaultRequestT = Model::ListProtectedResourcesByBackupVaultRequest>
  void ListProtectedResourcesByBackupVaultAsync(const ListProtectedResourcesByBackupVaultRequestT& request,
                                                const ListProtectedResourcesByBackupVaultResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ListProtectedResourcesByBackupVault, request, handler, context);
  }

  /**
   * <p>Returns detailed information about the recovery points stored in a backup
   * vault.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListRecoveryPointsByBackupVault">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRecoveryPointsByBackupVaultOutcome ListRecoveryPointsByBackupVault(
      const Model::ListRecoveryPointsByBackupVaultRequest& request) const;

  /**
   * A Callable wrapper for ListRecoveryPointsByBackupVault that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListRecoveryPointsByBackupVaultRequestT = Model::ListRecoveryPointsByBackupVaultRequest>
  Model::ListRecoveryPointsByBackupVaultOutcomeCallable ListRecoveryPointsByBackupVaultCallable(
      const ListRecoveryPointsByBackupVaultRequestT& request) const {
    return SubmitCallable(&BackupClient::ListRecoveryPointsByBackupVault, request);
  }

  /**
   * An Async wrapper for ListRecoveryPointsByBackupVault that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListRecoveryPointsByBackupVaultRequestT = Model::ListRecoveryPointsByBackupVaultRequest>
  void ListRecoveryPointsByBackupVaultAsync(const ListRecoveryPointsByBackupVaultRequestT& request,
                                            const ListRecoveryPointsByBackupVaultResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ListRecoveryPointsByBackupVault, request, handler, context);
  }

  /**
   * <p>This action returns recovery point ARNs (Amazon Resource Names) of the
   * specified legal hold.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListRecoveryPointsByLegalHold">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRecoveryPointsByLegalHoldOutcome ListRecoveryPointsByLegalHold(
      const Model::ListRecoveryPointsByLegalHoldRequest& request) const;

  /**
   * A Callable wrapper for ListRecoveryPointsByLegalHold that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListRecoveryPointsByLegalHoldRequestT = Model::ListRecoveryPointsByLegalHoldRequest>
  Model::ListRecoveryPointsByLegalHoldOutcomeCallable ListRecoveryPointsByLegalHoldCallable(
      const ListRecoveryPointsByLegalHoldRequestT& request) const {
    return SubmitCallable(&BackupClient::ListRecoveryPointsByLegalHold, request);
  }

  /**
   * An Async wrapper for ListRecoveryPointsByLegalHold that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListRecoveryPointsByLegalHoldRequestT = Model::ListRecoveryPointsByLegalHoldRequest>
  void ListRecoveryPointsByLegalHoldAsync(const ListRecoveryPointsByLegalHoldRequestT& request,
                                          const ListRecoveryPointsByLegalHoldResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ListRecoveryPointsByLegalHold, request, handler, context);
  }

  /**
   * <p>The information about the recovery points of the type specified by a resource
   * Amazon Resource Name (ARN).</p>  <p>For Amazon EFS and Amazon EC2, this
   * action only lists recovery points created by Backup.</p> <p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListRecoveryPointsByResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRecoveryPointsByResourceOutcome ListRecoveryPointsByResource(
      const Model::ListRecoveryPointsByResourceRequest& request) const;

  /**
   * A Callable wrapper for ListRecoveryPointsByResource that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListRecoveryPointsByResourceRequestT = Model::ListRecoveryPointsByResourceRequest>
  Model::ListRecoveryPointsByResourceOutcomeCallable ListRecoveryPointsByResourceCallable(
      const ListRecoveryPointsByResourceRequestT& request) const {
    return SubmitCallable(&BackupClient::ListRecoveryPointsByResource, request);
  }

  /**
   * An Async wrapper for ListRecoveryPointsByResource that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListRecoveryPointsByResourceRequestT = Model::ListRecoveryPointsByResourceRequest>
  void ListRecoveryPointsByResourceAsync(const ListRecoveryPointsByResourceRequestT& request,
                                         const ListRecoveryPointsByResourceResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ListRecoveryPointsByResource, request, handler, context);
  }

  /**
   * <p>Returns details about your report jobs.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListReportJobs">AWS
   * API Reference</a></p>
   */
  virtual Model::ListReportJobsOutcome ListReportJobs(const Model::ListReportJobsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListReportJobs that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListReportJobsRequestT = Model::ListReportJobsRequest>
  Model::ListReportJobsOutcomeCallable ListReportJobsCallable(const ListReportJobsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListReportJobs, request);
  }

  /**
   * An Async wrapper for ListReportJobs that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListReportJobsRequestT = Model::ListReportJobsRequest>
  void ListReportJobsAsync(const ListReportJobsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                           const ListReportJobsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListReportJobs, request, handler, context);
  }

  /**
   * <p>Returns a list of your report plans. For detailed information about a single
   * report plan, use <code>DescribeReportPlan</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListReportPlans">AWS
   * API Reference</a></p>
   */
  virtual Model::ListReportPlansOutcome ListReportPlans(const Model::ListReportPlansRequest& request = {}) const;

  /**
   * A Callable wrapper for ListReportPlans that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListReportPlansRequestT = Model::ListReportPlansRequest>
  Model::ListReportPlansOutcomeCallable ListReportPlansCallable(const ListReportPlansRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListReportPlans, request);
  }

  /**
   * An Async wrapper for ListReportPlans that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListReportPlansRequestT = Model::ListReportPlansRequest>
  void ListReportPlansAsync(const ListReportPlansResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const ListReportPlansRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListReportPlans, request, handler, context);
  }

  /**
   * <p>Returns a list of restore access backup vaults associated with a specified
   * backup vault.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListRestoreAccessBackupVaults">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRestoreAccessBackupVaultsOutcome ListRestoreAccessBackupVaults(
      const Model::ListRestoreAccessBackupVaultsRequest& request) const;

  /**
   * A Callable wrapper for ListRestoreAccessBackupVaults that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListRestoreAccessBackupVaultsRequestT = Model::ListRestoreAccessBackupVaultsRequest>
  Model::ListRestoreAccessBackupVaultsOutcomeCallable ListRestoreAccessBackupVaultsCallable(
      const ListRestoreAccessBackupVaultsRequestT& request) const {
    return SubmitCallable(&BackupClient::ListRestoreAccessBackupVaults, request);
  }

  /**
   * An Async wrapper for ListRestoreAccessBackupVaults that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListRestoreAccessBackupVaultsRequestT = Model::ListRestoreAccessBackupVaultsRequest>
  void ListRestoreAccessBackupVaultsAsync(const ListRestoreAccessBackupVaultsRequestT& request,
                                          const ListRestoreAccessBackupVaultsResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ListRestoreAccessBackupVaults, request, handler, context);
  }

  /**
   * <p>This request obtains a summary of restore jobs created or running within the
   * the most recent 14 days. You can include parameters AccountID, State,
   * ResourceType, AggregationPeriod, MaxResults, or NextToken to filter results.</p>
   * <p>This request returns a summary that contains Region, Account, State,
   * RestourceType, MessageCategory, StartTime, EndTime, and Count of included
   * jobs.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListRestoreJobSummaries">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRestoreJobSummariesOutcome ListRestoreJobSummaries(const Model::ListRestoreJobSummariesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListRestoreJobSummaries that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListRestoreJobSummariesRequestT = Model::ListRestoreJobSummariesRequest>
  Model::ListRestoreJobSummariesOutcomeCallable ListRestoreJobSummariesCallable(const ListRestoreJobSummariesRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListRestoreJobSummaries, request);
  }

  /**
   * An Async wrapper for ListRestoreJobSummaries that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListRestoreJobSummariesRequestT = Model::ListRestoreJobSummariesRequest>
  void ListRestoreJobSummariesAsync(const ListRestoreJobSummariesResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const ListRestoreJobSummariesRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListRestoreJobSummaries, request, handler, context);
  }

  /**
   * <p>Returns a list of jobs that Backup initiated to restore a saved resource,
   * including details about the recovery process.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListRestoreJobs">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRestoreJobsOutcome ListRestoreJobs(const Model::ListRestoreJobsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListRestoreJobs that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListRestoreJobsRequestT = Model::ListRestoreJobsRequest>
  Model::ListRestoreJobsOutcomeCallable ListRestoreJobsCallable(const ListRestoreJobsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListRestoreJobs, request);
  }

  /**
   * An Async wrapper for ListRestoreJobs that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListRestoreJobsRequestT = Model::ListRestoreJobsRequest>
  void ListRestoreJobsAsync(const ListRestoreJobsResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const ListRestoreJobsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListRestoreJobs, request, handler, context);
  }

  /**
   * <p>This returns restore jobs that contain the specified protected resource.</p>
   * <p>You must include <code>ResourceArn</code>. You can optionally include
   * <code>NextToken</code>, <code>ByStatus</code>, <code>MaxResults</code>,
   * <code>ByRecoveryPointCreationDateAfter</code> , and
   * <code>ByRecoveryPointCreationDateBefore</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListRestoreJobsByProtectedResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRestoreJobsByProtectedResourceOutcome ListRestoreJobsByProtectedResource(
      const Model::ListRestoreJobsByProtectedResourceRequest& request) const;

  /**
   * A Callable wrapper for ListRestoreJobsByProtectedResource that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename ListRestoreJobsByProtectedResourceRequestT = Model::ListRestoreJobsByProtectedResourceRequest>
  Model::ListRestoreJobsByProtectedResourceOutcomeCallable ListRestoreJobsByProtectedResourceCallable(
      const ListRestoreJobsByProtectedResourceRequestT& request) const {
    return SubmitCallable(&BackupClient::ListRestoreJobsByProtectedResource, request);
  }

  /**
   * An Async wrapper for ListRestoreJobsByProtectedResource that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListRestoreJobsByProtectedResourceRequestT = Model::ListRestoreJobsByProtectedResourceRequest>
  void ListRestoreJobsByProtectedResourceAsync(const ListRestoreJobsByProtectedResourceRequestT& request,
                                               const ListRestoreJobsByProtectedResourceResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ListRestoreJobsByProtectedResource, request, handler, context);
  }

  /**
   * <p>Returns a list of restore testing plans.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListRestoreTestingPlans">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRestoreTestingPlansOutcome ListRestoreTestingPlans(const Model::ListRestoreTestingPlansRequest& request = {}) const;

  /**
   * A Callable wrapper for ListRestoreTestingPlans that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListRestoreTestingPlansRequestT = Model::ListRestoreTestingPlansRequest>
  Model::ListRestoreTestingPlansOutcomeCallable ListRestoreTestingPlansCallable(const ListRestoreTestingPlansRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListRestoreTestingPlans, request);
  }

  /**
   * An Async wrapper for ListRestoreTestingPlans that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListRestoreTestingPlansRequestT = Model::ListRestoreTestingPlansRequest>
  void ListRestoreTestingPlansAsync(const ListRestoreTestingPlansResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const ListRestoreTestingPlansRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListRestoreTestingPlans, request, handler, context);
  }

  /**
   * <p>Returns a list of restore testing selections. Can be filtered by
   * <code>MaxResults</code> and <code>RestoreTestingPlanName</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListRestoreTestingSelections">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRestoreTestingSelectionsOutcome ListRestoreTestingSelections(
      const Model::ListRestoreTestingSelectionsRequest& request) const;

  /**
   * A Callable wrapper for ListRestoreTestingSelections that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListRestoreTestingSelectionsRequestT = Model::ListRestoreTestingSelectionsRequest>
  Model::ListRestoreTestingSelectionsOutcomeCallable ListRestoreTestingSelectionsCallable(
      const ListRestoreTestingSelectionsRequestT& request) const {
    return SubmitCallable(&BackupClient::ListRestoreTestingSelections, request);
  }

  /**
   * An Async wrapper for ListRestoreTestingSelections that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListRestoreTestingSelectionsRequestT = Model::ListRestoreTestingSelectionsRequest>
  void ListRestoreTestingSelectionsAsync(const ListRestoreTestingSelectionsRequestT& request,
                                         const ListRestoreTestingSelectionsResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ListRestoreTestingSelections, request, handler, context);
  }

  /**
   * <p>This is a request for a summary of scan jobs created or running within the
   * most recent 14 days.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListScanJobSummaries">AWS
   * API Reference</a></p>
   */
  virtual Model::ListScanJobSummariesOutcome ListScanJobSummaries(const Model::ListScanJobSummariesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListScanJobSummaries that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListScanJobSummariesRequestT = Model::ListScanJobSummariesRequest>
  Model::ListScanJobSummariesOutcomeCallable ListScanJobSummariesCallable(const ListScanJobSummariesRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListScanJobSummaries, request);
  }

  /**
   * An Async wrapper for ListScanJobSummaries that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListScanJobSummariesRequestT = Model::ListScanJobSummariesRequest>
  void ListScanJobSummariesAsync(const ListScanJobSummariesResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const ListScanJobSummariesRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListScanJobSummaries, request, handler, context);
  }

  /**
   * <p>Returns a list of existing scan jobs for an authenticated account for the
   * last 30 days.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListScanJobs">AWS
   * API Reference</a></p>
   */
  virtual Model::ListScanJobsOutcome ListScanJobs(const Model::ListScanJobsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListScanJobs that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListScanJobsRequestT = Model::ListScanJobsRequest>
  Model::ListScanJobsOutcomeCallable ListScanJobsCallable(const ListScanJobsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListScanJobs, request);
  }

  /**
   * An Async wrapper for ListScanJobs that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListScanJobsRequestT = Model::ListScanJobsRequest>
  void ListScanJobsAsync(const ListScanJobsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                         const ListScanJobsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListScanJobs, request, handler, context);
  }

  /**
   * <p>Returns the tags assigned to the resource, such as a target recovery point,
   * backup plan, or backup vault.</p> <p>This operation returns results depending on
   * the resource type used in the value for <code>resourceArn</code>. For example,
   * recovery points of Amazon DynamoDB with Advanced Settings have an ARN (Amazon
   * Resource Name) that begins with <code>arn:aws:backup</code>. Recovery points
   * (backups) of DynamoDB without Advanced Settings enabled have an ARN that begins
   * with <code>arn:aws:dynamodb</code>.</p> <p>When this operation is called and
   * when you include values of <code>resourceArn</code> that have an ARN other than
   * <code>arn:aws:backup</code>, it may return one of the exceptions listed below.
   * To prevent this exception, include only values representing resource types that
   * are fully managed by Backup. These have an ARN that begins
   * <code>arn:aws:backup</code> and they are noted in the <a
   * href="https://docs.aws.amazon.com/aws-backup/latest/devguide/backup-feature-availability.html#features-by-resource">Feature
   * availability by resource</a> table.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListTags">AWS API
   * Reference</a></p>
   */
  virtual Model::ListTagsOutcome ListTags(const Model::ListTagsRequest& request) const;

  /**
   * A Callable wrapper for ListTags that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListTagsRequestT = Model::ListTagsRequest>
  Model::ListTagsOutcomeCallable ListTagsCallable(const ListTagsRequestT& request) const {
    return SubmitCallable(&BackupClient::ListTags, request);
  }

  /**
   * An Async wrapper for ListTags that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListTagsRequestT = Model::ListTagsRequest>
  void ListTagsAsync(const ListTagsRequestT& request, const ListTagsResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::ListTags, request, handler, context);
  }

  /**
   * <p>Returns a list of tiering configurations.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/ListTieringConfigurations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTieringConfigurationsOutcome ListTieringConfigurations(
      const Model::ListTieringConfigurationsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListTieringConfigurations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTieringConfigurationsRequestT = Model::ListTieringConfigurationsRequest>
  Model::ListTieringConfigurationsOutcomeCallable ListTieringConfigurationsCallable(
      const ListTieringConfigurationsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::ListTieringConfigurations, request);
  }

  /**
   * An Async wrapper for ListTieringConfigurations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListTieringConfigurationsRequestT = Model::ListTieringConfigurationsRequest>
  void ListTieringConfigurationsAsync(const ListTieringConfigurationsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                      const ListTieringConfigurationsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::ListTieringConfigurations, request, handler, context);
  }

  /**
   * <p>Sets a resource-based policy that is used to manage access permissions on the
   * target backup vault. Requires a backup vault name and an access policy document
   * in JSON format.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/PutBackupVaultAccessPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::PutBackupVaultAccessPolicyOutcome PutBackupVaultAccessPolicy(
      const Model::PutBackupVaultAccessPolicyRequest& request) const;

  /**
   * A Callable wrapper for PutBackupVaultAccessPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename PutBackupVaultAccessPolicyRequestT = Model::PutBackupVaultAccessPolicyRequest>
  Model::PutBackupVaultAccessPolicyOutcomeCallable PutBackupVaultAccessPolicyCallable(
      const PutBackupVaultAccessPolicyRequestT& request) const {
    return SubmitCallable(&BackupClient::PutBackupVaultAccessPolicy, request);
  }

  /**
   * An Async wrapper for PutBackupVaultAccessPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutBackupVaultAccessPolicyRequestT = Model::PutBackupVaultAccessPolicyRequest>
  void PutBackupVaultAccessPolicyAsync(const PutBackupVaultAccessPolicyRequestT& request,
                                       const PutBackupVaultAccessPolicyResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::PutBackupVaultAccessPolicy, request, handler, context);
  }

  /**
   * <p>Applies Backup Vault Lock to a backup vault, preventing attempts to delete
   * any recovery point stored in or created in a backup vault. Vault Lock also
   * prevents attempts to update the lifecycle policy that controls the retention
   * period of any recovery point currently stored in a backup vault. If specified,
   * Vault Lock enforces a minimum and maximum retention period for future backup and
   * copy jobs that target a backup vault.</p>  <p>Backup Vault Lock has been
   * assessed by Cohasset Associates for use in environments that are subject to SEC
   * 17a-4, CFTC, and FINRA regulations. For more information about how Backup Vault
   * Lock relates to these regulations, see the <a
   * href="https://docs.aws.amazon.com/aws-backup/latest/devguide/samples/cohassetreport.zip">Cohasset
   * Associates Compliance Assessment.</a> </p>  <p>For more information, see
   * <a
   * href="https://docs.aws.amazon.com/aws-backup/latest/devguide/vault-lock.html">Backup
   * Vault Lock</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/PutBackupVaultLockConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::PutBackupVaultLockConfigurationOutcome PutBackupVaultLockConfiguration(
      const Model::PutBackupVaultLockConfigurationRequest& request) const;

  /**
   * A Callable wrapper for PutBackupVaultLockConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename PutBackupVaultLockConfigurationRequestT = Model::PutBackupVaultLockConfigurationRequest>
  Model::PutBackupVaultLockConfigurationOutcomeCallable PutBackupVaultLockConfigurationCallable(
      const PutBackupVaultLockConfigurationRequestT& request) const {
    return SubmitCallable(&BackupClient::PutBackupVaultLockConfiguration, request);
  }

  /**
   * An Async wrapper for PutBackupVaultLockConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename PutBackupVaultLockConfigurationRequestT = Model::PutBackupVaultLockConfigurationRequest>
  void PutBackupVaultLockConfigurationAsync(const PutBackupVaultLockConfigurationRequestT& request,
                                            const PutBackupVaultLockConfigurationResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::PutBackupVaultLockConfiguration, request, handler, context);
  }

  /**
   * <p>Turns on notifications on a backup vault for the specified topic and
   * events.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/PutBackupVaultNotifications">AWS
   * API Reference</a></p>
   */
  virtual Model::PutBackupVaultNotificationsOutcome PutBackupVaultNotifications(
      const Model::PutBackupVaultNotificationsRequest& request) const;

  /**
   * A Callable wrapper for PutBackupVaultNotifications that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename PutBackupVaultNotificationsRequestT = Model::PutBackupVaultNotificationsRequest>
  Model::PutBackupVaultNotificationsOutcomeCallable PutBackupVaultNotificationsCallable(
      const PutBackupVaultNotificationsRequestT& request) const {
    return SubmitCallable(&BackupClient::PutBackupVaultNotifications, request);
  }

  /**
   * An Async wrapper for PutBackupVaultNotifications that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutBackupVaultNotificationsRequestT = Model::PutBackupVaultNotificationsRequest>
  void PutBackupVaultNotificationsAsync(const PutBackupVaultNotificationsRequestT& request,
                                        const PutBackupVaultNotificationsResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::PutBackupVaultNotifications, request, handler, context);
  }

  /**
   * <p>This request allows you to send your independent self-run restore test
   * validation results. <code>RestoreJobId</code> and <code>ValidationStatus</code>
   * are required. Optionally, you can input a
   * <code>ValidationStatusMessage</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/PutRestoreValidationResult">AWS
   * API Reference</a></p>
   */
  virtual Model::PutRestoreValidationResultOutcome PutRestoreValidationResult(
      const Model::PutRestoreValidationResultRequest& request) const;

  /**
   * A Callable wrapper for PutRestoreValidationResult that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename PutRestoreValidationResultRequestT = Model::PutRestoreValidationResultRequest>
  Model::PutRestoreValidationResultOutcomeCallable PutRestoreValidationResultCallable(
      const PutRestoreValidationResultRequestT& request) const {
    return SubmitCallable(&BackupClient::PutRestoreValidationResult, request);
  }

  /**
   * An Async wrapper for PutRestoreValidationResult that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutRestoreValidationResultRequestT = Model::PutRestoreValidationResultRequest>
  void PutRestoreValidationResultAsync(const PutRestoreValidationResultRequestT& request,
                                       const PutRestoreValidationResultResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::PutRestoreValidationResult, request, handler, context);
  }

  /**
   * <p>Revokes access to a restore access backup vault, removing the ability to
   * restore from its recovery points and permanently deleting the
   * vault.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/RevokeRestoreAccessBackupVault">AWS
   * API Reference</a></p>
   */
  virtual Model::RevokeRestoreAccessBackupVaultOutcome RevokeRestoreAccessBackupVault(
      const Model::RevokeRestoreAccessBackupVaultRequest& request) const;

  /**
   * A Callable wrapper for RevokeRestoreAccessBackupVault that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename RevokeRestoreAccessBackupVaultRequestT = Model::RevokeRestoreAccessBackupVaultRequest>
  Model::RevokeRestoreAccessBackupVaultOutcomeCallable RevokeRestoreAccessBackupVaultCallable(
      const RevokeRestoreAccessBackupVaultRequestT& request) const {
    return SubmitCallable(&BackupClient::RevokeRestoreAccessBackupVault, request);
  }

  /**
   * An Async wrapper for RevokeRestoreAccessBackupVault that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename RevokeRestoreAccessBackupVaultRequestT = Model::RevokeRestoreAccessBackupVaultRequest>
  void RevokeRestoreAccessBackupVaultAsync(const RevokeRestoreAccessBackupVaultRequestT& request,
                                           const RevokeRestoreAccessBackupVaultResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::RevokeRestoreAccessBackupVault, request, handler, context);
  }

  /**
   * <p>Starts an on-demand backup job for the specified resource.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/StartBackupJob">AWS
   * API Reference</a></p>
   */
  virtual Model::StartBackupJobOutcome StartBackupJob(const Model::StartBackupJobRequest& request) const;

  /**
   * A Callable wrapper for StartBackupJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StartBackupJobRequestT = Model::StartBackupJobRequest>
  Model::StartBackupJobOutcomeCallable StartBackupJobCallable(const StartBackupJobRequestT& request) const {
    return SubmitCallable(&BackupClient::StartBackupJob, request);
  }

  /**
   * An Async wrapper for StartBackupJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StartBackupJobRequestT = Model::StartBackupJobRequest>
  void StartBackupJobAsync(const StartBackupJobRequestT& request, const StartBackupJobResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::StartBackupJob, request, handler, context);
  }

  /**
   * <p>Starts a job to create a one-time copy of the specified resource.</p> <p>Does
   * not support continuous backups.</p> <p>See <a
   * href="https://docs.aws.amazon.com/aws-backup/latest/devguide/recov-point-create-a-copy.html#backup-copy-retry">Copy
   * job retry</a> for information on how Backup retries copy job
   * operations.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/StartCopyJob">AWS
   * API Reference</a></p>
   */
  virtual Model::StartCopyJobOutcome StartCopyJob(const Model::StartCopyJobRequest& request) const;

  /**
   * A Callable wrapper for StartCopyJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StartCopyJobRequestT = Model::StartCopyJobRequest>
  Model::StartCopyJobOutcomeCallable StartCopyJobCallable(const StartCopyJobRequestT& request) const {
    return SubmitCallable(&BackupClient::StartCopyJob, request);
  }

  /**
   * An Async wrapper for StartCopyJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StartCopyJobRequestT = Model::StartCopyJobRequest>
  void StartCopyJobAsync(const StartCopyJobRequestT& request, const StartCopyJobResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::StartCopyJob, request, handler, context);
  }

  /**
   * <p>Starts an on-demand report job for the specified report plan.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/StartReportJob">AWS
   * API Reference</a></p>
   */
  virtual Model::StartReportJobOutcome StartReportJob(const Model::StartReportJobRequest& request) const;

  /**
   * A Callable wrapper for StartReportJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StartReportJobRequestT = Model::StartReportJobRequest>
  Model::StartReportJobOutcomeCallable StartReportJobCallable(const StartReportJobRequestT& request) const {
    return SubmitCallable(&BackupClient::StartReportJob, request);
  }

  /**
   * An Async wrapper for StartReportJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StartReportJobRequestT = Model::StartReportJobRequest>
  void StartReportJobAsync(const StartReportJobRequestT& request, const StartReportJobResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::StartReportJob, request, handler, context);
  }

  /**
   * <p>Recovers the saved resource identified by an Amazon Resource Name
   * (ARN).</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/StartRestoreJob">AWS
   * API Reference</a></p>
   */
  virtual Model::StartRestoreJobOutcome StartRestoreJob(const Model::StartRestoreJobRequest& request) const;

  /**
   * A Callable wrapper for StartRestoreJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StartRestoreJobRequestT = Model::StartRestoreJobRequest>
  Model::StartRestoreJobOutcomeCallable StartRestoreJobCallable(const StartRestoreJobRequestT& request) const {
    return SubmitCallable(&BackupClient::StartRestoreJob, request);
  }

  /**
   * An Async wrapper for StartRestoreJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StartRestoreJobRequestT = Model::StartRestoreJobRequest>
  void StartRestoreJobAsync(const StartRestoreJobRequestT& request, const StartRestoreJobResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::StartRestoreJob, request, handler, context);
  }

  /**
   * <p>Starts scanning jobs for specific resources.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/StartScanJob">AWS
   * API Reference</a></p>
   */
  virtual Model::StartScanJobOutcome StartScanJob(const Model::StartScanJobRequest& request) const;

  /**
   * A Callable wrapper for StartScanJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StartScanJobRequestT = Model::StartScanJobRequest>
  Model::StartScanJobOutcomeCallable StartScanJobCallable(const StartScanJobRequestT& request) const {
    return SubmitCallable(&BackupClient::StartScanJob, request);
  }

  /**
   * An Async wrapper for StartScanJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StartScanJobRequestT = Model::StartScanJobRequest>
  void StartScanJobAsync(const StartScanJobRequestT& request, const StartScanJobResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::StartScanJob, request, handler, context);
  }

  /**
   * <p>Attempts to cancel a job to create a one-time backup of a resource.</p>
   * <p>This action is not supported for the following services:</p> <ul> <li>
   * <p>Amazon Aurora</p> </li> <li> <p>Amazon DocumentDB (with MongoDB
   * compatibility)</p> </li> <li> <p>Amazon FSx for Lustre</p> </li> <li> <p>Amazon
   * FSx for NetApp ONTAP</p> </li> <li> <p>Amazon FSx for OpenZFS</p> </li> <li>
   * <p>Amazon FSx for Windows File Server</p> </li> <li> <p>Amazon Neptune</p> </li>
   * <li> <p>SAP HANA databases on Amazon EC2 instances</p> </li> <li> <p>Amazon
   * RDS</p> </li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/StopBackupJob">AWS
   * API Reference</a></p>
   */
  virtual Model::StopBackupJobOutcome StopBackupJob(const Model::StopBackupJobRequest& request) const;

  /**
   * A Callable wrapper for StopBackupJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StopBackupJobRequestT = Model::StopBackupJobRequest>
  Model::StopBackupJobOutcomeCallable StopBackupJobCallable(const StopBackupJobRequestT& request) const {
    return SubmitCallable(&BackupClient::StopBackupJob, request);
  }

  /**
   * An Async wrapper for StopBackupJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StopBackupJobRequestT = Model::StopBackupJobRequest>
  void StopBackupJobAsync(const StopBackupJobRequestT& request, const StopBackupJobResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::StopBackupJob, request, handler, context);
  }

  /**
   * <p>Assigns a set of key-value pairs to a resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&BackupClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes a set of key-value pairs from a recovery point, backup plan, or
   * backup vault identified by an Amazon Resource Name (ARN)</p> <p>This API is not
   * supported for recovery points for resource types including Aurora, Amazon
   * DocumentDB. Amazon EBS, Amazon FSx, Neptune, and Amazon RDS.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&BackupClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates the specified backup plan. The new version is uniquely identified by
   * its ID.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/UpdateBackupPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateBackupPlanOutcome UpdateBackupPlan(const Model::UpdateBackupPlanRequest& request) const;

  /**
   * A Callable wrapper for UpdateBackupPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateBackupPlanRequestT = Model::UpdateBackupPlanRequest>
  Model::UpdateBackupPlanOutcomeCallable UpdateBackupPlanCallable(const UpdateBackupPlanRequestT& request) const {
    return SubmitCallable(&BackupClient::UpdateBackupPlan, request);
  }

  /**
   * An Async wrapper for UpdateBackupPlan that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateBackupPlanRequestT = Model::UpdateBackupPlanRequest>
  void UpdateBackupPlanAsync(const UpdateBackupPlanRequestT& request, const UpdateBackupPlanResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::UpdateBackupPlan, request, handler, context);
  }

  /**
   * <p>Updates the specified framework.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/UpdateFramework">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateFrameworkOutcome UpdateFramework(const Model::UpdateFrameworkRequest& request) const;

  /**
   * A Callable wrapper for UpdateFramework that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateFrameworkRequestT = Model::UpdateFrameworkRequest>
  Model::UpdateFrameworkOutcomeCallable UpdateFrameworkCallable(const UpdateFrameworkRequestT& request) const {
    return SubmitCallable(&BackupClient::UpdateFramework, request);
  }

  /**
   * An Async wrapper for UpdateFramework that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateFrameworkRequestT = Model::UpdateFrameworkRequest>
  void UpdateFrameworkAsync(const UpdateFrameworkRequestT& request, const UpdateFrameworkResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::UpdateFramework, request, handler, context);
  }

  /**
   * <p>Updates whether the Amazon Web Services account has enabled different
   * cross-account management options, including cross-account backup, multi-party
   * approval, and delegated administrator. Returns an error if the account is not an
   * Organizations management account. Use the <code>DescribeGlobalSettings</code>
   * API to determine the current settings.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/UpdateGlobalSettings">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateGlobalSettingsOutcome UpdateGlobalSettings(const Model::UpdateGlobalSettingsRequest& request = {}) const;

  /**
   * A Callable wrapper for UpdateGlobalSettings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateGlobalSettingsRequestT = Model::UpdateGlobalSettingsRequest>
  Model::UpdateGlobalSettingsOutcomeCallable UpdateGlobalSettingsCallable(const UpdateGlobalSettingsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::UpdateGlobalSettings, request);
  }

  /**
   * An Async wrapper for UpdateGlobalSettings that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateGlobalSettingsRequestT = Model::UpdateGlobalSettingsRequest>
  void UpdateGlobalSettingsAsync(const UpdateGlobalSettingsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const UpdateGlobalSettingsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::UpdateGlobalSettings, request, handler, context);
  }

  /**
   * <p>This operation updates the settings of a recovery point index.</p>
   * <p>Required: BackupVaultName, RecoveryPointArn, and IAMRoleArn</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/UpdateRecoveryPointIndexSettings">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateRecoveryPointIndexSettingsOutcome UpdateRecoveryPointIndexSettings(
      const Model::UpdateRecoveryPointIndexSettingsRequest& request) const;

  /**
   * A Callable wrapper for UpdateRecoveryPointIndexSettings that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename UpdateRecoveryPointIndexSettingsRequestT = Model::UpdateRecoveryPointIndexSettingsRequest>
  Model::UpdateRecoveryPointIndexSettingsOutcomeCallable UpdateRecoveryPointIndexSettingsCallable(
      const UpdateRecoveryPointIndexSettingsRequestT& request) const {
    return SubmitCallable(&BackupClient::UpdateRecoveryPointIndexSettings, request);
  }

  /**
   * An Async wrapper for UpdateRecoveryPointIndexSettings that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename UpdateRecoveryPointIndexSettingsRequestT = Model::UpdateRecoveryPointIndexSettingsRequest>
  void UpdateRecoveryPointIndexSettingsAsync(const UpdateRecoveryPointIndexSettingsRequestT& request,
                                             const UpdateRecoveryPointIndexSettingsResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::UpdateRecoveryPointIndexSettings, request, handler, context);
  }

  /**
   * <p>Sets the transition lifecycle of a recovery point.</p> <p>The lifecycle
   * defines when a protected resource is transitioned to cold storage and when it
   * expires. Backup transitions and expires backups automatically according to the
   * lifecycle that you define.</p> <p>Resource types that can transition to cold
   * storage are listed in the <a
   * href="https://docs.aws.amazon.com/aws-backup/latest/devguide/backup-feature-availability.html#features-by-resource">Feature
   * availability by resource</a> table. Backup ignores this expression for other
   * resource types.</p> <p>Backups transitioned to cold storage must be stored in
   * cold storage for a minimum of 90 days. Therefore, the “retention” setting must
   * be 90 days greater than the “transition to cold after days” setting. The
   * “transition to cold after days” setting cannot be changed after a backup has
   * been transitioned to cold.</p>  <p>If your lifecycle currently uses
   * the parameters <code>DeleteAfterDays</code> and
   * <code>MoveToColdStorageAfterDays</code>, include these parameters and their
   * values when you call this operation. Not including them may result in your plan
   * updating with null values.</p>  <p>This operation does not support
   * continuous backups.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/UpdateRecoveryPointLifecycle">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateRecoveryPointLifecycleOutcome UpdateRecoveryPointLifecycle(
      const Model::UpdateRecoveryPointLifecycleRequest& request) const;

  /**
   * A Callable wrapper for UpdateRecoveryPointLifecycle that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateRecoveryPointLifecycleRequestT = Model::UpdateRecoveryPointLifecycleRequest>
  Model::UpdateRecoveryPointLifecycleOutcomeCallable UpdateRecoveryPointLifecycleCallable(
      const UpdateRecoveryPointLifecycleRequestT& request) const {
    return SubmitCallable(&BackupClient::UpdateRecoveryPointLifecycle, request);
  }

  /**
   * An Async wrapper for UpdateRecoveryPointLifecycle that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateRecoveryPointLifecycleRequestT = Model::UpdateRecoveryPointLifecycleRequest>
  void UpdateRecoveryPointLifecycleAsync(const UpdateRecoveryPointLifecycleRequestT& request,
                                         const UpdateRecoveryPointLifecycleResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::UpdateRecoveryPointLifecycle, request, handler, context);
  }

  /**
   * <p>Updates the current service opt-in settings for the Region.</p> <p>Use the
   * <code>DescribeRegionSettings</code> API to determine the resource types that are
   * supported.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/UpdateRegionSettings">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateRegionSettingsOutcome UpdateRegionSettings(const Model::UpdateRegionSettingsRequest& request = {}) const;

  /**
   * A Callable wrapper for UpdateRegionSettings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateRegionSettingsRequestT = Model::UpdateRegionSettingsRequest>
  Model::UpdateRegionSettingsOutcomeCallable UpdateRegionSettingsCallable(const UpdateRegionSettingsRequestT& request = {}) const {
    return SubmitCallable(&BackupClient::UpdateRegionSettings, request);
  }

  /**
   * An Async wrapper for UpdateRegionSettings that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateRegionSettingsRequestT = Model::UpdateRegionSettingsRequest>
  void UpdateRegionSettingsAsync(const UpdateRegionSettingsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const UpdateRegionSettingsRequestT& request = {}) const {
    return SubmitAsync(&BackupClient::UpdateRegionSettings, request, handler, context);
  }

  /**
   * <p>Updates the specified report plan.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/UpdateReportPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateReportPlanOutcome UpdateReportPlan(const Model::UpdateReportPlanRequest& request) const;

  /**
   * A Callable wrapper for UpdateReportPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateReportPlanRequestT = Model::UpdateReportPlanRequest>
  Model::UpdateReportPlanOutcomeCallable UpdateReportPlanCallable(const UpdateReportPlanRequestT& request) const {
    return SubmitCallable(&BackupClient::UpdateReportPlan, request);
  }

  /**
   * An Async wrapper for UpdateReportPlan that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateReportPlanRequestT = Model::UpdateReportPlanRequest>
  void UpdateReportPlanAsync(const UpdateReportPlanRequestT& request, const UpdateReportPlanResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::UpdateReportPlan, request, handler, context);
  }

  /**
   * <p>This request will send changes to your specified restore testing plan.
   * <code>RestoreTestingPlanName</code> cannot be updated after it is created.</p>
   * <p> <code>RecoveryPointSelection</code> can contain:</p> <ul> <li> <p>
   * <code>Algorithm</code> </p> </li> <li> <p> <code>ExcludeVaults</code> </p> </li>
   * <li> <p> <code>IncludeVaults</code> </p> </li> <li> <p>
   * <code>RecoveryPointTypes</code> </p> </li> <li> <p>
   * <code>SelectionWindowDays</code> </p> </li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/UpdateRestoreTestingPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateRestoreTestingPlanOutcome UpdateRestoreTestingPlan(const Model::UpdateRestoreTestingPlanRequest& request) const;

  /**
   * A Callable wrapper for UpdateRestoreTestingPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateRestoreTestingPlanRequestT = Model::UpdateRestoreTestingPlanRequest>
  Model::UpdateRestoreTestingPlanOutcomeCallable UpdateRestoreTestingPlanCallable(const UpdateRestoreTestingPlanRequestT& request) const {
    return SubmitCallable(&BackupClient::UpdateRestoreTestingPlan, request);
  }

  /**
   * An Async wrapper for UpdateRestoreTestingPlan that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateRestoreTestingPlanRequestT = Model::UpdateRestoreTestingPlanRequest>
  void UpdateRestoreTestingPlanAsync(const UpdateRestoreTestingPlanRequestT& request,
                                     const UpdateRestoreTestingPlanResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::UpdateRestoreTestingPlan, request, handler, context);
  }

  /**
   * <p>Updates the specified restore testing selection.</p> <p>Most elements except
   * the <code>RestoreTestingSelectionName</code> can be updated with this
   * request.</p> <p>You can use either protected resource ARNs or conditions, but
   * not both.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/UpdateRestoreTestingSelection">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateRestoreTestingSelectionOutcome UpdateRestoreTestingSelection(
      const Model::UpdateRestoreTestingSelectionRequest& request) const;

  /**
   * A Callable wrapper for UpdateRestoreTestingSelection that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateRestoreTestingSelectionRequestT = Model::UpdateRestoreTestingSelectionRequest>
  Model::UpdateRestoreTestingSelectionOutcomeCallable UpdateRestoreTestingSelectionCallable(
      const UpdateRestoreTestingSelectionRequestT& request) const {
    return SubmitCallable(&BackupClient::UpdateRestoreTestingSelection, request);
  }

  /**
   * An Async wrapper for UpdateRestoreTestingSelection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateRestoreTestingSelectionRequestT = Model::UpdateRestoreTestingSelectionRequest>
  void UpdateRestoreTestingSelectionAsync(const UpdateRestoreTestingSelectionRequestT& request,
                                          const UpdateRestoreTestingSelectionResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::UpdateRestoreTestingSelection, request, handler, context);
  }

  /**
   * <p>This request will send changes to your specified tiering configuration.
   * <code>TieringConfigurationName</code> cannot be updated after it is created.</p>
   * <p> <code>ResourceSelection</code> can contain:</p> <ul> <li> <p>
   * <code>Resources</code> </p> </li> <li> <p>
   * <code>TieringDownSettingsInDays</code> </p> </li> <li> <p>
   * <code>ResourceType</code> </p> </li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/UpdateTieringConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateTieringConfigurationOutcome UpdateTieringConfiguration(
      const Model::UpdateTieringConfigurationRequest& request) const;

  /**
   * A Callable wrapper for UpdateTieringConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateTieringConfigurationRequestT = Model::UpdateTieringConfigurationRequest>
  Model::UpdateTieringConfigurationOutcomeCallable UpdateTieringConfigurationCallable(
      const UpdateTieringConfigurationRequestT& request) const {
    return SubmitCallable(&BackupClient::UpdateTieringConfiguration, request);
  }

  /**
   * An Async wrapper for UpdateTieringConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateTieringConfigurationRequestT = Model::UpdateTieringConfigurationRequest>
  void UpdateTieringConfigurationAsync(const UpdateTieringConfigurationRequestT& request,
                                       const UpdateTieringConfigurationResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupClient::UpdateTieringConfiguration, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<BackupEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<BackupClient>;
  void init(const BackupClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, BackupError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  BackupClientConfiguration m_clientConfiguration;
  std::shared_ptr<BackupEndpointProviderBase> m_endpointProvider;
};

}  // namespace Backup
}  // namespace Aws
