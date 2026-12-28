/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/client/AWSError.h>
#include <aws/kiro-admin/KiroAdminErrorMarshaller.h>
#include <aws/kiro-admin/KiroAdminErrors.h>

using namespace Aws::Client;
using namespace Aws::KiroAdmin;

AWSError<CoreErrors> KiroAdminErrorMarshaller::FindErrorByName(const char* errorName) const {
  AWSError<CoreErrors> error = KiroAdminErrorMapper::GetErrorForName(errorName);
  if (error.GetErrorType() != CoreErrors::UNKNOWN) {
    return error;
  }

  return AWSErrorMarshaller::FindErrorByName(errorName);
}