/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/OrganizationTarget.h>
#include <aws/coda/model/OrganizationalUnitsTarget.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>The customer target of a delegation: a single account, an entire organization
 * in Organizations, or specific organizational units (OUs) within an
 * organization.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/DelegationTarget">AWS
 * API Reference</a></p>
 */
class DelegationTarget {
 public:
  AWS_CODA_API DelegationTarget() = default;
  AWS_CODA_API DelegationTarget(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API DelegationTarget& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A single customer account.</p>
   */
  inline const Aws::String& GetAccount() const { return m_account; }
  inline bool AccountHasBeenSet() const { return m_accountHasBeenSet; }
  template <typename AccountT = Aws::String>
  void SetAccount(AccountT&& value) {
    m_accountHasBeenSet = true;
    m_account = std::forward<AccountT>(value);
  }
  template <typename AccountT = Aws::String>
  DelegationTarget& WithAccount(AccountT&& value) {
    SetAccount(std::forward<AccountT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An entire customer organization.</p>
   */
  inline const OrganizationTarget& GetOrganization() const { return m_organization; }
  inline bool OrganizationHasBeenSet() const { return m_organizationHasBeenSet; }
  template <typename OrganizationT = OrganizationTarget>
  void SetOrganization(OrganizationT&& value) {
    m_organizationHasBeenSet = true;
    m_organization = std::forward<OrganizationT>(value);
  }
  template <typename OrganizationT = OrganizationTarget>
  DelegationTarget& WithOrganization(OrganizationT&& value) {
    SetOrganization(std::forward<OrganizationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specific organizational units (OUs) within a customer organization.</p>
   */
  inline const OrganizationalUnitsTarget& GetOrganizationalUnits() const { return m_organizationalUnits; }
  inline bool OrganizationalUnitsHasBeenSet() const { return m_organizationalUnitsHasBeenSet; }
  template <typename OrganizationalUnitsT = OrganizationalUnitsTarget>
  void SetOrganizationalUnits(OrganizationalUnitsT&& value) {
    m_organizationalUnitsHasBeenSet = true;
    m_organizationalUnits = std::forward<OrganizationalUnitsT>(value);
  }
  template <typename OrganizationalUnitsT = OrganizationalUnitsTarget>
  DelegationTarget& WithOrganizationalUnits(OrganizationalUnitsT&& value) {
    SetOrganizationalUnits(std::forward<OrganizationalUnitsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_account;

  OrganizationTarget m_organization;

  OrganizationalUnitsTarget m_organizationalUnits;
  bool m_accountHasBeenSet = false;
  bool m_organizationHasBeenSet = false;
  bool m_organizationalUnitsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
