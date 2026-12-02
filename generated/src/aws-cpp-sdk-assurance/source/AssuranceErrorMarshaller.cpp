/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/AssuranceErrorMarshaller.h>
#include <aws/assurance/AssuranceErrors.h>
#include <aws/core/client/AWSError.h>

using namespace Aws::Client;
using namespace Aws::Assurance;

AWSError<CoreErrors> AssuranceErrorMarshaller::FindErrorByName(const char* errorName) const {
  AWSError<CoreErrors> error = AssuranceErrorMapper::GetErrorForName(errorName);
  if (error.GetErrorType() != CoreErrors::UNKNOWN) {
    return error;
  }

  return AWSErrorMarshaller::FindErrorByName(errorName);
}