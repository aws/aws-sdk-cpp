/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/IdentityFederationMode.h>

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
 * <p>The identity federation setting for a namespace, which controls how a TIP for
 * IAM federated user's login is handled, and whether it is inherited from the
 * account.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-serverless-2021-04-21/IdentityFederationSetting">AWS
 * API Reference</a></p>
 */
class IdentityFederationSetting {
 public:
  AWS_REDSHIFTSERVERLESS_API IdentityFederationSetting() = default;
  AWS_REDSHIFTSERVERLESS_API IdentityFederationSetting(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API IdentityFederationSetting& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identity federation mode for the namespace, which determines how a TIP
   * for IAM federated user's login is handled.</p> <p>Valid values are:</p> <ul>
   * <li> <p> <code>DEFAULT</code> – Preserves existing IAM role-based access and
   * records the IAM federated user's subject in <a
   * href="https://docs.aws.amazon.com/redshift/latest/dg/r_STL_CONNECTION_LOG.html">STL_CONNECTION_LOG</a>.
   * If the IAM role has no database user, the federated user logs in as the database
   * user with the same name, which is created if it doesn't exist. The login fails
   * if that database user exists but is not enabled for federation. Does not
   * associate IdP groups with database roles.</p> </li> <li> <p>
   * <code>FEDERATED</code> – Logs the IAM federated user in as the database user
   * with the same name, or creates that user if none exists. Does not associate IdP
   * groups with database roles.</p> </li> <li> <p>
   * <code>FEDERATED_WITH_GROUPS</code> – Everything in <code>FEDERATED</code>. In
   * addition, associates each IdP group with the existing database role with the
   * same name. Associates a group with a system-defined role only if the system
   * roles federation setting allows it.</p> </li> </ul>
   */
  inline IdentityFederationMode GetMode() const { return m_mode; }
  inline bool ModeHasBeenSet() const { return m_modeHasBeenSet; }
  inline void SetMode(IdentityFederationMode value) {
    m_modeHasBeenSet = true;
    m_mode = value;
  }
  inline IdentityFederationSetting& WithMode(IdentityFederationMode value) {
    SetMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the identity federation mode is inherited from the account. If
   * <code>false</code>, the account-level mode is overridden for this namespace.</p>
   */
  inline bool GetInherited() const { return m_inherited; }
  inline bool InheritedHasBeenSet() const { return m_inheritedHasBeenSet; }
  inline void SetInherited(bool value) {
    m_inheritedHasBeenSet = true;
    m_inherited = value;
  }
  inline IdentityFederationSetting& WithInherited(bool value) {
    SetInherited(value);
    return *this;
  }
  ///@}
 private:
  IdentityFederationMode m_mode{IdentityFederationMode::NOT_SET};

  bool m_inherited{false};
  bool m_modeHasBeenSet = false;
  bool m_inheritedHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
