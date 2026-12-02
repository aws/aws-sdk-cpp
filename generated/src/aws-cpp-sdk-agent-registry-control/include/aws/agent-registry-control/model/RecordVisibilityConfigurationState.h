/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/agent-registry-control/model/CurrentRecordVisibilityConfiguration.h>
#include <aws/agent-registry-control/model/PendingRecordVisibilityConfiguration.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AgentRegistryControl {
namespace Model {

/**
 * <p>A registry's record visibility configuration: the configuration in force and
 * any change that hasn't taken effect yet.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/RecordVisibilityConfigurationState">AWS
 * API Reference</a></p>
 */
class RecordVisibilityConfigurationState {
 public:
  AWS_AGENTREGISTRYCONTROL_API RecordVisibilityConfigurationState() = default;
  AWS_AGENTREGISTRYCONTROL_API RecordVisibilityConfigurationState(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API RecordVisibilityConfigurationState& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The configuration in force. Absent when the registry has no
   * configuration.</p>
   */
  inline const CurrentRecordVisibilityConfiguration& GetCurrent() const { return m_current; }
  inline bool CurrentHasBeenSet() const { return m_currentHasBeenSet; }
  template <typename CurrentT = CurrentRecordVisibilityConfiguration>
  void SetCurrent(CurrentT&& value) {
    m_currentHasBeenSet = true;
    m_current = std::forward<CurrentT>(value);
  }
  template <typename CurrentT = CurrentRecordVisibilityConfiguration>
  RecordVisibilityConfigurationState& WithCurrent(CurrentT&& value) {
    SetCurrent(std::forward<CurrentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The change that hasn't taken effect yet. While the registry is
   * <code>UPDATE_FAILED</code> with this change pending, an
   * <code>UpdateRegistry</code> request without
   * <code>recordVisibilityConfiguration</code> fails with a
   * <code>ConflictException</code>.</p>
   */
  inline const PendingRecordVisibilityConfiguration& GetPending() const { return m_pending; }
  inline bool PendingHasBeenSet() const { return m_pendingHasBeenSet; }
  template <typename PendingT = PendingRecordVisibilityConfiguration>
  void SetPending(PendingT&& value) {
    m_pendingHasBeenSet = true;
    m_pending = std::forward<PendingT>(value);
  }
  template <typename PendingT = PendingRecordVisibilityConfiguration>
  RecordVisibilityConfigurationState& WithPending(PendingT&& value) {
    SetPending(std::forward<PendingT>(value));
    return *this;
  }
  ///@}
 private:
  CurrentRecordVisibilityConfiguration m_current;

  PendingRecordVisibilityConfiguration m_pending;
  bool m_currentHasBeenSet = false;
  bool m_pendingHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
