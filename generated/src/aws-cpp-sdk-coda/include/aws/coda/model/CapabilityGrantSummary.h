/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/GrantStatus.h>
#include <aws/coda/model/GrantType.h>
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
namespace CODA {
namespace Model {

/**
 * <p>A capability grant as returned by ListCapabilityGrants. For full detail, call
 * GetCapabilityGrant.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/CapabilityGrantSummary">AWS
 * API Reference</a></p>
 */
class CapabilityGrantSummary {
 public:
  AWS_CODA_API CapabilityGrantSummary() = default;
  AWS_CODA_API CapabilityGrantSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API CapabilityGrantSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the grant.</p>
   */
  inline const Aws::String& GetCapabilityGrantArn() const { return m_capabilityGrantArn; }
  inline bool CapabilityGrantArnHasBeenSet() const { return m_capabilityGrantArnHasBeenSet; }
  template <typename CapabilityGrantArnT = Aws::String>
  void SetCapabilityGrantArn(CapabilityGrantArnT&& value) {
    m_capabilityGrantArnHasBeenSet = true;
    m_capabilityGrantArn = std::forward<CapabilityGrantArnT>(value);
  }
  template <typename CapabilityGrantArnT = Aws::String>
  CapabilityGrantSummary& WithCapabilityGrantArn(CapabilityGrantArnT&& value) {
    SetCapabilityGrantArn(std::forward<CapabilityGrantArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the delegation that the grant belongs to.</p>
   */
  inline const Aws::String& GetDelegationArn() const { return m_delegationArn; }
  inline bool DelegationArnHasBeenSet() const { return m_delegationArnHasBeenSet; }
  template <typename DelegationArnT = Aws::String>
  void SetDelegationArn(DelegationArnT&& value) {
    m_delegationArnHasBeenSet = true;
    m_delegationArn = std::forward<DelegationArnT>(value);
  }
  template <typename DelegationArnT = Aws::String>
  CapabilityGrantSummary& WithDelegationArn(DelegationArnT&& value) {
    SetDelegationArn(std::forward<DelegationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the capability that the grant was issued against.</p>
   */
  inline const Aws::String& GetCapabilityArn() const { return m_capabilityArn; }
  inline bool CapabilityArnHasBeenSet() const { return m_capabilityArnHasBeenSet; }
  template <typename CapabilityArnT = Aws::String>
  void SetCapabilityArn(CapabilityArnT&& value) {
    m_capabilityArnHasBeenSet = true;
    m_capabilityArn = std::forward<CapabilityArnT>(value);
  }
  template <typename CapabilityArnT = Aws::String>
  CapabilityGrantSummary& WithCapabilityArn(CapabilityArnT&& value) {
    SetCapabilityArn(std::forward<CapabilityArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the linked account that the grant is for. For a
   * <code>DELEGATION_AND_ACCESS</code> grant, the grant's IAM role is in this
   * account.</p>
   */
  inline const Aws::String& GetLinkedAccountArn() const { return m_linkedAccountArn; }
  inline bool LinkedAccountArnHasBeenSet() const { return m_linkedAccountArnHasBeenSet; }
  template <typename LinkedAccountArnT = Aws::String>
  void SetLinkedAccountArn(LinkedAccountArnT&& value) {
    m_linkedAccountArnHasBeenSet = true;
    m_linkedAccountArn = std::forward<LinkedAccountArnT>(value);
  }
  template <typename LinkedAccountArnT = Aws::String>
  CapabilityGrantSummary& WithLinkedAccountArn(LinkedAccountArnT&& value) {
    SetLinkedAccountArn(std::forward<LinkedAccountArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the grant.</p>
   */
  inline GrantType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(GrantType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline CapabilityGrantSummary& WithType(GrantType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the grant.</p>
   */
  inline GrantStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(GrantStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CapabilityGrantSummary& WithStatus(GrantStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The delegation's expiration date and time when the grant was created. A
   * renewal does not update this value; for the current expiration, see the
   * delegation's <code>ExpiresAt</code>.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  inline bool ExpiresAtHasBeenSet() const { return m_expiresAtHasBeenSet; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  CapabilityGrantSummary& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the grant was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  CapabilityGrantSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the grant was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  CapabilityGrantSummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_capabilityGrantArn;

  Aws::String m_delegationArn;

  Aws::String m_capabilityArn;

  Aws::String m_linkedAccountArn;

  GrantType m_type{GrantType::NOT_SET};

  GrantStatus m_status{GrantStatus::NOT_SET};

  Aws::Utils::DateTime m_expiresAt{};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_capabilityGrantArnHasBeenSet = false;
  bool m_delegationArnHasBeenSet = false;
  bool m_capabilityArnHasBeenSet = false;
  bool m_linkedAccountArnHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
