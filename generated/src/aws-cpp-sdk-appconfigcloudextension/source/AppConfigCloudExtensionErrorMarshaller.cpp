/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/AppConfigCloudExtensionErrorMarshaller.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtensionErrors.h>
#include <aws/core/client/AWSError.h>

using namespace Aws::Client;
using namespace Aws::AppConfigCloudExtension;

AWSError<CoreErrors> AppConfigCloudExtensionErrorMarshaller::FindErrorByName(const char* errorName) const {
  AWSError<CoreErrors> error = AppConfigCloudExtensionErrorMapper::GetErrorForName(errorName);
  if (error.GetErrorType() != CoreErrors::UNKNOWN) {
    return error;
  }

  return AWSErrorMarshaller::FindErrorByName(errorName);
}