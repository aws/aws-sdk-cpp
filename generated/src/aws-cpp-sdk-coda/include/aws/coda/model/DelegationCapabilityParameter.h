/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/ParameterValue.h>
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
namespace CODA {
namespace Model {

/**
 * <p>Per-capability inputs for one capability in a delegation: parameter values
 * and an IAM role name. On AcceptDelegation, an entry must set a member other than
 * <code>CapabilityArn</code>. On CreateDelegation, an entry that sets no other
 * member has no effect.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/DelegationCapabilityParameter">AWS
 * API Reference</a></p>
 */
class DelegationCapabilityParameter {
 public:
  AWS_CODA_API DelegationCapabilityParameter() = default;
  AWS_CODA_API DelegationCapabilityParameter(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API DelegationCapabilityParameter& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the capability that the entry applies to.</p>
   */
  inline const Aws::String& GetCapabilityArn() const { return m_capabilityArn; }
  inline bool CapabilityArnHasBeenSet() const { return m_capabilityArnHasBeenSet; }
  template <typename CapabilityArnT = Aws::String>
  void SetCapabilityArn(CapabilityArnT&& value) {
    m_capabilityArnHasBeenSet = true;
    m_capabilityArn = std::forward<CapabilityArnT>(value);
  }
  template <typename CapabilityArnT = Aws::String>
  DelegationCapabilityParameter& WithCapabilityArn(CapabilityArnT&& value) {
    SetCapabilityArn(std::forward<CapabilityArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Values for the capability's parameters, each naming one of its parameter
   * definitions. You can set this member only on CreateDelegation, and the values
   * cannot be changed after creation.</p>
   */
  inline const Aws::Vector<ParameterValue>& GetParameters() const { return m_parameters; }
  inline bool ParametersHasBeenSet() const { return m_parametersHasBeenSet; }
  template <typename ParametersT = Aws::Vector<ParameterValue>>
  void SetParameters(ParametersT&& value) {
    m_parametersHasBeenSet = true;
    m_parameters = std::forward<ParametersT>(value);
  }
  template <typename ParametersT = Aws::Vector<ParameterValue>>
  DelegationCapabilityParameter& WithParameters(ParametersT&& value) {
    SetParameters(std::forward<ParametersT>(value));
    return *this;
  }
  template <typename ParametersT = ParameterValue>
  DelegationCapabilityParameter& AddParameters(ParametersT&& value) {
    m_parametersHasBeenSet = true;
    m_parameters.emplace_back(std::forward<ParametersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the IAM role to provision in linked accounts for the capability.
   * On CreateDelegation, the name replaces the capability's
   * <code>DefaultRoleName</code>. On AcceptDelegation, it replaces the name set on
   * CreateDelegation.</p>
   */
  inline const Aws::String& GetRoleName() const { return m_roleName; }
  inline bool RoleNameHasBeenSet() const { return m_roleNameHasBeenSet; }
  template <typename RoleNameT = Aws::String>
  void SetRoleName(RoleNameT&& value) {
    m_roleNameHasBeenSet = true;
    m_roleName = std::forward<RoleNameT>(value);
  }
  template <typename RoleNameT = Aws::String>
  DelegationCapabilityParameter& WithRoleName(RoleNameT&& value) {
    SetRoleName(std::forward<RoleNameT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_capabilityArn;

  Aws::Vector<ParameterValue> m_parameters;

  Aws::String m_roleName;
  bool m_capabilityArnHasBeenSet = false;
  bool m_parametersHasBeenSet = false;
  bool m_roleNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
