/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/ExtensionSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

ExtensionSummary::ExtensionSummary(JsonView jsonValue) { *this = jsonValue; }

ExtensionSummary& ExtensionSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("id")) {
    m_id = jsonValue.GetString("id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("displayName")) {
    m_displayName = jsonValue.GetString("displayName");
    m_displayNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("arn")) {
    m_arn = jsonValue.GetString("arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("version")) {
    m_version = jsonValue.GetString("version");
    m_versionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("overview")) {
    m_overview = jsonValue.GetString("overview");
    m_overviewHasBeenSet = true;
  }
  if (jsonValue.ValueExists("documentationLink")) {
    m_documentationLink = jsonValue.GetString("documentationLink");
    m_documentationLinkHasBeenSet = true;
  }
  if (jsonValue.ValueExists("releaseNotes")) {
    m_releaseNotes = jsonValue.GetString("releaseNotes");
    m_releaseNotesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("releasedAt")) {
    m_releasedAt = jsonValue.GetString("releasedAt");
    m_releasedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue ExtensionSummary::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("id", m_id);
  }

  if (m_displayNameHasBeenSet) {
    payload.WithString("displayName", m_displayName);
  }

  if (m_arnHasBeenSet) {
    payload.WithString("arn", m_arn);
  }

  if (m_versionHasBeenSet) {
    payload.WithString("version", m_version);
  }

  if (m_overviewHasBeenSet) {
    payload.WithString("overview", m_overview);
  }

  if (m_documentationLinkHasBeenSet) {
    payload.WithString("documentationLink", m_documentationLink);
  }

  if (m_releaseNotesHasBeenSet) {
    payload.WithString("releaseNotes", m_releaseNotes);
  }

  if (m_releasedAtHasBeenSet) {
    payload.WithString("releasedAt", m_releasedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
