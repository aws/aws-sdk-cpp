/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/TestTemplateSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

TestTemplateSummary::TestTemplateSummary(JsonView jsonValue) { *this = jsonValue; }

TestTemplateSummary& TestTemplateSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("testTemplateArn")) {
    m_testTemplateArn = jsonValue.GetString("testTemplateArn");
    m_testTemplateArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("description")) {
    m_description = jsonValue.GetString("description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("testBoundary")) {
    m_testBoundary = TestTemplateTestBoundaryMapper::GetTestTemplateTestBoundaryForName(jsonValue.GetString("testBoundary"));
    m_testBoundaryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("latestVersion")) {
    m_latestVersion = jsonValue.GetString("latestVersion");
    m_latestVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("source")) {
    m_source = TestTemplateSourceMapper::GetTestTemplateSourceForName(jsonValue.GetString("source"));
    m_sourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetDouble("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("sharingEnabled")) {
    m_sharingEnabled = jsonValue.GetBool("sharingEnabled");
    m_sharingEnabledHasBeenSet = true;
  }
  if (jsonValue.ValueExists("organizationId")) {
    m_organizationId = jsonValue.GetString("organizationId");
    m_organizationIdHasBeenSet = true;
  }
  return *this;
}

JsonValue TestTemplateSummary::Jsonize() const {
  JsonValue payload;

  if (m_testTemplateArnHasBeenSet) {
    payload.WithString("testTemplateArn", m_testTemplateArn);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_testBoundaryHasBeenSet) {
    payload.WithString("testBoundary", TestTemplateTestBoundaryMapper::GetNameForTestTemplateTestBoundary(m_testBoundary));
  }

  if (m_latestVersionHasBeenSet) {
    payload.WithString("latestVersion", m_latestVersion);
  }

  if (m_sourceHasBeenSet) {
    payload.WithString("source", TestTemplateSourceMapper::GetNameForTestTemplateSource(m_source));
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("createdAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_sharingEnabledHasBeenSet) {
    payload.WithBool("sharingEnabled", m_sharingEnabled);
  }

  if (m_organizationIdHasBeenSet) {
    payload.WithString("organizationId", m_organizationId);
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
