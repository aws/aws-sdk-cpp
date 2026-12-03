/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/RequirementComplianceStatus.h>
#include <aws/assurance/model/StatusOverride.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>The effective status of a single requirement of a control in a
 * project.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/RequirementStatus">AWS
 * API Reference</a></p>
 */
class RequirementStatus {
 public:
  AWS_ASSURANCE_API RequirementStatus() = default;
  AWS_ASSURANCE_API RequirementStatus(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API RequirementStatus& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The unique identifier of the requirement.</p>
   */
  inline const Aws::String& GetRequirementId() const { return m_requirementId; }
  inline bool RequirementIdHasBeenSet() const { return m_requirementIdHasBeenSet; }
  template <typename RequirementIdT = Aws::String>
  void SetRequirementId(RequirementIdT&& value) {
    m_requirementIdHasBeenSet = true;
    m_requirementId = std::forward<RequirementIdT>(value);
  }
  template <typename RequirementIdT = Aws::String>
  RequirementStatus& WithRequirementId(RequirementIdT&& value) {
    SetRequirementId(std::forward<RequirementIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the requirement.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  RequirementStatus& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The effective outcome of the requirement. The outcome is
   * <code>not_applicable</code> when the requirement or its control is declared not
   * applicable, or when the most recent assessment determined that the requirement
   * doesn't apply. It's <code>unable_to_assess</code> when no assessment produced an
   * outcome for the requirement.</p>
   */
  inline RequirementComplianceStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(RequirementComplianceStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline RequirementStatus& WithStatus(RequirementComplianceStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The decision declared directly on this requirement. Absent when no decision
   * is declared on the requirement, including when the requirement is not applicable
   * only because its control is declared not applicable.</p>
   */
  inline const StatusOverride& GetStatusOverride() const { return m_statusOverride; }
  inline bool StatusOverrideHasBeenSet() const { return m_statusOverrideHasBeenSet; }
  template <typename StatusOverrideT = StatusOverride>
  void SetStatusOverride(StatusOverrideT&& value) {
    m_statusOverrideHasBeenSet = true;
    m_statusOverride = std::forward<StatusOverrideT>(value);
  }
  template <typename StatusOverrideT = StatusOverride>
  RequirementStatus& WithStatusOverride(StatusOverrideT&& value) {
    SetStatusOverride(std::forward<StatusOverrideT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The evaluator's explanation of the outcome from the most recent
   * assessment.</p>
   */
  inline const Aws::String& GetRationale() const { return m_rationale; }
  inline bool RationaleHasBeenSet() const { return m_rationaleHasBeenSet; }
  template <typename RationaleT = Aws::String>
  void SetRationale(RationaleT&& value) {
    m_rationaleHasBeenSet = true;
    m_rationale = std::forward<RationaleT>(value);
  }
  template <typename RationaleT = Aws::String>
  RequirementStatus& WithRationale(RationaleT&& value) {
    SetRationale(std::forward<RationaleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the remediation task for this requirement in the project,
   * when one exists. The task can be in any state, including
   * <code>CANCELLED</code>.</p>
   */
  inline const Aws::String& GetTaskId() const { return m_taskId; }
  inline bool TaskIdHasBeenSet() const { return m_taskIdHasBeenSet; }
  template <typename TaskIdT = Aws::String>
  void SetTaskId(TaskIdT&& value) {
    m_taskIdHasBeenSet = true;
    m_taskId = std::forward<TaskIdT>(value);
  }
  template <typename TaskIdT = Aws::String>
  RequirementStatus& WithTaskId(TaskIdT&& value) {
    SetTaskId(std::forward<TaskIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_requirementId;

  Aws::String m_description;

  RequirementComplianceStatus m_status{RequirementComplianceStatus::NOT_SET};

  StatusOverride m_statusOverride;

  Aws::String m_rationale;

  Aws::String m_taskId;
  bool m_requirementIdHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusOverrideHasBeenSet = false;
  bool m_rationaleHasBeenSet = false;
  bool m_taskIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
