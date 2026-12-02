/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/lakeformation/LakeFormation_EXPORTS.h>
#include <aws/lakeformation/model/DataLakePrincipal.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace LakeFormation {
namespace Model {

/**
 * <p>This structure contains settings for a session with a propagated identity
 * from an external IdP. It includes <code>Scope</code> and
 * <code>UseIAMRoleGrants</code>.</p> <p>You can update the fields independently
 * with <code>PutDataLakeSettings</code>. If you omit a field, Lake Formation
 * preserves its stored value.</p> <p>If you have not stored IdP settings,
 * <code>GetDataLakeSettings</code> omits <code>IdpSettings</code>. Lake Formation
 * uses an empty <code>Scope</code> and <code>true</code> for
 * <code>UseIAMRoleGrants</code> as defaults.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/lakeformation-2017-03-31/IdpSettings">AWS
 * API Reference</a></p>
 */
class IdpSettings {
 public:
  AWS_LAKEFORMATION_API IdpSettings() = default;
  AWS_LAKEFORMATION_API IdpSettings(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAKEFORMATION_API IdpSettings& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAKEFORMATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Use this list to identify trusted external accounts whose IAM roles carry a
   * propagated identity. This trust applies when sessions use permissions that your
   * account issues. Omit a scope entry for IAM roles in your own account.</p> <p>You
   * can include up to 100 unique entries. Each
   * <code>DataLakePrincipalIdentifier</code> must contain one of the following:</p>
   * <ul> <li> <p>An Amazon Web Services account ID - Identifies a single
   * account.</p> </li> <li> <p>An organization ARN - Identifies the accounts in an
   * organization.</p> </li> <li> <p>An organizational unit (OU) ARN - Identifies the
   * accounts in an OU.</p> </li> </ul> <p>For new organization or OU entries,
   * specify your own organization or one of its OUs.</p> <p>To replace the stored
   * scope, supply a list in <code>PutDataLakeSettings</code>. To preserve the stored
   * scope, omit <code>Scope</code>. To clear the scope, supply an empty list.</p>
   */
  inline const Aws::Vector<DataLakePrincipal>& GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  template <typename ScopeT = Aws::Vector<DataLakePrincipal>>
  void SetScope(ScopeT&& value) {
    m_scopeHasBeenSet = true;
    m_scope = std::forward<ScopeT>(value);
  }
  template <typename ScopeT = Aws::Vector<DataLakePrincipal>>
  IdpSettings& WithScope(ScopeT&& value) {
    SetScope(std::forward<ScopeT>(value));
    return *this;
  }
  template <typename ScopeT = DataLakePrincipal>
  IdpSettings& AddScope(ScopeT&& value) {
    m_scopeHasBeenSet = true;
    m_scope.emplace_back(std::forward<ScopeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether Lake Formation includes IAM role permissions when
   * authorizing a session with a propagated identity. This setting applies to
   * permissions that your account grants to the session's IAM role.</p> <p>You can
   * specify the following values:</p> <ul> <li> <p> <code>true</code> (default) -
   * Lake Formation combines applicable permissions for the session's IAM role with
   * permissions applicable to the propagated identity.</p> </li> <li> <p>
   * <code>false</code> - Lake Formation excludes the IAM role permissions and
   * continues to evaluate permissions applicable to the propagated identity.</p>
   * </li> </ul> <p>Lake Formation uses the setting of the account that issues each
   * grant. If a producer account grants permissions directly to a consumer account's
   * IAM role, Lake Formation uses the producer's setting. If the consumer account
   * re-grants permissions to that IAM role, Lake Formation uses the consumer's
   * setting.</p> <p>To keep the stored value, omit <code>UseIAMRoleGrants</code>
   * from your <code>PutDataLakeSettings</code> request. Lake Formation preserves
   * <code>Scope</code> unless you also supply that field.</p>
   */
  inline bool GetUseIAMRoleGrants() const { return m_useIAMRoleGrants; }
  inline bool UseIAMRoleGrantsHasBeenSet() const { return m_useIAMRoleGrantsHasBeenSet; }
  inline void SetUseIAMRoleGrants(bool value) {
    m_useIAMRoleGrantsHasBeenSet = true;
    m_useIAMRoleGrants = value;
  }
  inline IdpSettings& WithUseIAMRoleGrants(bool value) {
    SetUseIAMRoleGrants(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<DataLakePrincipal> m_scope;

  bool m_useIAMRoleGrants{false};
  bool m_scopeHasBeenSet = false;
  bool m_useIAMRoleGrantsHasBeenSet = false;
};

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
