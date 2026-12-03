/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/PrincipalOutput.h>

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
 * <p>A system-defined role and the principals associated with it.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-serverless-2021-04-21/RoleAssociationEntry">AWS
 * API Reference</a></p>
 */
class RoleAssociationEntry {
 public:
  AWS_REDSHIFTSERVERLESS_API RoleAssociationEntry() = default;
  AWS_REDSHIFTSERVERLESS_API RoleAssociationEntry(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API RoleAssociationEntry& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The system-defined role.</p>
   */
  inline const Aws::String& GetRoleType() const { return m_roleType; }
  inline bool RoleTypeHasBeenSet() const { return m_roleTypeHasBeenSet; }
  template <typename RoleTypeT = Aws::String>
  void SetRoleType(RoleTypeT&& value) {
    m_roleTypeHasBeenSet = true;
    m_roleType = std::forward<RoleTypeT>(value);
  }
  template <typename RoleTypeT = Aws::String>
  RoleAssociationEntry& WithRoleType(RoleTypeT&& value) {
    SetRoleType(std::forward<RoleTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The principals associated with the role type.</p>
   */
  inline const Aws::Vector<PrincipalOutput>& GetPrincipals() const { return m_principals; }
  inline bool PrincipalsHasBeenSet() const { return m_principalsHasBeenSet; }
  template <typename PrincipalsT = Aws::Vector<PrincipalOutput>>
  void SetPrincipals(PrincipalsT&& value) {
    m_principalsHasBeenSet = true;
    m_principals = std::forward<PrincipalsT>(value);
  }
  template <typename PrincipalsT = Aws::Vector<PrincipalOutput>>
  RoleAssociationEntry& WithPrincipals(PrincipalsT&& value) {
    SetPrincipals(std::forward<PrincipalsT>(value));
    return *this;
  }
  template <typename PrincipalsT = PrincipalOutput>
  RoleAssociationEntry& AddPrincipals(PrincipalsT&& value) {
    m_principalsHasBeenSet = true;
    m_principals.emplace_back(std::forward<PrincipalsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_roleType;

  Aws::Vector<PrincipalOutput> m_principals;
  bool m_roleTypeHasBeenSet = false;
  bool m_principalsHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
