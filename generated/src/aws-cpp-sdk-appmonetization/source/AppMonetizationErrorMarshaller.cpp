/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/AppMonetizationErrorMarshaller.h>
#include <aws/appmonetization/AppMonetizationErrors.h>
#include <aws/core/client/AWSError.h>

using namespace Aws::Client;
using namespace Aws::AppMonetization;

AWSError<CoreErrors> AppMonetizationErrorMarshaller::FindErrorByName(const char* errorName) const {
  AWSError<CoreErrors> error = AppMonetizationErrorMapper::GetErrorForName(errorName);
  if (error.GetErrorType() != CoreErrors::UNKNOWN) {
    return error;
  }

  return AWSErrorMarshaller::FindErrorByName(errorName);
}