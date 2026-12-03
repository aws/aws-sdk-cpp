/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/PrincipalType.h>
#include <aws/assurance/model/ScopeType.h>
#include <aws/core/utils/DateTime.h>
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
 * <p>A permission set assignment record.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/PermissionSetAssignment">AWS
 * API Reference</a></p>
 */
class PermissionSetAssignment {
 public:
  AWS_ASSURANCE_API PermissionSetAssignment() = default;
  AWS_ASSURANCE_API PermissionSetAssignment(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API PermissionSetAssignment& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The unique identifier of the permission set assignment.</p>
   */
  inline const Aws::String& GetAssignmentId() const { return m_assignmentId; }
  inline bool AssignmentIdHasBeenSet() const { return m_assignmentIdHasBeenSet; }
  template <typename AssignmentIdT = Aws::String>
  void SetAssignmentId(AssignmentIdT&& value) {
    m_assignmentIdHasBeenSet = true;
    m_assignmentId = std::forward<AssignmentIdT>(value);
  }
  template <typename AssignmentIdT = Aws::String>
  PermissionSetAssignment& WithAssignmentId(AssignmentIdT&& value) {
    SetAssignmentId(std::forward<AssignmentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of principal the permission set is assigned to.</p>
   */
  inline PrincipalType GetPrincipalType() const { return m_principalType; }
  inline bool PrincipalTypeHasBeenSet() const { return m_principalTypeHasBeenSet; }
  inline void SetPrincipalType(PrincipalType value) {
    m_principalTypeHasBeenSet = true;
    m_principalType = value;
  }
  inline PermissionSetAssignment& WithPrincipalType(PrincipalType value) {
    SetPrincipalType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the principal the permission set is assigned to.</p>
   */
  inline const Aws::String& GetPrincipalId() const { return m_principalId; }
  inline bool PrincipalIdHasBeenSet() const { return m_principalIdHasBeenSet; }
  template <typename PrincipalIdT = Aws::String>
  void SetPrincipalId(PrincipalIdT&& value) {
    m_principalIdHasBeenSet = true;
    m_principalId = std::forward<PrincipalIdT>(value);
  }
  template <typename PrincipalIdT = Aws::String>
  PermissionSetAssignment& WithPrincipalId(PrincipalIdT&& value) {
    SetPrincipalId(std::forward<PrincipalIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the permission set.</p>
   */
  inline const Aws::String& GetPermissionSetId() const { return m_permissionSetId; }
  inline bool PermissionSetIdHasBeenSet() const { return m_permissionSetIdHasBeenSet; }
  template <typename PermissionSetIdT = Aws::String>
  void SetPermissionSetId(PermissionSetIdT&& value) {
    m_permissionSetIdHasBeenSet = true;
    m_permissionSetId = std::forward<PermissionSetIdT>(value);
  }
  template <typename PermissionSetIdT = Aws::String>
  PermissionSetAssignment& WithPermissionSetId(PermissionSetIdT&& value) {
    SetPermissionSetId(std::forward<PermissionSetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the assignment scope. ENVIRONMENT for an environment-wide
   * assignment, PROJECT when the assignment is scoped to the project named by
   * scopeId.</p>
   */
  inline ScopeType GetScopeType() const { return m_scopeType; }
  inline bool ScopeTypeHasBeenSet() const { return m_scopeTypeHasBeenSet; }
  inline void SetScopeType(ScopeType value) {
    m_scopeTypeHasBeenSet = true;
    m_scopeType = value;
  }
  inline PermissionSetAssignment& WithScopeType(ScopeType value) {
    SetScopeType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the scoped resource. Omitted for environment-wide
   * assignments.</p>
   */
  inline const Aws::String& GetScopeId() const { return m_scopeId; }
  inline bool ScopeIdHasBeenSet() const { return m_scopeIdHasBeenSet; }
  template <typename ScopeIdT = Aws::String>
  void SetScopeId(ScopeIdT&& value) {
    m_scopeIdHasBeenSet = true;
    m_scopeId = std::forward<ScopeIdT>(value);
  }
  template <typename ScopeIdT = Aws::String>
  PermissionSetAssignment& WithScopeId(ScopeIdT&& value) {
    SetScopeId(std::forward<ScopeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the assignment was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  PermissionSetAssignment& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_assignmentId;

  PrincipalType m_principalType{PrincipalType::NOT_SET};

  Aws::String m_principalId;

  Aws::String m_permissionSetId;

  ScopeType m_scopeType{ScopeType::NOT_SET};

  Aws::String m_scopeId;

  Aws::Utils::DateTime m_createdAt{};
  bool m_assignmentIdHasBeenSet = false;
  bool m_principalTypeHasBeenSet = false;
  bool m_principalIdHasBeenSet = false;
  bool m_permissionSetIdHasBeenSet = false;
  bool m_scopeTypeHasBeenSet = false;
  bool m_scopeIdHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
