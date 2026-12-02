/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/CreateProfileEntryResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::CloudExtensions::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

CreateProfileEntryResult::CreateProfileEntryResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

CreateProfileEntryResult& CreateProfileEntryResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("id")) {
    m_id = jsonValue.GetString("id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("arn")) {
    m_arn = jsonValue.GetString("arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("profileId")) {
    m_profileId = jsonValue.GetString("profileId");
    m_profileIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("profileName")) {
    m_profileName = jsonValue.GetString("profileName");
    m_profileNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("extensionId")) {
    m_extensionId = jsonValue.GetString("extensionId");
    m_extensionIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("extensionDisplayName")) {
    m_extensionDisplayName = jsonValue.GetString("extensionDisplayName");
    m_extensionDisplayNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("versionPolicy")) {
    m_versionPolicy = jsonValue.GetObject("versionPolicy");
    m_versionPolicyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("resolvedVersion")) {
    m_resolvedVersion = jsonValue.GetString("resolvedVersion");
    m_resolvedVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("latestVersion")) {
    m_latestVersion = jsonValue.GetString("latestVersion");
    m_latestVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetString("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("updatedAt")) {
    m_updatedAt = jsonValue.GetString("updatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("executionRole")) {
    m_executionRole = jsonValue.GetString("executionRole");
    m_executionRoleHasBeenSet = true;
  }
  if (jsonValue.ValueExists("description")) {
    m_description = jsonValue.GetString("description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("effectiveSettings")) {
    m_effectiveSettings = jsonValue.GetObject("effectiveSettings");
    m_effectiveSettingsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("approvedCapabilities")) {
    Aws::Map<Aws::String, JsonView> approvedCapabilitiesJsonMap = jsonValue.GetObject("approvedCapabilities").GetAllObjects();
    for (auto& approvedCapabilitiesItem : approvedCapabilitiesJsonMap) {
      m_approvedCapabilities[approvedCapabilitiesItem.first] = approvedCapabilitiesItem.second.AsObject();
    }
    m_approvedCapabilitiesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("inherited")) {
    m_inherited = jsonValue.GetObject("inherited");
    m_inheritedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("interfaces")) {
    Aws::Map<Aws::String, JsonView> interfacesJsonMap = jsonValue.GetObject("interfaces").GetAllObjects();
    for (auto& interfacesItem : interfacesJsonMap) {
      m_interfaces[interfacesItem.first] = interfacesItem.second.AsObject();
    }
    m_interfacesHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
