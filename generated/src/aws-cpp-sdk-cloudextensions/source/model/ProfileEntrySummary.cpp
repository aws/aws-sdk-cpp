/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/ProfileEntrySummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

ProfileEntrySummary::ProfileEntrySummary(JsonView jsonValue) { *this = jsonValue; }

ProfileEntrySummary& ProfileEntrySummary::operator=(JsonView jsonValue) {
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
  return *this;
}

JsonValue ProfileEntrySummary::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("id", m_id);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_arnHasBeenSet) {
    payload.WithString("arn", m_arn);
  }

  if (m_profileIdHasBeenSet) {
    payload.WithString("profileId", m_profileId);
  }

  if (m_profileNameHasBeenSet) {
    payload.WithString("profileName", m_profileName);
  }

  if (m_extensionIdHasBeenSet) {
    payload.WithString("extensionId", m_extensionId);
  }

  if (m_extensionDisplayNameHasBeenSet) {
    payload.WithString("extensionDisplayName", m_extensionDisplayName);
  }

  if (m_versionPolicyHasBeenSet) {
    payload.WithObject("versionPolicy", m_versionPolicy.Jsonize());
  }

  if (m_resolvedVersionHasBeenSet) {
    payload.WithString("resolvedVersion", m_resolvedVersion);
  }

  if (m_latestVersionHasBeenSet) {
    payload.WithString("latestVersion", m_latestVersion);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithString("createdAt", m_createdAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithString("updatedAt", m_updatedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
