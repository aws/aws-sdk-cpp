/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup/model/BackupVaultEvent.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Backup {
namespace Model {
namespace BackupVaultEventMapper {

static const int BACKUP_JOB_STARTED_HASH = HashingUtils::HashString("BACKUP_JOB_STARTED");
static const int BACKUP_JOB_COMPLETED_HASH = HashingUtils::HashString("BACKUP_JOB_COMPLETED");
static const int BACKUP_JOB_SUCCESSFUL_HASH = HashingUtils::HashString("BACKUP_JOB_SUCCESSFUL");
static const int BACKUP_JOB_FAILED_HASH = HashingUtils::HashString("BACKUP_JOB_FAILED");
static const int BACKUP_JOB_EXPIRED_HASH = HashingUtils::HashString("BACKUP_JOB_EXPIRED");
static const int RESTORE_JOB_STARTED_HASH = HashingUtils::HashString("RESTORE_JOB_STARTED");
static const int RESTORE_JOB_COMPLETED_HASH = HashingUtils::HashString("RESTORE_JOB_COMPLETED");
static const int RESTORE_JOB_SUCCESSFUL_HASH = HashingUtils::HashString("RESTORE_JOB_SUCCESSFUL");
static const int RESTORE_JOB_FAILED_HASH = HashingUtils::HashString("RESTORE_JOB_FAILED");
static const int COPY_JOB_STARTED_HASH = HashingUtils::HashString("COPY_JOB_STARTED");
static const int COPY_JOB_SUCCESSFUL_HASH = HashingUtils::HashString("COPY_JOB_SUCCESSFUL");
static const int COPY_JOB_FAILED_HASH = HashingUtils::HashString("COPY_JOB_FAILED");
static const int RECOVERY_POINT_MODIFIED_HASH = HashingUtils::HashString("RECOVERY_POINT_MODIFIED");
static const int BACKUP_PLAN_CREATED_HASH = HashingUtils::HashString("BACKUP_PLAN_CREATED");
static const int BACKUP_PLAN_MODIFIED_HASH = HashingUtils::HashString("BACKUP_PLAN_MODIFIED");
static const int S3_BACKUP_OBJECT_FAILED_HASH = HashingUtils::HashString("S3_BACKUP_OBJECT_FAILED");
static const int S3_RESTORE_OBJECT_FAILED_HASH = HashingUtils::HashString("S3_RESTORE_OBJECT_FAILED");
static const int CONTINUOUS_BACKUP_INTERRUPTED_HASH = HashingUtils::HashString("CONTINUOUS_BACKUP_INTERRUPTED");
static const int RECOVERY_POINT_INDEX_COMPLETED_HASH = HashingUtils::HashString("RECOVERY_POINT_INDEX_COMPLETED");
static const int RECOVERY_POINT_INDEX_DELETED_HASH = HashingUtils::HashString("RECOVERY_POINT_INDEX_DELETED");
static const int RECOVERY_POINT_INDEXING_FAILED_HASH = HashingUtils::HashString("RECOVERY_POINT_INDEXING_FAILED");
static const int EKS_RESTORE_OBJECT_FAILED_HASH = HashingUtils::HashString("EKS_RESTORE_OBJECT_FAILED");
static const int EKS_RESTORE_OBJECT_SKIPPED_HASH = HashingUtils::HashString("EKS_RESTORE_OBJECT_SKIPPED");
static const int EKS_BACKUP_OBJECT_FAILED_HASH = HashingUtils::HashString("EKS_BACKUP_OBJECT_FAILED");
static const int EKS_RESTORE_MODIFICATION_SUCCESS_HASH = HashingUtils::HashString("EKS_RESTORE_MODIFICATION_SUCCESS");
static const int EKS_RESTORE_MODIFICATION_FAILED_HASH = HashingUtils::HashString("EKS_RESTORE_MODIFICATION_FAILED");
static const int LOG_BACKUP_PENDING_HASH = HashingUtils::HashString("LOG_BACKUP_PENDING");
static const int LOG_BACKUP_CAPTURING_HASH = HashingUtils::HashString("LOG_BACKUP_CAPTURING");
static const int LOG_BACKUP_NOT_CAPTURING_HASH = HashingUtils::HashString("LOG_BACKUP_NOT_CAPTURING");
static const int LOG_BACKUP_UNKNOWN_HASH = HashingUtils::HashString("LOG_BACKUP_UNKNOWN");
static const int LOG_BACKUP_RANGE_BREAK_HASH = HashingUtils::HashString("LOG_BACKUP_RANGE_BREAK");
static const int ACCESS_POINT_AVAILABLE_HASH = HashingUtils::HashString("ACCESS_POINT_AVAILABLE");
static const int ACCESS_POINT_CREATION_FAILED_HASH = HashingUtils::HashString("ACCESS_POINT_CREATION_FAILED");
static const int ACCESS_POINT_DELETED_HASH = HashingUtils::HashString("ACCESS_POINT_DELETED");
static const int ACCESS_POINT_DELETION_FAILED_HASH = HashingUtils::HashString("ACCESS_POINT_DELETION_FAILED");
static const int ACCESS_POINT_EXPIRED_HASH = HashingUtils::HashString("ACCESS_POINT_EXPIRED");
static const int ACCESS_POINT_DISASSOCIATED_HASH = HashingUtils::HashString("ACCESS_POINT_DISASSOCIATED");

BackupVaultEvent GetBackupVaultEventForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BACKUP_JOB_STARTED_HASH) {
    return BackupVaultEvent::BACKUP_JOB_STARTED;
  } else if (hashCode == BACKUP_JOB_COMPLETED_HASH) {
    return BackupVaultEvent::BACKUP_JOB_COMPLETED;
  } else if (hashCode == BACKUP_JOB_SUCCESSFUL_HASH) {
    return BackupVaultEvent::BACKUP_JOB_SUCCESSFUL;
  } else if (hashCode == BACKUP_JOB_FAILED_HASH) {
    return BackupVaultEvent::BACKUP_JOB_FAILED;
  } else if (hashCode == BACKUP_JOB_EXPIRED_HASH) {
    return BackupVaultEvent::BACKUP_JOB_EXPIRED;
  } else if (hashCode == RESTORE_JOB_STARTED_HASH) {
    return BackupVaultEvent::RESTORE_JOB_STARTED;
  } else if (hashCode == RESTORE_JOB_COMPLETED_HASH) {
    return BackupVaultEvent::RESTORE_JOB_COMPLETED;
  } else if (hashCode == RESTORE_JOB_SUCCESSFUL_HASH) {
    return BackupVaultEvent::RESTORE_JOB_SUCCESSFUL;
  } else if (hashCode == RESTORE_JOB_FAILED_HASH) {
    return BackupVaultEvent::RESTORE_JOB_FAILED;
  } else if (hashCode == COPY_JOB_STARTED_HASH) {
    return BackupVaultEvent::COPY_JOB_STARTED;
  } else if (hashCode == COPY_JOB_SUCCESSFUL_HASH) {
    return BackupVaultEvent::COPY_JOB_SUCCESSFUL;
  } else if (hashCode == COPY_JOB_FAILED_HASH) {
    return BackupVaultEvent::COPY_JOB_FAILED;
  } else if (hashCode == RECOVERY_POINT_MODIFIED_HASH) {
    return BackupVaultEvent::RECOVERY_POINT_MODIFIED;
  } else if (hashCode == BACKUP_PLAN_CREATED_HASH) {
    return BackupVaultEvent::BACKUP_PLAN_CREATED;
  } else if (hashCode == BACKUP_PLAN_MODIFIED_HASH) {
    return BackupVaultEvent::BACKUP_PLAN_MODIFIED;
  } else if (hashCode == S3_BACKUP_OBJECT_FAILED_HASH) {
    return BackupVaultEvent::S3_BACKUP_OBJECT_FAILED;
  } else if (hashCode == S3_RESTORE_OBJECT_FAILED_HASH) {
    return BackupVaultEvent::S3_RESTORE_OBJECT_FAILED;
  } else if (hashCode == CONTINUOUS_BACKUP_INTERRUPTED_HASH) {
    return BackupVaultEvent::CONTINUOUS_BACKUP_INTERRUPTED;
  } else if (hashCode == RECOVERY_POINT_INDEX_COMPLETED_HASH) {
    return BackupVaultEvent::RECOVERY_POINT_INDEX_COMPLETED;
  } else if (hashCode == RECOVERY_POINT_INDEX_DELETED_HASH) {
    return BackupVaultEvent::RECOVERY_POINT_INDEX_DELETED;
  } else if (hashCode == RECOVERY_POINT_INDEXING_FAILED_HASH) {
    return BackupVaultEvent::RECOVERY_POINT_INDEXING_FAILED;
  } else if (hashCode == EKS_RESTORE_OBJECT_FAILED_HASH) {
    return BackupVaultEvent::EKS_RESTORE_OBJECT_FAILED;
  } else if (hashCode == EKS_RESTORE_OBJECT_SKIPPED_HASH) {
    return BackupVaultEvent::EKS_RESTORE_OBJECT_SKIPPED;
  } else if (hashCode == EKS_BACKUP_OBJECT_FAILED_HASH) {
    return BackupVaultEvent::EKS_BACKUP_OBJECT_FAILED;
  } else if (hashCode == EKS_RESTORE_MODIFICATION_SUCCESS_HASH) {
    return BackupVaultEvent::EKS_RESTORE_MODIFICATION_SUCCESS;
  } else if (hashCode == EKS_RESTORE_MODIFICATION_FAILED_HASH) {
    return BackupVaultEvent::EKS_RESTORE_MODIFICATION_FAILED;
  } else if (hashCode == LOG_BACKUP_PENDING_HASH) {
    return BackupVaultEvent::LOG_BACKUP_PENDING;
  } else if (hashCode == LOG_BACKUP_CAPTURING_HASH) {
    return BackupVaultEvent::LOG_BACKUP_CAPTURING;
  } else if (hashCode == LOG_BACKUP_NOT_CAPTURING_HASH) {
    return BackupVaultEvent::LOG_BACKUP_NOT_CAPTURING;
  } else if (hashCode == LOG_BACKUP_UNKNOWN_HASH) {
    return BackupVaultEvent::LOG_BACKUP_UNKNOWN;
  } else if (hashCode == LOG_BACKUP_RANGE_BREAK_HASH) {
    return BackupVaultEvent::LOG_BACKUP_RANGE_BREAK;
  } else if (hashCode == ACCESS_POINT_AVAILABLE_HASH) {
    return BackupVaultEvent::ACCESS_POINT_AVAILABLE;
  } else if (hashCode == ACCESS_POINT_CREATION_FAILED_HASH) {
    return BackupVaultEvent::ACCESS_POINT_CREATION_FAILED;
  } else if (hashCode == ACCESS_POINT_DELETED_HASH) {
    return BackupVaultEvent::ACCESS_POINT_DELETED;
  } else if (hashCode == ACCESS_POINT_DELETION_FAILED_HASH) {
    return BackupVaultEvent::ACCESS_POINT_DELETION_FAILED;
  } else if (hashCode == ACCESS_POINT_EXPIRED_HASH) {
    return BackupVaultEvent::ACCESS_POINT_EXPIRED;
  } else if (hashCode == ACCESS_POINT_DISASSOCIATED_HASH) {
    return BackupVaultEvent::ACCESS_POINT_DISASSOCIATED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BackupVaultEvent>(hashCode);
  }

  return BackupVaultEvent::NOT_SET;
}

Aws::String GetNameForBackupVaultEvent(BackupVaultEvent enumValue) {
  switch (enumValue) {
    case BackupVaultEvent::NOT_SET:
      return {};
    case BackupVaultEvent::BACKUP_JOB_STARTED:
      return "BACKUP_JOB_STARTED";
    case BackupVaultEvent::BACKUP_JOB_COMPLETED:
      return "BACKUP_JOB_COMPLETED";
    case BackupVaultEvent::BACKUP_JOB_SUCCESSFUL:
      return "BACKUP_JOB_SUCCESSFUL";
    case BackupVaultEvent::BACKUP_JOB_FAILED:
      return "BACKUP_JOB_FAILED";
    case BackupVaultEvent::BACKUP_JOB_EXPIRED:
      return "BACKUP_JOB_EXPIRED";
    case BackupVaultEvent::RESTORE_JOB_STARTED:
      return "RESTORE_JOB_STARTED";
    case BackupVaultEvent::RESTORE_JOB_COMPLETED:
      return "RESTORE_JOB_COMPLETED";
    case BackupVaultEvent::RESTORE_JOB_SUCCESSFUL:
      return "RESTORE_JOB_SUCCESSFUL";
    case BackupVaultEvent::RESTORE_JOB_FAILED:
      return "RESTORE_JOB_FAILED";
    case BackupVaultEvent::COPY_JOB_STARTED:
      return "COPY_JOB_STARTED";
    case BackupVaultEvent::COPY_JOB_SUCCESSFUL:
      return "COPY_JOB_SUCCESSFUL";
    case BackupVaultEvent::COPY_JOB_FAILED:
      return "COPY_JOB_FAILED";
    case BackupVaultEvent::RECOVERY_POINT_MODIFIED:
      return "RECOVERY_POINT_MODIFIED";
    case BackupVaultEvent::BACKUP_PLAN_CREATED:
      return "BACKUP_PLAN_CREATED";
    case BackupVaultEvent::BACKUP_PLAN_MODIFIED:
      return "BACKUP_PLAN_MODIFIED";
    case BackupVaultEvent::S3_BACKUP_OBJECT_FAILED:
      return "S3_BACKUP_OBJECT_FAILED";
    case BackupVaultEvent::S3_RESTORE_OBJECT_FAILED:
      return "S3_RESTORE_OBJECT_FAILED";
    case BackupVaultEvent::CONTINUOUS_BACKUP_INTERRUPTED:
      return "CONTINUOUS_BACKUP_INTERRUPTED";
    case BackupVaultEvent::RECOVERY_POINT_INDEX_COMPLETED:
      return "RECOVERY_POINT_INDEX_COMPLETED";
    case BackupVaultEvent::RECOVERY_POINT_INDEX_DELETED:
      return "RECOVERY_POINT_INDEX_DELETED";
    case BackupVaultEvent::RECOVERY_POINT_INDEXING_FAILED:
      return "RECOVERY_POINT_INDEXING_FAILED";
    case BackupVaultEvent::EKS_RESTORE_OBJECT_FAILED:
      return "EKS_RESTORE_OBJECT_FAILED";
    case BackupVaultEvent::EKS_RESTORE_OBJECT_SKIPPED:
      return "EKS_RESTORE_OBJECT_SKIPPED";
    case BackupVaultEvent::EKS_BACKUP_OBJECT_FAILED:
      return "EKS_BACKUP_OBJECT_FAILED";
    case BackupVaultEvent::EKS_RESTORE_MODIFICATION_SUCCESS:
      return "EKS_RESTORE_MODIFICATION_SUCCESS";
    case BackupVaultEvent::EKS_RESTORE_MODIFICATION_FAILED:
      return "EKS_RESTORE_MODIFICATION_FAILED";
    case BackupVaultEvent::LOG_BACKUP_PENDING:
      return "LOG_BACKUP_PENDING";
    case BackupVaultEvent::LOG_BACKUP_CAPTURING:
      return "LOG_BACKUP_CAPTURING";
    case BackupVaultEvent::LOG_BACKUP_NOT_CAPTURING:
      return "LOG_BACKUP_NOT_CAPTURING";
    case BackupVaultEvent::LOG_BACKUP_UNKNOWN:
      return "LOG_BACKUP_UNKNOWN";
    case BackupVaultEvent::LOG_BACKUP_RANGE_BREAK:
      return "LOG_BACKUP_RANGE_BREAK";
    case BackupVaultEvent::ACCESS_POINT_AVAILABLE:
      return "ACCESS_POINT_AVAILABLE";
    case BackupVaultEvent::ACCESS_POINT_CREATION_FAILED:
      return "ACCESS_POINT_CREATION_FAILED";
    case BackupVaultEvent::ACCESS_POINT_DELETED:
      return "ACCESS_POINT_DELETED";
    case BackupVaultEvent::ACCESS_POINT_DELETION_FAILED:
      return "ACCESS_POINT_DELETION_FAILED";
    case BackupVaultEvent::ACCESS_POINT_EXPIRED:
      return "ACCESS_POINT_EXPIRED";
    case BackupVaultEvent::ACCESS_POINT_DISASSOCIATED:
      return "ACCESS_POINT_DISASSOCIATED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BackupVaultEventMapper
}  // namespace Model
}  // namespace Backup
}  // namespace Aws
