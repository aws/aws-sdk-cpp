/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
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
 * <p>Specific organizational units (OUs) within a customer organization in
 * Organizations. The delegation covers every account in the specified OUs and in
 * any OUs nested beneath them. The organization's management account is not
 * covered, even if it belongs to one of those OUs. Accounts that later move into
 * or out of those OUs gain or lose coverage. IAM CODA does not create capability
 * grants for accounts that are suspended or closed.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/OrganizationalUnitsTarget">AWS
 * API Reference</a></p>
 */
class OrganizationalUnitsTarget {
 public:
  AWS_CODA_API OrganizationalUnitsTarget() = default;
  AWS_CODA_API OrganizationalUnitsTarget(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API OrganizationalUnitsTarget& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The account ID of the organization's management account. The delegation can
   * be accepted only from this account.</p>
   */
  inline const Aws::String& GetManagementAccountId() const { return m_managementAccountId; }
  inline bool ManagementAccountIdHasBeenSet() const { return m_managementAccountIdHasBeenSet; }
  template <typename ManagementAccountIdT = Aws::String>
  void SetManagementAccountId(ManagementAccountIdT&& value) {
    m_managementAccountIdHasBeenSet = true;
    m_managementAccountId = std::forward<ManagementAccountIdT>(value);
  }
  template <typename ManagementAccountIdT = Aws::String>
  OrganizationalUnitsTarget& WithManagementAccountId(ManagementAccountIdT&& value) {
    SetManagementAccountId(std::forward<ManagementAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IDs of the organizational units (OUs) that the delegation targets.
   * Specify at least one, each only once. Every OU must belong to the organization
   * whose management account is <code>ManagementAccountId</code>; otherwise, the
   * delegation cannot be accepted.</p>
   */
  inline const Aws::Vector<Aws::String>& GetOrganizationalUnitIds() const { return m_organizationalUnitIds; }
  inline bool OrganizationalUnitIdsHasBeenSet() const { return m_organizationalUnitIdsHasBeenSet; }
  template <typename OrganizationalUnitIdsT = Aws::Vector<Aws::String>>
  void SetOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    m_organizationalUnitIdsHasBeenSet = true;
    m_organizationalUnitIds = std::forward<OrganizationalUnitIdsT>(value);
  }
  template <typename OrganizationalUnitIdsT = Aws::Vector<Aws::String>>
  OrganizationalUnitsTarget& WithOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    SetOrganizationalUnitIds(std::forward<OrganizationalUnitIdsT>(value));
    return *this;
  }
  template <typename OrganizationalUnitIdsT = Aws::String>
  OrganizationalUnitsTarget& AddOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    m_organizationalUnitIdsHasBeenSet = true;
    m_organizationalUnitIds.emplace_back(std::forward<OrganizationalUnitIdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_managementAccountId;

  Aws::Vector<Aws::String> m_organizationalUnitIds;
  bool m_managementAccountIdHasBeenSet = false;
  bool m_organizationalUnitIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
