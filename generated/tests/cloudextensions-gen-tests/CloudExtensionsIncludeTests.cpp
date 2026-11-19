/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <gtest/gtest.h>
#include <aws/testing/AwsTestHelpers.h>

#include <aws/cloudextensions/CloudExtensionsClient.h>
#include <aws/cloudextensions/CloudExtensionsClientConfiguration.h>
#include <aws/cloudextensions/CloudExtensionsClientPagination.h>
#include <aws/cloudextensions/CloudExtensionsEndpointProvider.h>
#include <aws/cloudextensions/CloudExtensionsErrorMarshaller.h>
#include <aws/cloudextensions/CloudExtensionsErrors.h>
#include <aws/cloudextensions/CloudExtensionsPaginationBase.h>
#include <aws/cloudextensions/CloudExtensionsRequest.h>
#include <aws/cloudextensions/CloudExtensionsServiceClientModel.h>
#include <aws/cloudextensions/CloudExtensionsWaiter.h>
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/internal/CloudExtensionsEndpointRules.h>
#include <aws/cloudextensions/model/AccessModeType.h>
#include <aws/cloudextensions/model/ArraySetting.h>
#include <aws/cloudextensions/model/Authentication.h>
#include <aws/cloudextensions/model/AwsServiceCapability.h>
#include <aws/cloudextensions/model/BooleanSetting.h>
#include <aws/cloudextensions/model/Capability.h>
#include <aws/cloudextensions/model/CapabilityDefinition.h>
#include <aws/cloudextensions/model/Conflict.h>
#include <aws/cloudextensions/model/ConflictException.h>
#include <aws/cloudextensions/model/CreateModeType.h>
#include <aws/cloudextensions/model/CreateProfileEntryRequest.h>
#include <aws/cloudextensions/model/CreateProfileEntryResult.h>
#include <aws/cloudextensions/model/CreateProfileRequest.h>
#include <aws/cloudextensions/model/CreateProfileResult.h>
#include <aws/cloudextensions/model/DeleteProfileEntryRequest.h>
#include <aws/cloudextensions/model/DeleteProfileRequest.h>
#include <aws/cloudextensions/model/DependencyStateConflict.h>
#include <aws/cloudextensions/model/DuplicateValueConflict.h>
#include <aws/cloudextensions/model/ExecCapability.h>
#include <aws/cloudextensions/model/ExtensionConfiguration.h>
#include <aws/cloudextensions/model/ExtensionDefaults.h>
#include <aws/cloudextensions/model/ExtensionKey.h>
#include <aws/cloudextensions/model/ExtensionSummary.h>
#include <aws/cloudextensions/model/FieldConstraint.h>
#include <aws/cloudextensions/model/FileSystemCapability.h>
#include <aws/cloudextensions/model/FloatSetting.h>
#include <aws/cloudextensions/model/FormatType.h>
#include <aws/cloudextensions/model/GetExtensionRequest.h>
#include <aws/cloudextensions/model/GetExtensionResult.h>
#include <aws/cloudextensions/model/GetProfileEntryRequest.h>
#include <aws/cloudextensions/model/GetProfileEntryResult.h>
#include <aws/cloudextensions/model/GetProfileRequest.h>
#include <aws/cloudextensions/model/GetProfileResult.h>
#include <aws/cloudextensions/model/GroupSetting.h>
#include <aws/cloudextensions/model/HttpInterfaceDefaults.h>
#include <aws/cloudextensions/model/HttpInterfaceOptions.h>
#include <aws/cloudextensions/model/IntegerSetting.h>
#include <aws/cloudextensions/model/Interface.h>
#include <aws/cloudextensions/model/InterfaceDefaults.h>
#include <aws/cloudextensions/model/InterfaceOptions.h>
#include <aws/cloudextensions/model/InternalServerException.h>
#include <aws/cloudextensions/model/ListExtensionVersionsPaginationTraits.h>
#include <aws/cloudextensions/model/ListExtensionVersionsRequest.h>
#include <aws/cloudextensions/model/ListExtensionVersionsResult.h>
#include <aws/cloudextensions/model/ListExtensionsPaginationTraits.h>
#include <aws/cloudextensions/model/ListExtensionsRequest.h>
#include <aws/cloudextensions/model/ListExtensionsResult.h>
#include <aws/cloudextensions/model/ListProfileEntriesPaginationTraits.h>
#include <aws/cloudextensions/model/ListProfileEntriesRequest.h>
#include <aws/cloudextensions/model/ListProfileEntriesResult.h>
#include <aws/cloudextensions/model/ListProfilesPaginationTraits.h>
#include <aws/cloudextensions/model/ListProfilesRequest.h>
#include <aws/cloudextensions/model/ListProfilesResult.h>
#include <aws/cloudextensions/model/ListTagsForResourceRequest.h>
#include <aws/cloudextensions/model/ListTagsForResourceResult.h>
#include <aws/cloudextensions/model/ProfileEntrySummary.h>
#include <aws/cloudextensions/model/ProfileSummary.h>
#include <aws/cloudextensions/model/ResourceNotFoundException.h>
#include <aws/cloudextensions/model/ResourceStateConflict.h>
#include <aws/cloudextensions/model/RuntimeCredentials.h>
#include <aws/cloudextensions/model/SecretKey.h>
#include <aws/cloudextensions/model/SemanticError.h>
#include <aws/cloudextensions/model/ServiceQuotaExceededException.h>
#include <aws/cloudextensions/model/Setting.h>
#include <aws/cloudextensions/model/SettingDefinition.h>
#include <aws/cloudextensions/model/StringSetting.h>
#include <aws/cloudextensions/model/TagResourceRequest.h>
#include <aws/cloudextensions/model/TagResourceResult.h>
#include <aws/cloudextensions/model/ThrottlingException.h>
#include <aws/cloudextensions/model/UntagResourceRequest.h>
#include <aws/cloudextensions/model/UntagResourceResult.h>
#include <aws/cloudextensions/model/UpdateProfileEntryRequest.h>
#include <aws/cloudextensions/model/UpdateProfileEntryResult.h>
#include <aws/cloudextensions/model/UpdateProfileRequest.h>
#include <aws/cloudextensions/model/UpdateProfileResult.h>
#include <aws/cloudextensions/model/UpdateStrategy.h>
#include <aws/cloudextensions/model/ValidationError.h>
#include <aws/cloudextensions/model/ValidationException.h>
#include <aws/cloudextensions/model/ValidationExceptionReason.h>
#include <aws/cloudextensions/model/VersionPolicy.h>

using CloudExtensionsIncludeTest = ::testing::Test;

TEST_F(CloudExtensionsIncludeTest, TestClientCompiles)
{
  Aws::Client::ClientConfigurationInitValues cfgInit;
  cfgInit.shouldDisableIMDS = true;
  Aws::Client::ClientConfiguration config(cfgInit);
  AWS_UNREFERENCED_PARAM(config);
  // auto pClient = Aws::MakeUnique<Aws::CloudExtensions::CloudExtensionsClient>("CloudExtensionsIncludeTest", config);
  // ASSERT_TRUE(pClient.get());
}
