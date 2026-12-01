/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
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
namespace BackupExternal {
namespace Model {

/**
 * <p>The network configuration of an appliance.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ApplianceNetworkConfigurationForGetAppliance">AWS
 * API Reference</a></p>
 */
class ApplianceNetworkConfigurationForGetAppliance {
 public:
  AWS_BACKUPEXTERNAL_API ApplianceNetworkConfigurationForGetAppliance() = default;
  AWS_BACKUPEXTERNAL_API ApplianceNetworkConfigurationForGetAppliance(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ApplianceNetworkConfigurationForGetAppliance& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The domain name for the appliance.</p>
   */
  inline const Aws::String& GetDomainName() const { return m_domainName; }
  inline bool DomainNameHasBeenSet() const { return m_domainNameHasBeenSet; }
  template <typename DomainNameT = Aws::String>
  void SetDomainName(DomainNameT&& value) {
    m_domainNameHasBeenSet = true;
    m_domainName = std::forward<DomainNameT>(value);
  }
  template <typename DomainNameT = Aws::String>
  ApplianceNetworkConfigurationForGetAppliance& WithDomainName(DomainNameT&& value) {
    SetDomainName(std::forward<DomainNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The domain search list for the appliance.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSearchDomains() const { return m_searchDomains; }
  inline bool SearchDomainsHasBeenSet() const { return m_searchDomainsHasBeenSet; }
  template <typename SearchDomainsT = Aws::Vector<Aws::String>>
  void SetSearchDomains(SearchDomainsT&& value) {
    m_searchDomainsHasBeenSet = true;
    m_searchDomains = std::forward<SearchDomainsT>(value);
  }
  template <typename SearchDomainsT = Aws::Vector<Aws::String>>
  ApplianceNetworkConfigurationForGetAppliance& WithSearchDomains(SearchDomainsT&& value) {
    SetSearchDomains(std::forward<SearchDomainsT>(value));
    return *this;
  }
  template <typename SearchDomainsT = Aws::String>
  ApplianceNetworkConfigurationForGetAppliance& AddSearchDomains(SearchDomainsT&& value) {
    m_searchDomainsHasBeenSet = true;
    m_searchDomains.emplace_back(std::forward<SearchDomainsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Domain Name System (DNS) servers for the appliance.</p>
   */
  inline const Aws::Vector<Aws::String>& GetDnsServers() const { return m_dnsServers; }
  inline bool DnsServersHasBeenSet() const { return m_dnsServersHasBeenSet; }
  template <typename DnsServersT = Aws::Vector<Aws::String>>
  void SetDnsServers(DnsServersT&& value) {
    m_dnsServersHasBeenSet = true;
    m_dnsServers = std::forward<DnsServersT>(value);
  }
  template <typename DnsServersT = Aws::Vector<Aws::String>>
  ApplianceNetworkConfigurationForGetAppliance& WithDnsServers(DnsServersT&& value) {
    SetDnsServers(std::forward<DnsServersT>(value));
    return *this;
  }
  template <typename DnsServersT = Aws::String>
  ApplianceNetworkConfigurationForGetAppliance& AddDnsServers(DnsServersT&& value) {
    m_dnsServersHasBeenSet = true;
    m_dnsServers.emplace_back(std::forward<DnsServersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Network Time Protocol (NTP) servers for the appliance.</p>
   */
  inline const Aws::Vector<Aws::String>& GetNtpServers() const { return m_ntpServers; }
  inline bool NtpServersHasBeenSet() const { return m_ntpServersHasBeenSet; }
  template <typename NtpServersT = Aws::Vector<Aws::String>>
  void SetNtpServers(NtpServersT&& value) {
    m_ntpServersHasBeenSet = true;
    m_ntpServers = std::forward<NtpServersT>(value);
  }
  template <typename NtpServersT = Aws::Vector<Aws::String>>
  ApplianceNetworkConfigurationForGetAppliance& WithNtpServers(NtpServersT&& value) {
    SetNtpServers(std::forward<NtpServersT>(value));
    return *this;
  }
  template <typename NtpServersT = Aws::String>
  ApplianceNetworkConfigurationForGetAppliance& AddNtpServers(NtpServersT&& value) {
    m_ntpServersHasBeenSet = true;
    m_ntpServers.emplace_back(std::forward<NtpServersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The subnet gateway for the appliance.</p>
   */
  inline const Aws::String& GetSubnetGateway() const { return m_subnetGateway; }
  inline bool SubnetGatewayHasBeenSet() const { return m_subnetGatewayHasBeenSet; }
  template <typename SubnetGatewayT = Aws::String>
  void SetSubnetGateway(SubnetGatewayT&& value) {
    m_subnetGatewayHasBeenSet = true;
    m_subnetGateway = std::forward<SubnetGatewayT>(value);
  }
  template <typename SubnetGatewayT = Aws::String>
  ApplianceNetworkConfigurationForGetAppliance& WithSubnetGateway(SubnetGatewayT&& value) {
    SetSubnetGateway(std::forward<SubnetGatewayT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The subnet mask for the appliance.</p>
   */
  inline const Aws::String& GetSubnetMask() const { return m_subnetMask; }
  inline bool SubnetMaskHasBeenSet() const { return m_subnetMaskHasBeenSet; }
  template <typename SubnetMaskT = Aws::String>
  void SetSubnetMask(SubnetMaskT&& value) {
    m_subnetMaskHasBeenSet = true;
    m_subnetMask = std::forward<SubnetMaskT>(value);
  }
  template <typename SubnetMaskT = Aws::String>
  ApplianceNetworkConfigurationForGetAppliance& WithSubnetMask(SubnetMaskT&& value) {
    SetSubnetMask(std::forward<SubnetMaskT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_domainName;

  Aws::Vector<Aws::String> m_searchDomains;

  Aws::Vector<Aws::String> m_dnsServers;

  Aws::Vector<Aws::String> m_ntpServers;

  Aws::String m_subnetGateway;

  Aws::String m_subnetMask;
  bool m_domainNameHasBeenSet = false;
  bool m_searchDomainsHasBeenSet = false;
  bool m_dnsServersHasBeenSet = false;
  bool m_ntpServersHasBeenSet = false;
  bool m_subnetGatewayHasBeenSet = false;
  bool m_subnetMaskHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
