/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/redshift/Redshift_EXPORTS.h>
#include <aws/redshift/model/IdentityFederationSetting.h>
#include <aws/redshift/model/SystemRolesFederationSetting.h>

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
 * <p>The identity configuration of a cluster.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-2012-12-01/IdentityConfiguration">AWS
 * API Reference</a></p>
 */
class IdentityConfiguration {
 public:
  AWS_REDSHIFT_API IdentityConfiguration() = default;
  AWS_REDSHIFT_API IdentityConfiguration(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_REDSHIFT_API IdentityConfiguration& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_REDSHIFT_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_REDSHIFT_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The identity federation setting for the cluster, which controls how a TIP for
   * IAM federated user's login is handled.</p>
   */
  inline const IdentityFederationSetting& GetIdentityFederation() const { return m_identityFederation; }
  inline bool IdentityFederationHasBeenSet() const { return m_identityFederationHasBeenSet; }
  template <typename IdentityFederationT = IdentityFederationSetting>
  void SetIdentityFederation(IdentityFederationT&& value) {
    m_identityFederationHasBeenSet = true;
    m_identityFederation = std::forward<IdentityFederationT>(value);
  }
  template <typename IdentityFederationT = IdentityFederationSetting>
  IdentityConfiguration& WithIdentityFederation(IdentityFederationT&& value) {
    SetIdentityFederation(std::forward<IdentityFederationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The system roles federation setting for the cluster, which controls the
   * Amazon Redshift system-defined roles that an identity provider (IdP) group can
   * grant.</p>
   */
  inline const SystemRolesFederationSetting& GetSystemRolesFederation() const { return m_systemRolesFederation; }
  inline bool SystemRolesFederationHasBeenSet() const { return m_systemRolesFederationHasBeenSet; }
  template <typename SystemRolesFederationT = SystemRolesFederationSetting>
  void SetSystemRolesFederation(SystemRolesFederationT&& value) {
    m_systemRolesFederationHasBeenSet = true;
    m_systemRolesFederation = std::forward<SystemRolesFederationT>(value);
  }
  template <typename SystemRolesFederationT = SystemRolesFederationSetting>
  IdentityConfiguration& WithSystemRolesFederation(SystemRolesFederationT&& value) {
    SetSystemRolesFederation(std::forward<SystemRolesFederationT>(value));
    return *this;
  }
  ///@}
 private:
  IdentityFederationSetting m_identityFederation;

  SystemRolesFederationSetting m_systemRolesFederation;
  bool m_identityFederationHasBeenSet = false;
  bool m_systemRolesFederationHasBeenSet = false;
};

}  // namespace Model
}  // namespace Redshift
}  // namespace Aws
