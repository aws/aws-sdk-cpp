/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/redshift/Redshift_EXPORTS.h>
#include <aws/redshift/model/AccountIdentityFederation.h>
#include <aws/redshift/model/AccountSystemRolesFederation.h>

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
 * <p>The account-level identity configuration for Amazon Redshift in the current
 * Amazon Web Services Region. These settings are the default for provisioned
 * clusters and Redshift Serverless namespaces in the Region that don't override
 * them.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-2012-12-01/AccountIdentityConfiguration">AWS
 * API Reference</a></p>
 */
class AccountIdentityConfiguration {
 public:
  AWS_REDSHIFT_API AccountIdentityConfiguration() = default;
  AWS_REDSHIFT_API AccountIdentityConfiguration(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_REDSHIFT_API AccountIdentityConfiguration& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_REDSHIFT_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_REDSHIFT_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The account-level identity federation setting, which controls how a TIP for
   * IAM federated user's login is handled.</p>
   */
  inline const AccountIdentityFederation& GetIdentityFederation() const { return m_identityFederation; }
  inline bool IdentityFederationHasBeenSet() const { return m_identityFederationHasBeenSet; }
  template <typename IdentityFederationT = AccountIdentityFederation>
  void SetIdentityFederation(IdentityFederationT&& value) {
    m_identityFederationHasBeenSet = true;
    m_identityFederation = std::forward<IdentityFederationT>(value);
  }
  template <typename IdentityFederationT = AccountIdentityFederation>
  AccountIdentityConfiguration& WithIdentityFederation(IdentityFederationT&& value) {
    SetIdentityFederation(std::forward<IdentityFederationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The account-level system roles federation setting, which controls the Amazon
   * Redshift system-defined roles that an identity provider (IdP) group can
   * grant.</p>
   */
  inline const AccountSystemRolesFederation& GetSystemRolesFederation() const { return m_systemRolesFederation; }
  inline bool SystemRolesFederationHasBeenSet() const { return m_systemRolesFederationHasBeenSet; }
  template <typename SystemRolesFederationT = AccountSystemRolesFederation>
  void SetSystemRolesFederation(SystemRolesFederationT&& value) {
    m_systemRolesFederationHasBeenSet = true;
    m_systemRolesFederation = std::forward<SystemRolesFederationT>(value);
  }
  template <typename SystemRolesFederationT = AccountSystemRolesFederation>
  AccountIdentityConfiguration& WithSystemRolesFederation(SystemRolesFederationT&& value) {
    SetSystemRolesFederation(std::forward<SystemRolesFederationT>(value));
    return *this;
  }
  ///@}
 private:
  AccountIdentityFederation m_identityFederation;

  AccountSystemRolesFederation m_systemRolesFederation;
  bool m_identityFederationHasBeenSet = false;
  bool m_systemRolesFederationHasBeenSet = false;
};

}  // namespace Model
}  // namespace Redshift
}  // namespace Aws
