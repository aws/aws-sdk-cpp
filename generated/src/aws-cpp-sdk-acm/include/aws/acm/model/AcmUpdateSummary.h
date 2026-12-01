/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/AcmUpdateStatus.h>
#include <aws/acm/model/AcmUpdateType.h>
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
 * <p>ACM UpdateSummary, without its domain validation details.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/AcmUpdateSummary">AWS
 * API Reference</a></p>
 */
class AcmUpdateSummary {
 public:
  AWS_ACM_API AcmUpdateSummary() = default;
  AWS_ACM_API AcmUpdateSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API AcmUpdateSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>ACM Status: where the update is.</p>
   */
  inline AcmUpdateStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AcmUpdateStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AcmUpdateSummary& WithStatus(AcmUpdateStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM Type: what the update changes.</p>
   */
  inline AcmUpdateType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(AcmUpdateType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline AcmUpdateSummary& WithType(AcmUpdateType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM RequestedAt: when the update was requested.</p>
   */
  inline const Aws::Utils::DateTime& GetRequestedAt() const { return m_requestedAt; }
  inline bool RequestedAtHasBeenSet() const { return m_requestedAtHasBeenSet; }
  template <typename RequestedAtT = Aws::Utils::DateTime>
  void SetRequestedAt(RequestedAtT&& value) {
    m_requestedAtHasBeenSet = true;
    m_requestedAt = std::forward<RequestedAtT>(value);
  }
  template <typename RequestedAtT = Aws::Utils::DateTime>
  AcmUpdateSummary& WithRequestedAt(RequestedAtT&& value) {
    SetRequestedAt(std::forward<RequestedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM UpdatedAt: when the update's status last changed, as ACM reports it. This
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
  AcmUpdateSummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  AcmUpdateStatus m_status{AcmUpdateStatus::NOT_SET};

  AcmUpdateType m_type{AcmUpdateType::NOT_SET};

  Aws::Utils::DateTime m_requestedAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_statusHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_requestedAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
