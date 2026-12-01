/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ApplianceNetworkConfigurationForUpdate.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ApplianceNetworkConfigurationForUpdate::ApplianceNetworkConfigurationForUpdate(JsonView jsonValue) { *this = jsonValue; }

ApplianceNetworkConfigurationForUpdate& ApplianceNetworkConfigurationForUpdate::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DomainName")) {
    m_domainName = jsonValue.GetString("DomainName");
    m_domainNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SearchDomains")) {
    Aws::Utils::Array<JsonView> searchDomainsJsonList = jsonValue.GetArray("SearchDomains");
    for (unsigned searchDomainsIndex = 0; searchDomainsIndex < searchDomainsJsonList.GetLength(); ++searchDomainsIndex) {
      m_searchDomains.push_back(searchDomainsJsonList[searchDomainsIndex].AsString());
    }
    m_searchDomainsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DnsServers")) {
    Aws::Utils::Array<JsonView> dnsServersJsonList = jsonValue.GetArray("DnsServers");
    for (unsigned dnsServersIndex = 0; dnsServersIndex < dnsServersJsonList.GetLength(); ++dnsServersIndex) {
      m_dnsServers.push_back(dnsServersJsonList[dnsServersIndex].AsString());
    }
    m_dnsServersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NtpServers")) {
    Aws::Utils::Array<JsonView> ntpServersJsonList = jsonValue.GetArray("NtpServers");
    for (unsigned ntpServersIndex = 0; ntpServersIndex < ntpServersJsonList.GetLength(); ++ntpServersIndex) {
      m_ntpServers.push_back(ntpServersJsonList[ntpServersIndex].AsString());
    }
    m_ntpServersHasBeenSet = true;
  }
  return *this;
}

JsonValue ApplianceNetworkConfigurationForUpdate::Jsonize() const {
  JsonValue payload;

  if (m_domainNameHasBeenSet) {
    payload.WithString("DomainName", m_domainName);
  }

  if (m_searchDomainsHasBeenSet) {
    Aws::Utils::Array<JsonValue> searchDomainsJsonList(m_searchDomains.size());
    for (unsigned searchDomainsIndex = 0; searchDomainsIndex < searchDomainsJsonList.GetLength(); ++searchDomainsIndex) {
      searchDomainsJsonList[searchDomainsIndex].AsString(m_searchDomains[searchDomainsIndex]);
    }
    payload.WithArray("SearchDomains", std::move(searchDomainsJsonList));
  }

  if (m_dnsServersHasBeenSet) {
    Aws::Utils::Array<JsonValue> dnsServersJsonList(m_dnsServers.size());
    for (unsigned dnsServersIndex = 0; dnsServersIndex < dnsServersJsonList.GetLength(); ++dnsServersIndex) {
      dnsServersJsonList[dnsServersIndex].AsString(m_dnsServers[dnsServersIndex]);
    }
    payload.WithArray("DnsServers", std::move(dnsServersJsonList));
  }

  if (m_ntpServersHasBeenSet) {
    Aws::Utils::Array<JsonValue> ntpServersJsonList(m_ntpServers.size());
    for (unsigned ntpServersIndex = 0; ntpServersIndex < ntpServersJsonList.GetLength(); ++ntpServersIndex) {
      ntpServersJsonList[ntpServersIndex].AsString(m_ntpServers[ntpServersIndex]);
    }
    payload.WithArray("NtpServers", std::move(ntpServersJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
