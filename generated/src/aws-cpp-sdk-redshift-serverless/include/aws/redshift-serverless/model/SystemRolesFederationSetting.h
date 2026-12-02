/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace RedshiftServerless {
namespace Model {

/**
 * <p>The system roles federation setting for a namespace, which controls the
 * Amazon Redshift system-defined roles that an identity provider (IdP) group can
 * grant to a TIP for IAM federated user with groups, and whether it is inherited
 * from the account.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-serverless-2021-04-21/SystemRolesFederationSetting">AWS
 * API Reference</a></p>
 */
class SystemRolesFederationSetting {
 public:
  AWS_REDSHIFTSERVERLESS_API SystemRolesFederationSetting() = default;
  AWS_REDSHIFTSERVERLESS_API SystemRolesFederationSetting(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API SystemRolesFederationSetting& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Redshift system-defined roles that an IdP group can grant to a TIP
   * for IAM federated user with groups. An empty list means no system-defined roles.
   * For the available roles, see <a
   * href="https://docs.aws.amazon.com/redshift/latest/dg/r_roles-default.html">System-defined
   * roles</a> in the Amazon Redshift Database Developer Guide.</p>
   */
  inline const Aws::Vector<Aws::String>& GetRoles() const { return m_roles; }
  inline bool RolesHasBeenSet() const { return m_rolesHasBeenSet; }
  template <typename RolesT = Aws::Vector<Aws::String>>
  void SetRoles(RolesT&& value) {
    m_rolesHasBeenSet = true;
    m_roles = std::forward<RolesT>(value);
  }
  template <typename RolesT = Aws::Vector<Aws::String>>
  SystemRolesFederationSetting& WithRoles(RolesT&& value) {
    SetRoles(std::forward<RolesT>(value));
    return *this;
  }
  template <typename RolesT = Aws::String>
  SystemRolesFederationSetting& AddRoles(RolesT&& value) {
    m_rolesHasBeenSet = true;
    m_roles.emplace_back(std::forward<RolesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the system roles federation setting is inherited from the account. If
   * <code>false</code>, the account-level setting is overridden for this
   * namespace.</p>
   */
  inline bool GetInherited() const { return m_inherited; }
  inline bool InheritedHasBeenSet() const { return m_inheritedHasBeenSet; }
  inline void SetInherited(bool value) {
    m_inheritedHasBeenSet = true;
    m_inherited = value;
  }
  inline SystemRolesFederationSetting& WithInherited(bool value) {
    SetInherited(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_roles;

  bool m_inherited{false};
  bool m_rolesHasBeenSet = false;
  bool m_inheritedHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
