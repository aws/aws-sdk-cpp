/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/dsql/DSQL_EXPORTS.h>
#include <aws/dsql/model/VersionAction.h>
#include <aws/dsql/model/VersionStatus.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace DSQL {
namespace Model {

/**
 * <p>A major version of a cluster, with the most recent action for that version
 * and the status of the action.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/VersionEntryResponse">AWS
 * API Reference</a></p>
 */
class VersionEntryResponse {
 public:
  AWS_DSQL_API VersionEntryResponse() = default;
  AWS_DSQL_API VersionEntryResponse(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API VersionEntryResponse& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The major version, such as <code>MVR.2026.1</code>.</p>
   */
  inline const Aws::String& GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  template <typename VersionT = Aws::String>
  void SetVersion(VersionT&& value) {
    m_versionHasBeenSet = true;
    m_version = std::forward<VersionT>(value);
  }
  template <typename VersionT = Aws::String>
  VersionEntryResponse& WithVersion(VersionT&& value) {
    SetVersion(std::forward<VersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The most recent action for the version. The following actions are
   * available:</p> <dl> <dt>DEFAULT</dt> <dd> <p>The version accepts connections and
   * is the default for new connections.</p> </dd> <dt>ALLOW</dt> <dd> <p>The version
   * accepts connections that request it, but isn't the default.</p> </dd>
   * <dt>DRAIN</dt> <dd> <p>The version stops accepting new connections and ends
   * existing connections.</p> </dd> <dt>CANCEL</dt> <dd> <p>Aurora DSQL removes the
   * version because the upgrade to it was canceled.</p> </dd> <dt>DECOMMISSION</dt>
   * <dd> <p>Aurora DSQL retires the version permanently.</p> </dd> </dl>
   */
  inline VersionAction GetAction() const { return m_action; }
  inline bool ActionHasBeenSet() const { return m_actionHasBeenSet; }
  inline void SetAction(VersionAction value) {
    m_actionHasBeenSet = true;
    m_action = value;
  }
  inline VersionEntryResponse& WithAction(VersionAction value) {
    SetAction(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the action. The following statuses are available:</p> <dl>
   * <dt>IN_PROGRESS</dt> <dd> <p>The action is in progress.</p> </dd>
   * <dt>PENDING_MULTI_REGION_SYNC</dt> <dd> <p>In a multi-Region cluster, the action
   * is waiting for the peer clusters.</p> </dd> <dt>COMPLETE</dt> <dd> <p>The action
   * is complete.</p> </dd> <dt>FAILED</dt> <dd> <p>The action failed.</p> </dd>
   * </dl>
   */
  inline VersionStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(VersionStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline VersionEntryResponse& WithStatus(VersionStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>More information about the status, such as why the action failed.</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  inline bool StatusReasonHasBeenSet() const { return m_statusReasonHasBeenSet; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  VersionEntryResponse& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_version;

  VersionAction m_action{VersionAction::NOT_SET};

  VersionStatus m_status{VersionStatus::NOT_SET};

  Aws::String m_statusReason;
  bool m_versionHasBeenSet = false;
  bool m_actionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
