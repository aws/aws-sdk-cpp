/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/AcmFailureReason.h>
#include <aws/acm/model/AcmRenewalStatus.h>
#include <aws/core/utils/DateTime.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>ACM RenewalSummary, without its domain validation details.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/AcmRenewalSummary">AWS
 * API Reference</a></p>
 */
class AcmRenewalSummary {
 public:
  AWS_ACM_API AcmRenewalSummary() = default;
  AWS_ACM_API AcmRenewalSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API AcmRenewalSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>ACM RenewalStatus: where the renewal is.</p>
   */
  inline AcmRenewalStatus GetRenewalStatus() const { return m_renewalStatus; }
  inline bool RenewalStatusHasBeenSet() const { return m_renewalStatusHasBeenSet; }
  inline void SetRenewalStatus(AcmRenewalStatus value) {
    m_renewalStatusHasBeenSet = true;
    m_renewalStatus = value;
  }
  inline AcmRenewalSummary& WithRenewalStatus(AcmRenewalStatus value) {
    SetRenewalStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM RenewalStatusReason: why the renewal failed. Present only when ACM
   * reports one.</p>
   */
  inline AcmFailureReason GetRenewalStatusReason() const { return m_renewalStatusReason; }
  inline bool RenewalStatusReasonHasBeenSet() const { return m_renewalStatusReasonHasBeenSet; }
  inline void SetRenewalStatusReason(AcmFailureReason value) {
    m_renewalStatusReasonHasBeenSet = true;
    m_renewalStatusReason = value;
  }
  inline AcmRenewalSummary& WithRenewalStatusReason(AcmFailureReason value) {
    SetRenewalStatusReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM UpdatedAt: when the renewal status last changed, as ACM reports it. This
   * is the time ACM reports, not when the inventory read it.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  AcmRenewalSummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  AcmRenewalStatus m_renewalStatus{AcmRenewalStatus::NOT_SET};

  AcmFailureReason m_renewalStatusReason{AcmFailureReason::NOT_SET};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_renewalStatusHasBeenSet = false;
  bool m_renewalStatusReasonHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
