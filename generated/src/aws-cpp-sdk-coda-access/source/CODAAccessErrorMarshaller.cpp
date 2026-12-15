/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda-access/CODAAccessErrorMarshaller.h>
#include <aws/coda-access/CODAAccessErrors.h>
#include <aws/core/client/AWSError.h>

using namespace Aws::Client;
using namespace Aws::CODAAccess;

AWSError<CoreErrors> CODAAccessErrorMarshaller::FindErrorByName(const char* errorName) const {
  AWSError<CoreErrors> error = CODAAccessErrorMapper::GetErrorForName(errorName);
  if (error.GetErrorType() != CoreErrors::UNKNOWN) {
    return error;
  }

  return AWSErrorMarshaller::FindErrorByName(errorName);
}