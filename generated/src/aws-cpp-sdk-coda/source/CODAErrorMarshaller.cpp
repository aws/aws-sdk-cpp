/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/CODAErrorMarshaller.h>
#include <aws/coda/CODAErrors.h>
#include <aws/core/client/AWSError.h>

using namespace Aws::Client;
using namespace Aws::CODA;

AWSError<CoreErrors> CODAErrorMarshaller::FindErrorByName(const char* errorName) const {
  AWSError<CoreErrors> error = CODAErrorMapper::GetErrorForName(errorName);
  if (error.GetErrorType() != CoreErrors::UNKNOWN) {
    return error;
  }

  return AWSErrorMarshaller::FindErrorByName(errorName);
}