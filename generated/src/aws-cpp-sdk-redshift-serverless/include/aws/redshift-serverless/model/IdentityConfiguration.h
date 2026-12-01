/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/IdentityFederationSetting.h>
#include <aws/redshift-serverless/model/SystemRolesFederationSetting.h>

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
 * <p>The identity configuration of a namespace.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-serverless-2021-04-21/IdentityConfiguration">AWS
 * API Reference</a></p>
 */
class IdentityConfiguration {
 public:
  AWS_REDSHIFTSERVERLESS_API IdentityConfiguration() = default;
  AWS_REDSHIFTSERVERLESS_API IdentityConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API IdentityConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identity federation setting for the namespace, which controls how a TIP
   * for IAM federated user's login is handled.</p>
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
   * <p>The system roles federation setting for the namespace, which controls the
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
}  // namespace RedshiftServerless
}  // namespace Aws
