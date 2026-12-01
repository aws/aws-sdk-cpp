/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/GradualRolloutStatus.h>
#include <aws/amplifygen3/model/RolloutStage.h>
#include <aws/amplifygen3/model/RoutingConfigEntry.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The current state of a gradual rollout.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GradualRolloutState">AWS
 * API Reference</a></p>
 */
class GradualRolloutState {
 public:
  AWS_AMPLIFYGEN3_API GradualRolloutState() = default;
  AWS_AMPLIFYGEN3_API GradualRolloutState(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API GradualRolloutState& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The status of the resource.</p>
   */
  inline GradualRolloutStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(GradualRolloutStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GradualRolloutState& WithStatus(GradualRolloutStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The traffic routing at the start of the gradual rollout.</p>
   */
  inline const Aws::Vector<RoutingConfigEntry>& GetSourceRoutingConfig() const { return m_sourceRoutingConfig; }
  inline bool SourceRoutingConfigHasBeenSet() const { return m_sourceRoutingConfigHasBeenSet; }
  template <typename SourceRoutingConfigT = Aws::Vector<RoutingConfigEntry>>
  void SetSourceRoutingConfig(SourceRoutingConfigT&& value) {
    m_sourceRoutingConfigHasBeenSet = true;
    m_sourceRoutingConfig = std::forward<SourceRoutingConfigT>(value);
  }
  template <typename SourceRoutingConfigT = Aws::Vector<RoutingConfigEntry>>
  GradualRolloutState& WithSourceRoutingConfig(SourceRoutingConfigT&& value) {
    SetSourceRoutingConfig(std::forward<SourceRoutingConfigT>(value));
    return *this;
  }
  template <typename SourceRoutingConfigT = RoutingConfigEntry>
  GradualRolloutState& AddSourceRoutingConfig(SourceRoutingConfigT&& value) {
    m_sourceRoutingConfigHasBeenSet = true;
    m_sourceRoutingConfig.emplace_back(std::forward<SourceRoutingConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The traffic routing at the end of the gradual rollout.</p>
   */
  inline const Aws::Vector<RoutingConfigEntry>& GetTargetRoutingConfig() const { return m_targetRoutingConfig; }
  inline bool TargetRoutingConfigHasBeenSet() const { return m_targetRoutingConfigHasBeenSet; }
  template <typename TargetRoutingConfigT = Aws::Vector<RoutingConfigEntry>>
  void SetTargetRoutingConfig(TargetRoutingConfigT&& value) {
    m_targetRoutingConfigHasBeenSet = true;
    m_targetRoutingConfig = std::forward<TargetRoutingConfigT>(value);
  }
  template <typename TargetRoutingConfigT = Aws::Vector<RoutingConfigEntry>>
  GradualRolloutState& WithTargetRoutingConfig(TargetRoutingConfigT&& value) {
    SetTargetRoutingConfig(std::forward<TargetRoutingConfigT>(value));
    return *this;
  }
  template <typename TargetRoutingConfigT = RoutingConfigEntry>
  GradualRolloutState& AddTargetRoutingConfig(TargetRoutingConfigT&& value) {
    m_targetRoutingConfigHasBeenSet = true;
    m_targetRoutingConfig.emplace_back(std::forward<TargetRoutingConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The stages of the gradual rollout.</p>
   */
  inline const Aws::Vector<RolloutStage>& GetSchedule() const { return m_schedule; }
  inline bool ScheduleHasBeenSet() const { return m_scheduleHasBeenSet; }
  template <typename ScheduleT = Aws::Vector<RolloutStage>>
  void SetSchedule(ScheduleT&& value) {
    m_scheduleHasBeenSet = true;
    m_schedule = std::forward<ScheduleT>(value);
  }
  template <typename ScheduleT = Aws::Vector<RolloutStage>>
  GradualRolloutState& WithSchedule(ScheduleT&& value) {
    SetSchedule(std::forward<ScheduleT>(value));
    return *this;
  }
  template <typename ScheduleT = RolloutStage>
  GradualRolloutState& AddSchedule(ScheduleT&& value) {
    m_scheduleHasBeenSet = true;
    m_schedule.emplace_back(std::forward<ScheduleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The index of the current gradual rollout stage.</p>
   */
  inline int GetCurrentStageIndex() const { return m_currentStageIndex; }
  inline bool CurrentStageIndexHasBeenSet() const { return m_currentStageIndexHasBeenSet; }
  inline void SetCurrentStageIndex(int value) {
    m_currentStageIndexHasBeenSet = true;
    m_currentStageIndex = value;
  }
  inline GradualRolloutState& WithCurrentStageIndex(int value) {
    SetCurrentStageIndex(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which processing started. The value is in ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetStartedAt() const { return m_startedAt; }
  inline bool StartedAtHasBeenSet() const { return m_startedAtHasBeenSet; }
  template <typename StartedAtT = Aws::Utils::DateTime>
  void SetStartedAt(StartedAtT&& value) {
    m_startedAtHasBeenSet = true;
    m_startedAt = std::forward<StartedAtT>(value);
  }
  template <typename StartedAtT = Aws::Utils::DateTime>
  GradualRolloutState& WithStartedAt(StartedAtT&& value) {
    SetStartedAt(std::forward<StartedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which processing ended. The value is in ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetEndedAt() const { return m_endedAt; }
  inline bool EndedAtHasBeenSet() const { return m_endedAtHasBeenSet; }
  template <typename EndedAtT = Aws::Utils::DateTime>
  void SetEndedAt(EndedAtT&& value) {
    m_endedAtHasBeenSet = true;
    m_endedAt = std::forward<EndedAtT>(value);
  }
  template <typename EndedAtT = Aws::Utils::DateTime>
  GradualRolloutState& WithEndedAt(EndedAtT&& value) {
    SetEndedAt(std::forward<EndedAtT>(value));
    return *this;
  }
  ///@}
 private:
  GradualRolloutStatus m_status{GradualRolloutStatus::NOT_SET};

  Aws::Vector<RoutingConfigEntry> m_sourceRoutingConfig;

  Aws::Vector<RoutingConfigEntry> m_targetRoutingConfig;

  Aws::Vector<RolloutStage> m_schedule;

  int m_currentStageIndex{0};

  Aws::Utils::DateTime m_startedAt{};

  Aws::Utils::DateTime m_endedAt{};
  bool m_statusHasBeenSet = false;
  bool m_sourceRoutingConfigHasBeenSet = false;
  bool m_targetRoutingConfigHasBeenSet = false;
  bool m_scheduleHasBeenSet = false;
  bool m_currentStageIndexHasBeenSet = false;
  bool m_startedAtHasBeenSet = false;
  bool m_endedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
