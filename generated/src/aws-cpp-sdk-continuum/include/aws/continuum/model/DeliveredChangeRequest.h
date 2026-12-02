/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/DeliveredChangeRequestState.h>
#include <aws/core/utils/DateTime.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>The state of a delivered pull or merge request, as Continuum last read it
 * from GitHub or GitLab. Continuum reads it again each time a scan of the
 * environment is queued.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/DeliveredChangeRequest">AWS
 * API Reference</a></p>
 */
class DeliveredChangeRequest {
 public:
  AWS_CONTINUUM_API DeliveredChangeRequest() = default;
  AWS_CONTINUUM_API DeliveredChangeRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API DeliveredChangeRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether the pull or merge request is still open, was merged, or was closed
   * without being merged.</p>
   */
  inline DeliveredChangeRequestState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(DeliveredChangeRequestState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline DeliveredChangeRequest& WithState(DeliveredChangeRequestState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When it was merged. Present only when <code>state</code> is MERGED and the
   * provider reported the time.</p>
   */
  inline const Aws::Utils::DateTime& GetMergedAt() const { return m_mergedAt; }
  inline bool MergedAtHasBeenSet() const { return m_mergedAtHasBeenSet; }
  template <typename MergedAtT = Aws::Utils::DateTime>
  void SetMergedAt(MergedAtT&& value) {
    m_mergedAtHasBeenSet = true;
    m_mergedAt = std::forward<MergedAtT>(value);
  }
  template <typename MergedAtT = Aws::Utils::DateTime>
  DeliveredChangeRequest& WithMergedAt(MergedAtT&& value) {
    SetMergedAt(std::forward<MergedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When it was closed, merged or not. Absent while it is open.</p>
   */
  inline const Aws::Utils::DateTime& GetClosedAt() const { return m_closedAt; }
  inline bool ClosedAtHasBeenSet() const { return m_closedAtHasBeenSet; }
  template <typename ClosedAtT = Aws::Utils::DateTime>
  void SetClosedAt(ClosedAtT&& value) {
    m_closedAtHasBeenSet = true;
    m_closedAt = std::forward<ClosedAtT>(value);
  }
  template <typename ClosedAtT = Aws::Utils::DateTime>
  DeliveredChangeRequest& WithClosedAt(ClosedAtT&& value) {
    SetClosedAt(std::forward<ClosedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When Continuum last read it from the provider.</p>
   */
  inline const Aws::Utils::DateTime& GetCheckedAt() const { return m_checkedAt; }
  inline bool CheckedAtHasBeenSet() const { return m_checkedAtHasBeenSet; }
  template <typename CheckedAtT = Aws::Utils::DateTime>
  void SetCheckedAt(CheckedAtT&& value) {
    m_checkedAtHasBeenSet = true;
    m_checkedAt = std::forward<CheckedAtT>(value);
  }
  template <typename CheckedAtT = Aws::Utils::DateTime>
  DeliveredChangeRequest& WithCheckedAt(CheckedAtT&& value) {
    SetCheckedAt(std::forward<CheckedAtT>(value));
    return *this;
  }
  ///@}
 private:
  DeliveredChangeRequestState m_state{DeliveredChangeRequestState::NOT_SET};

  Aws::Utils::DateTime m_mergedAt{};

  Aws::Utils::DateTime m_closedAt{};

  Aws::Utils::DateTime m_checkedAt{};
  bool m_stateHasBeenSet = false;
  bool m_mergedAtHasBeenSet = false;
  bool m_closedAtHasBeenSet = false;
  bool m_checkedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
