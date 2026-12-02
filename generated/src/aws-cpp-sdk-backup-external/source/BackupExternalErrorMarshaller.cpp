/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/BackupExternalErrorMarshaller.h>
#include <aws/backup-external/BackupExternalErrors.h>
#include <aws/core/client/AWSError.h>

using namespace Aws::Client;
using namespace Aws::BackupExternal;

AWSError<CoreErrors> BackupExternalErrorMarshaller::FindErrorByName(const char* errorName) const {
  AWSError<CoreErrors> error = BackupExternalErrorMapper::GetErrorForName(errorName);
  if (error.GetErrorType() != CoreErrors::UNKNOWN) {
    return error;
  }

  return AWSErrorMarshaller::FindErrorByName(errorName);
}