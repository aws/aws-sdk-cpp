/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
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
 * <p>Maps operator attributes to value expressions. IAM CODA uses the mapping to
 * set the operator context keys of each grant context that the IssueGrantContext
 * operation of IAM CODA Access returns: <code>aws:CodaOperator</code>,
 * <code>aws:CodaOperatorEntity</code>, <code>aws:CodaOperatorDepartment</code>,
 * and <code>aws:CodaOperatorTeam</code>. You can use these keys in IAM policy
 * conditions. They are not session tags, and they are not present in sessions that
 * a capability provider obtains through IAM CODA Capability. If
 * <code>Operator</code> or <code>OperatorEntity</code> cannot be resolved, that
 * operation fails with <code>ValidationException</code>. If a resolved value is
 * longer than 256 characters or contains characters that are not allowed, it fails
 * with <code>AccessDeniedException</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/SessionContextMapping">AWS
 * API Reference</a></p>
 */
class SessionContextMapping {
 public:
  AWS_CODA_API SessionContextMapping() = default;
  AWS_CODA_API SessionContextMapping(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API SessionContextMapping& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The value expression for the operator entity, which sets
   * <code>aws:CodaOperatorEntity</code>.</p>
   */
  inline const Aws::String& GetOperatorEntity() const { return m_operatorEntity; }
  inline bool OperatorEntityHasBeenSet() const { return m_operatorEntityHasBeenSet; }
  template <typename OperatorEntityT = Aws::String>
  void SetOperatorEntity(OperatorEntityT&& value) {
    m_operatorEntityHasBeenSet = true;
    m_operatorEntity = std::forward<OperatorEntityT>(value);
  }
  template <typename OperatorEntityT = Aws::String>
  SessionContextMapping& WithOperatorEntity(OperatorEntityT&& value) {
    SetOperatorEntity(std::forward<OperatorEntityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value expression for the operator department, which sets
   * <code>aws:CodaOperatorDepartment</code>.</p>
   */
  inline const Aws::String& GetOperatorDepartment() const { return m_operatorDepartment; }
  inline bool OperatorDepartmentHasBeenSet() const { return m_operatorDepartmentHasBeenSet; }
  template <typename OperatorDepartmentT = Aws::String>
  void SetOperatorDepartment(OperatorDepartmentT&& value) {
    m_operatorDepartmentHasBeenSet = true;
    m_operatorDepartment = std::forward<OperatorDepartmentT>(value);
  }
  template <typename OperatorDepartmentT = Aws::String>
  SessionContextMapping& WithOperatorDepartment(OperatorDepartmentT&& value) {
    SetOperatorDepartment(std::forward<OperatorDepartmentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value expression for the operator team, which sets
   * <code>aws:CodaOperatorTeam</code>.</p>
   */
  inline const Aws::String& GetOperatorTeam() const { return m_operatorTeam; }
  inline bool OperatorTeamHasBeenSet() const { return m_operatorTeamHasBeenSet; }
  template <typename OperatorTeamT = Aws::String>
  void SetOperatorTeam(OperatorTeamT&& value) {
    m_operatorTeamHasBeenSet = true;
    m_operatorTeam = std::forward<OperatorTeamT>(value);
  }
  template <typename OperatorTeamT = Aws::String>
  SessionContextMapping& WithOperatorTeam(OperatorTeamT&& value) {
    SetOperatorTeam(std::forward<OperatorTeamT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value expression for the operator, which sets
   * <code>aws:CodaOperator</code>.</p>
   */
  inline const Aws::String& GetOperator() const { return m_operator; }
  inline bool OperatorHasBeenSet() const { return m_operatorHasBeenSet; }
  template <typename OperatorT = Aws::String>
  void SetOperator(OperatorT&& value) {
    m_operatorHasBeenSet = true;
    m_operator = std::forward<OperatorT>(value);
  }
  template <typename OperatorT = Aws::String>
  SessionContextMapping& WithOperator(OperatorT&& value) {
    SetOperator(std::forward<OperatorT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_operatorEntity;

  Aws::String m_operatorDepartment;

  Aws::String m_operatorTeam;

  Aws::String m_operator;
  bool m_operatorEntityHasBeenSet = false;
  bool m_operatorDepartmentHasBeenSet = false;
  bool m_operatorTeamHasBeenSet = false;
  bool m_operatorHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
