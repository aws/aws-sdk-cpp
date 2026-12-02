/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/rds/model/RestoreDBClusterGroupToPointInTimeRequest.h>

using namespace Aws::RDS::Model;
using namespace Aws::Utils;

Aws::String RestoreDBClusterGroupToPointInTimeRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=RestoreDBClusterGroupToPointInTime&";
  if (m_dBClusterGroupIdentifierHasBeenSet) {
    ss << "DBClusterGroupIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupIdentifier.c_str()) << "&";
  }

  if (m_memberClusterProvisioningConfigurationHasBeenSet) {
    m_memberClusterProvisioningConfiguration.OutputToStream(ss, "MemberClusterProvisioningConfiguration");
  }

  if (m_memberClusterOverridesHasBeenSet) {
    if (m_memberClusterOverrides.empty()) {
      ss << "MemberClusterOverrides=&";
    } else {
      unsigned memberClusterOverridesCount = 1;
      for (auto& item : m_memberClusterOverrides) {
        item.OutputToStream(ss, "MemberClusterOverrides.MemberClusterOverride.", memberClusterOverridesCount, "");
        memberClusterOverridesCount++;
      }
    }
  }

  if (m_preferredMaintenanceWindowHasBeenSet) {
    ss << "PreferredMaintenanceWindow=" << StringUtils::URLEncode(m_preferredMaintenanceWindow.c_str()) << "&";
  }

  if (m_copyTagsToSnapshotHasBeenSet) {
    ss << "CopyTagsToSnapshot=" << std::boolalpha << m_copyTagsToSnapshot << "&";
  }

  if (m_preferredBackupWindowHasBeenSet) {
    ss << "PreferredBackupWindow=" << StringUtils::URLEncode(m_preferredBackupWindow.c_str()) << "&";
  }

  if (m_backupRetentionPeriodHasBeenSet) {
    ss << "BackupRetentionPeriod=" << m_backupRetentionPeriod << "&";
  }

  if (m_deletionProtectionHasBeenSet) {
    ss << "DeletionProtection=" << std::boolalpha << m_deletionProtection << "&";
  }

  if (m_enableRoutingHasBeenSet) {
    ss << "EnableRouting=" << std::boolalpha << m_enableRouting << "&";
  }

  if (m_routingEndpointConfigurationHasBeenSet) {
    m_routingEndpointConfiguration.OutputToStream(ss, "RoutingEndpointConfiguration");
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

  if (m_tagSpecificationsHasBeenSet) {
    if (m_tagSpecifications.empty()) {
      ss << "TagSpecifications=&";
    } else {
      unsigned tagSpecificationsCount = 1;
      for (auto& item : m_tagSpecifications) {
        item.OutputToStream(ss, "TagSpecifications.item.", tagSpecificationsCount, "");
        tagSpecificationsCount++;
      }
    }
  }

  if (m_adminUsernameHasBeenSet) {
    ss << "AdminUsername=" << StringUtils::URLEncode(m_adminUsername.c_str()) << "&";
  }

  if (m_adminUserPasswordHasBeenSet) {
    ss << "AdminUserPassword=" << StringUtils::URLEncode(m_adminUserPassword.c_str()) << "&";
  }

  if (m_sourceDBClusterGroupIdentifierHasBeenSet) {
    ss << "SourceDBClusterGroupIdentifier=" << StringUtils::URLEncode(m_sourceDBClusterGroupIdentifier.c_str()) << "&";
  }

  if (m_sourceDBClusterGroupResourceIdHasBeenSet) {
    ss << "SourceDBClusterGroupResourceId=" << StringUtils::URLEncode(m_sourceDBClusterGroupResourceId.c_str()) << "&";
  }

  if (m_restoreToTimeHasBeenSet) {
    ss << "RestoreToTime=" << StringUtils::URLEncode(m_restoreToTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_useLatestRestorableTimeHasBeenSet) {
    ss << "UseLatestRestorableTime=" << std::boolalpha << m_useLatestRestorableTime << "&";
  }

  ss << "Version=2014-10-31";
  return ss.str();
}

void RestoreDBClusterGroupToPointInTimeRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
