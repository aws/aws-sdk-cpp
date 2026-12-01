/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DeploymentStepStatus.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>The database migration step of a deployment. A step with no migrations to
 * apply succeeds with an empty list of applied migrations.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/MigrationStep">AWS
 * API Reference</a></p>
 */
class MigrationStep {
 public:
  AWS_AMPLIFYGEN3_API MigrationStep() = default;
  AWS_AMPLIFYGEN3_API MigrationStep(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API MigrationStep& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The status of the step.</p>
   */
  inline DeploymentStepStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(DeploymentStepStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline MigrationStep& WithStatus(DeploymentStepStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the step started.</p>
   */
  inline const Aws::Utils::DateTime& GetStartedAt() const { return m_startedAt; }
  inline bool StartedAtHasBeenSet() const { return m_startedAtHasBeenSet; }
  template <typename StartedAtT = Aws::Utils::DateTime>
  void SetStartedAt(StartedAtT&& value) {
    m_startedAtHasBeenSet = true;
    m_startedAt = std::forward<StartedAtT>(value);
  }
  template <typename StartedAtT = Aws::Utils::DateTime>
  MigrationStep& WithStartedAt(StartedAtT&& value) {
    SetStartedAt(std::forward<StartedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the step ended.</p>
   */
  inline const Aws::Utils::DateTime& GetEndedAt() const { return m_endedAt; }
  inline bool EndedAtHasBeenSet() const { return m_endedAtHasBeenSet; }
  template <typename EndedAtT = Aws::Utils::DateTime>
  void SetEndedAt(EndedAtT&& value) {
    m_endedAtHasBeenSet = true;
    m_endedAt = std::forward<EndedAtT>(value);
  }
  template <typename EndedAtT = Aws::Utils::DateTime>
  MigrationStep& WithEndedAt(EndedAtT&& value) {
    SetEndedAt(std::forward<EndedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The names of the migrations that the step applied.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAppliedMigrationNames() const { return m_appliedMigrationNames; }
  inline bool AppliedMigrationNamesHasBeenSet() const { return m_appliedMigrationNamesHasBeenSet; }
  template <typename AppliedMigrationNamesT = Aws::Vector<Aws::String>>
  void SetAppliedMigrationNames(AppliedMigrationNamesT&& value) {
    m_appliedMigrationNamesHasBeenSet = true;
    m_appliedMigrationNames = std::forward<AppliedMigrationNamesT>(value);
  }
  template <typename AppliedMigrationNamesT = Aws::Vector<Aws::String>>
  MigrationStep& WithAppliedMigrationNames(AppliedMigrationNamesT&& value) {
    SetAppliedMigrationNames(std::forward<AppliedMigrationNamesT>(value));
    return *this;
  }
  template <typename AppliedMigrationNamesT = Aws::String>
  MigrationStep& AddAppliedMigrationNames(AppliedMigrationNamesT&& value) {
    m_appliedMigrationNamesHasBeenSet = true;
    m_appliedMigrationNames.emplace_back(std::forward<AppliedMigrationNamesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The names of the migrations that the step skipped.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSkippedMigrationNames() const { return m_skippedMigrationNames; }
  inline bool SkippedMigrationNamesHasBeenSet() const { return m_skippedMigrationNamesHasBeenSet; }
  template <typename SkippedMigrationNamesT = Aws::Vector<Aws::String>>
  void SetSkippedMigrationNames(SkippedMigrationNamesT&& value) {
    m_skippedMigrationNamesHasBeenSet = true;
    m_skippedMigrationNames = std::forward<SkippedMigrationNamesT>(value);
  }
  template <typename SkippedMigrationNamesT = Aws::Vector<Aws::String>>
  MigrationStep& WithSkippedMigrationNames(SkippedMigrationNamesT&& value) {
    SetSkippedMigrationNames(std::forward<SkippedMigrationNamesT>(value));
    return *this;
  }
  template <typename SkippedMigrationNamesT = Aws::String>
  MigrationStep& AddSkippedMigrationNames(SkippedMigrationNamesT&& value) {
    m_skippedMigrationNamesHasBeenSet = true;
    m_skippedMigrationNames.emplace_back(std::forward<SkippedMigrationNamesT>(value));
    return *this;
  }
  ///@}
 private:
  DeploymentStepStatus m_status{DeploymentStepStatus::NOT_SET};

  Aws::Utils::DateTime m_startedAt{};

  Aws::Utils::DateTime m_endedAt{};

  Aws::Vector<Aws::String> m_appliedMigrationNames;

  Aws::Vector<Aws::String> m_skippedMigrationNames;
  bool m_statusHasBeenSet = false;
  bool m_startedAtHasBeenSet = false;
  bool m_endedAtHasBeenSet = false;
  bool m_appliedMigrationNamesHasBeenSet = false;
  bool m_skippedMigrationNamesHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
