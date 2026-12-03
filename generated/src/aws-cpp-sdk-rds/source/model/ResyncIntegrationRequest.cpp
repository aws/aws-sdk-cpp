/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/rds/model/ResyncIntegrationRequest.h>

using namespace Aws::RDS::Model;
using namespace Aws::Utils;

Aws::String ResyncIntegrationRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=ResyncIntegration&";
  if (m_integrationIdentifierHasBeenSet) {
    ss << "IntegrationIdentifier=" << StringUtils::URLEncode(m_integrationIdentifier.c_str()) << "&";
  }

  if (m_tablesHasBeenSet) {
    if (m_tables.empty()) {
      ss << "Tables=&";
    } else {
      unsigned tablesCount = 1;
      for (auto& item : m_tables) {
        ss << "Tables.member." << tablesCount << "=" << StringUtils::URLEncode(item.c_str()) << "&";
        tablesCount++;
      }
    }
  }

  if (m_fullResyncHasBeenSet) {
    ss << "FullResync=" << std::boolalpha << m_fullResync << "&";
  }

  ss << "Version=2014-10-31";
  return ss.str();
}

void ResyncIntegrationRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
