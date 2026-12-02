/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <gtest/gtest.h>
#include <aws/testing/AwsTestHelpers.h>

#include <aws/appconfigcloudextension/AppConfigCloudExtensionClient.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtensionClientConfiguration.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtensionEndpointProvider.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtensionErrorMarshaller.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtensionErrors.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtensionPaginationBase.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtensionRequest.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtensionServiceClientModel.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtensionWaiter.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
#include <aws/appconfigcloudextension/internal/AppConfigCloudExtensionEndpointRules.h>
#include <aws/appconfigcloudextension/model/AccessDeniedException.h>
#include <aws/appconfigcloudextension/model/AccessDeniedReason.h>
#include <aws/appconfigcloudextension/model/BadGatewayException.h>
#include <aws/appconfigcloudextension/model/BadGatewayReason.h>
#include <aws/appconfigcloudextension/model/Constraint.h>
#include <aws/appconfigcloudextension/model/EnumConstraint.h>
#include <aws/appconfigcloudextension/model/FieldConstraint.h>
#include <aws/appconfigcloudextension/model/FlagAttributeValue.h>
#include <aws/appconfigcloudextension/model/GetConfigurationRequest.h>
#include <aws/appconfigcloudextension/model/GetConfigurationResult.h>
#include <aws/appconfigcloudextension/model/GetFlagRequest.h>
#include <aws/appconfigcloudextension/model/GetFlagResult.h>
#include <aws/appconfigcloudextension/model/LengthConstraint.h>
#include <aws/appconfigcloudextension/model/PatternConstraint.h>
#include <aws/appconfigcloudextension/model/RangeConstraint.h>
#include <aws/appconfigcloudextension/model/SemanticError.h>
#include <aws/appconfigcloudextension/model/ServiceUnavailableException.h>
#include <aws/appconfigcloudextension/model/ServiceUnavailableReason.h>
#include <aws/appconfigcloudextension/model/ThrottlingException.h>
#include <aws/appconfigcloudextension/model/ThrottlingReason.h>
#include <aws/appconfigcloudextension/model/TypeConstraint.h>
#include <aws/appconfigcloudextension/model/UpgradeRequiredException.h>
#include <aws/appconfigcloudextension/model/UpgradeRequiredReason.h>
#include <aws/appconfigcloudextension/model/ValidationError.h>
#include <aws/appconfigcloudextension/model/ValidationException.h>
#include <aws/appconfigcloudextension/model/ValidationExceptionReason.h>

using AppConfigCloudExtensionIncludeTest = ::testing::Test;

TEST_F(AppConfigCloudExtensionIncludeTest, TestClientCompiles)
{
  Aws::Client::ClientConfigurationInitValues cfgInit;
  cfgInit.shouldDisableIMDS = true;
  Aws::Client::ClientConfiguration config(cfgInit);
  AWS_UNREFERENCED_PARAM(config);
  // auto pClient = Aws::MakeUnique<Aws::AppConfigCloudExtension::AppConfigCloudExtensionClient>("AppConfigCloudExtensionIncludeTest", config);
  // ASSERT_TRUE(pClient.get());
}
