/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
#include <aws/securityhub/model/DeploymentTargetType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SecurityHub {
namespace Model {

/**
 * <p>The organizational units (OUs) or the organization root that a provider
 * deployment targets.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeploymentTargets">AWS
 * API Reference</a></p>
 */
class DeploymentTargets {
 public:
  AWS_SECURITYHUB_API DeploymentTargets() = default;
  AWS_SECURITYHUB_API DeploymentTargets(Aws::Utils::Json::JsonView jsonValue);
  AWS_SECURITYHUB_API DeploymentTargets& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SECURITYHUB_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of target. If the value is <code>ALL_ACCOUNTS</code>, the deployment
   * targets all accounts in the organization. If the value is
   * <code>ORGANIZATIONAL_UNITS</code>, the deployment targets the accounts in the
   * OUs that you specify.</p>
   */
  inline DeploymentTargetType GetTargetType() const { return m_targetType; }
  inline bool TargetTypeHasBeenSet() const { return m_targetTypeHasBeenSet; }
  inline void SetTargetType(DeploymentTargetType value) {
    m_targetTypeHasBeenSet = true;
    m_targetType = value;
  }
  inline DeploymentTargets& WithTargetType(DeploymentTargetType value) {
    SetTargetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IDs of the target OUs, or the ID of the organization root. If
   * <code>TargetType</code> is <code>ALL_ACCOUNTS</code>, specify only the ID of the
   * organization root (<code>r-*</code>). If <code>TargetType</code> is
   * <code>ORGANIZATIONAL_UNITS</code>, specify 1–50 OU IDs.</p>
   */
  inline const Aws::Vector<Aws::String>& GetOrganizationalUnitIds() const { return m_organizationalUnitIds; }
  inline bool OrganizationalUnitIdsHasBeenSet() const { return m_organizationalUnitIdsHasBeenSet; }
  template <typename OrganizationalUnitIdsT = Aws::Vector<Aws::String>>
  void SetOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    m_organizationalUnitIdsHasBeenSet = true;
    m_organizationalUnitIds = std::forward<OrganizationalUnitIdsT>(value);
  }
  template <typename OrganizationalUnitIdsT = Aws::Vector<Aws::String>>
  DeploymentTargets& WithOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    SetOrganizationalUnitIds(std::forward<OrganizationalUnitIdsT>(value));
    return *this;
  }
  template <typename OrganizationalUnitIdsT = Aws::String>
  DeploymentTargets& AddOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    m_organizationalUnitIdsHasBeenSet = true;
    m_organizationalUnitIds.emplace_back(std::forward<OrganizationalUnitIdsT>(value));
    return *this;
  }
  ///@}
 private:
  DeploymentTargetType m_targetType{DeploymentTargetType::NOT_SET};

  Aws::Vector<Aws::String> m_organizationalUnitIds;
  bool m_targetTypeHasBeenSet = false;
  bool m_organizationalUnitIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
