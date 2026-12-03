/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/AmplifyGen3ErrorMarshaller.h>
#include <aws/amplifygen3/AmplifyGen3Errors.h>
#include <aws/core/client/AWSError.h>

using namespace Aws::Client;
using namespace Aws::AmplifyGen3;

AWSError<CoreErrors> AmplifyGen3ErrorMarshaller::FindErrorByName(const char* errorName) const {
  AWSError<CoreErrors> error = AmplifyGen3ErrorMapper::GetErrorForName(errorName);
  if (error.GetErrorType() != CoreErrors::UNKNOWN) {
    return error;
  }

  return AWSErrorMarshaller::FindErrorByName(errorName);
}