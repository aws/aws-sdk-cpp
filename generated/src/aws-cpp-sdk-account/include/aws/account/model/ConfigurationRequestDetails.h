/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/account/Account_EXPORTS.h>
#include <aws/account/model/Operation.h>
#include <aws/account/model/ProtectedActionsVersion.h>
#include <aws/account/model/RequestStatus.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Account {
namespace Model {

/**
 * <p>Describes a request to change the multi-party approval configuration of an
 * account.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/account-2021-02-01/ConfigurationRequestDetails">AWS
 * API Reference</a></p>
 */
class ConfigurationRequestDetails {
 public:
  AWS_ACCOUNT_API ConfigurationRequestDetails() = default;
  AWS_ACCOUNT_API ConfigurationRequestDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACCOUNT_API ConfigurationRequestDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACCOUNT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the approval session for the team that was
   * associated with the account when the request started. This member is omitted
   * when the request enables multi-party approval.</p>
   */
  inline const Aws::String& GetCurrentTeamSessionArn() const { return m_currentTeamSessionArn; }
  inline bool CurrentTeamSessionArnHasBeenSet() const { return m_currentTeamSessionArnHasBeenSet; }
  template <typename CurrentTeamSessionArnT = Aws::String>
  void SetCurrentTeamSessionArn(CurrentTeamSessionArnT&& value) {
    m_currentTeamSessionArnHasBeenSet = true;
    m_currentTeamSessionArn = std::forward<CurrentTeamSessionArnT>(value);
  }
  template <typename CurrentTeamSessionArnT = Aws::String>
  ConfigurationRequestDetails& WithCurrentTeamSessionArn(CurrentTeamSessionArnT&& value) {
    SetCurrentTeamSessionArn(std::forward<CurrentTeamSessionArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the approval session for the requested
   * team. This member is omitted for <code>DeleteMpaConfiguration</code>.</p>
   */
  inline const Aws::String& GetNewTeamSessionArn() const { return m_newTeamSessionArn; }
  inline bool NewTeamSessionArnHasBeenSet() const { return m_newTeamSessionArnHasBeenSet; }
  template <typename NewTeamSessionArnT = Aws::String>
  void SetNewTeamSessionArn(NewTeamSessionArnT&& value) {
    m_newTeamSessionArnHasBeenSet = true;
    m_newTeamSessionArn = std::forward<NewTeamSessionArnT>(value);
  }
  template <typename NewTeamSessionArnT = Aws::String>
  ConfigurationRequestDetails& WithNewTeamSessionArn(NewTeamSessionArnT&& value) {
    SetNewTeamSessionArn(std::forward<NewTeamSessionArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operation that created the request, either
   * <code>PutMpaConfiguration</code> or <code>DeleteMpaConfiguration</code>.</p>
   */
  inline Operation GetOperation() const { return m_operation; }
  inline bool OperationHasBeenSet() const { return m_operationHasBeenSet; }
  inline void SetOperation(Operation value) {
    m_operationHasBeenSet = true;
    m_operation = value;
  }
  inline ConfigurationRequestDetails& WithOperation(Operation value) {
    SetOperation(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the configuration request. Valid values:</p> <ul> <li> <p>
   * <code>PENDING</code>: The request is waiting for one or more approvals.</p>
   * </li> <li> <p> <code>APPROVED</code>: The request received every required
   * approval, and the change took effect.</p> </li> <li> <p> <code>FAILED</code> or
   * <code>CANCELLED</code>: The request ended without the change taking effect.</p>
   * </li> </ul>
   */
  inline RequestStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(RequestStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ConfigurationRequestDetails& WithStatus(RequestStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For <code>PutMpaConfiguration</code>, the Amazon Resource Name (ARN) of the
   * team that the request associates with the account. This member is omitted for
   * <code>DeleteMpaConfiguration</code>.</p>
   */
  inline const Aws::String& GetRequestedTeamArn() const { return m_requestedTeamArn; }
  inline bool RequestedTeamArnHasBeenSet() const { return m_requestedTeamArnHasBeenSet; }
  template <typename RequestedTeamArnT = Aws::String>
  void SetRequestedTeamArn(RequestedTeamArnT&& value) {
    m_requestedTeamArnHasBeenSet = true;
    m_requestedTeamArn = std::forward<RequestedTeamArnT>(value);
  }
  template <typename RequestedTeamArnT = Aws::String>
  ConfigurationRequestDetails& WithRequestedTeamArn(RequestedTeamArnT&& value) {
    SetRequestedTeamArn(std::forward<RequestedTeamArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For <code>PutMpaConfiguration</code>, the version of protected actions that
   * the request applies.</p>
   */
  inline ProtectedActionsVersion GetRequestedProtectedActionsVersion() const { return m_requestedProtectedActionsVersion; }
  inline bool RequestedProtectedActionsVersionHasBeenSet() const { return m_requestedProtectedActionsVersionHasBeenSet; }
  inline void SetRequestedProtectedActionsVersion(ProtectedActionsVersion value) {
    m_requestedProtectedActionsVersionHasBeenSet = true;
    m_requestedProtectedActionsVersion = value;
  }
  inline ConfigurationRequestDetails& WithRequestedProtectedActionsVersion(ProtectedActionsVersion value) {
    SetRequestedProtectedActionsVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the request started, in ISO 8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetStartedAt() const { return m_startedAt; }
  inline bool StartedAtHasBeenSet() const { return m_startedAtHasBeenSet; }
  template <typename StartedAtT = Aws::Utils::DateTime>
  void SetStartedAt(StartedAtT&& value) {
    m_startedAtHasBeenSet = true;
    m_startedAt = std::forward<StartedAtT>(value);
  }
  template <typename StartedAtT = Aws::Utils::DateTime>
  ConfigurationRequestDetails& WithStartedAt(StartedAtT&& value) {
    SetStartedAt(std::forward<StartedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the request ended, in ISO 8601 format. This member is
   * omitted while the request is pending.</p>
   */
  inline const Aws::Utils::DateTime& GetCompletedAt() const { return m_completedAt; }
  inline bool CompletedAtHasBeenSet() const { return m_completedAtHasBeenSet; }
  template <typename CompletedAtT = Aws::Utils::DateTime>
  void SetCompletedAt(CompletedAtT&& value) {
    m_completedAtHasBeenSet = true;
    m_completedAt = std::forward<CompletedAtT>(value);
  }
  template <typename CompletedAtT = Aws::Utils::DateTime>
  ConfigurationRequestDetails& WithCompletedAt(CompletedAtT&& value) {
    SetCompletedAt(std::forward<CompletedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_currentTeamSessionArn;

  Aws::String m_newTeamSessionArn;

  Operation m_operation{Operation::NOT_SET};

  RequestStatus m_status{RequestStatus::NOT_SET};

  Aws::String m_requestedTeamArn;

  ProtectedActionsVersion m_requestedProtectedActionsVersion{ProtectedActionsVersion::NOT_SET};

  Aws::Utils::DateTime m_startedAt{};

  Aws::Utils::DateTime m_completedAt{};
  bool m_currentTeamSessionArnHasBeenSet = false;
  bool m_newTeamSessionArnHasBeenSet = false;
  bool m_operationHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_requestedTeamArnHasBeenSet = false;
  bool m_requestedProtectedActionsVersionHasBeenSet = false;
  bool m_startedAtHasBeenSet = false;
  bool m_completedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace Account
}  // namespace Aws
