/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/redshift/Redshift_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace Redshift {
namespace Model {

/**
 * <p>The account-level system roles federation setting for Amazon Redshift in the
 * current Amazon Web Services Region, which controls the Amazon Redshift
 * system-defined roles that an identity provider (IdP) group can grant to a TIP
 * for IAM federated user with groups. This is the default for provisioned clusters
 * and Redshift Serverless namespaces in the Region that don't override
 * it.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-2012-12-01/AccountSystemRolesFederation">AWS
 * API Reference</a></p>
 */
class AccountSystemRolesFederation {
 public:
  AWS_REDSHIFT_API AccountSystemRolesFederation() = default;
  AWS_REDSHIFT_API AccountSystemRolesFederation(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_REDSHIFT_API AccountSystemRolesFederation& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_REDSHIFT_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_REDSHIFT_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The Amazon Redshift system-defined roles that an identity provider (IdP)
   * group can grant to a TIP for IAM federated user with groups. An empty list means
   * no system-defined roles. For the available roles, see <a
   * href="https://docs.aws.amazon.com/redshift/latest/dg/r_roles-default.html">System-defined
   * roles</a> in the Amazon Redshift Database Developer Guide.</p> <p>Default: no
   * system-defined roles</p>
   */
  inline const Aws::Vector<Aws::String>& GetRoles() const { return m_roles; }
  inline bool RolesHasBeenSet() const { return m_rolesHasBeenSet; }
  template <typename RolesT = Aws::Vector<Aws::String>>
  void SetRoles(RolesT&& value) {
    m_rolesHasBeenSet = true;
    m_roles = std::forward<RolesT>(value);
  }
  template <typename RolesT = Aws::Vector<Aws::String>>
  AccountSystemRolesFederation& WithRoles(RolesT&& value) {
    SetRoles(std::forward<RolesT>(value));
    return *this;
  }
  template <typename RolesT = Aws::String>
  AccountSystemRolesFederation& AddRoles(RolesT&& value) {
    m_rolesHasBeenSet = true;
    m_roles.emplace_back(std::forward<RolesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_roles;
  bool m_rolesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Redshift
}  // namespace Aws
