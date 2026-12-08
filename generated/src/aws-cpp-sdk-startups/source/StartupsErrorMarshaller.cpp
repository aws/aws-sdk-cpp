/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/client/AWSError.h>
#include <aws/startups/StartupsErrorMarshaller.h>
#include <aws/startups/StartupsErrors.h>

using namespace Aws::Client;
using namespace Aws::Startups;

AWSError<CoreErrors> StartupsErrorMarshaller::FindErrorByName(const char* errorName) const {
  AWSError<CoreErrors> error = StartupsErrorMapper::GetErrorForName(errorName);
  if (error.GetErrorType() != CoreErrors::UNKNOWN) {
    return error;
  }

  return AWSErrorMarshaller::FindErrorByName(errorName);
}