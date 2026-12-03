/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/rds/model/CreateDataGroupRequest.h>

using namespace Aws::RDS::Model;
using namespace Aws::Utils;

Aws::String CreateDataGroupRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=CreateDataGroup&";
  if (m_dBClusterIdentifierHasBeenSet) {
    ss << "DBClusterIdentifier=" << StringUtils::URLEncode(m_dBClusterIdentifier.c_str()) << "&";
  }

  if (m_dataGroupNameHasBeenSet) {
    ss << "DataGroupName=" << StringUtils::URLEncode(m_dataGroupName.c_str()) << "&";
  }

  if (m_kmsKeyIdHasBeenSet) {
    ss << "KmsKeyId=" << StringUtils::URLEncode(m_kmsKeyId.c_str()) << "&";
  }

  if (m_additionalEncryptionContextHasBeenSet) {
    unsigned additionalEncryptionContextCount = 1;
    for (auto& item : m_additionalEncryptionContext) {
      ss << "AdditionalEncryptionContext.entry." << additionalEncryptionContextCount
         << ".key=" << StringUtils::URLEncode(item.first.c_str()) << "&";
      ss << "AdditionalEncryptionContext.entry." << additionalEncryptionContextCount
         << ".value=" << StringUtils::URLEncode(item.second.c_str()) << "&";
      additionalEncryptionContextCount++;
    }
  }

  if (m_enableEndpointHasBeenSet) {
    ss << "EnableEndpoint=" << std::boolalpha << m_enableEndpoint << "&";
  }

  if (m_dataGroupEndpointNameHasBeenSet) {
    ss << "DataGroupEndpointName=" << StringUtils::URLEncode(m_dataGroupEndpointName.c_str()) << "&";
  }

  if (m_tagsHasBeenSet) {
    if (m_tags.empty()) {
      ss << "Tags=&";
    } else {
      unsigned tagsCount = 1;
      for (auto& item : m_tags) {
        item.OutputToStream(ss, "Tags.Tag.", tagsCount, "");
        tagsCount++;
      }
    }
  }

  ss << "Version=2014-10-31";
  return ss.str();
}

void CreateDataGroupRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
