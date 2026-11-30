/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/TestCase.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

TestCase::TestCase(JsonView jsonValue) { *this = jsonValue; }

TestCase& TestCase::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Arn")) {
    m_arn = jsonValue.GetString("Arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Id")) {
    m_id = jsonValue.GetString("Id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Content")) {
    m_content = jsonValue.GetString("Content");
    m_contentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EntryPoint")) {
    m_entryPoint = jsonValue.GetObject("EntryPoint");
    m_entryPointHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InitializationData")) {
    m_initializationData = jsonValue.GetString("InitializationData");
    m_initializationDataHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SyntheticCustomerConfiguration")) {
    m_syntheticCustomerConfiguration = jsonValue.GetObject("SyntheticCustomerConfiguration");
    m_syntheticCustomerConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = TestCaseStatusMapper::GetTestCaseStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastModifiedTime")) {
    m_lastModifiedTime = jsonValue.GetDouble("LastModifiedTime");
    m_lastModifiedTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastModifiedRegion")) {
    m_lastModifiedRegion = jsonValue.GetString("LastModifiedRegion");
    m_lastModifiedRegionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Tags")) {
    Aws::Map<Aws::String, JsonView> tagsJsonMap = jsonValue.GetObject("Tags").GetAllObjects();
    for (auto& tagsItem : tagsJsonMap) {
      m_tags[tagsItem.first] = tagsItem.second.AsString();
    }
    m_tagsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TestCaseSha256")) {
    m_testCaseSha256 = jsonValue.GetString("TestCaseSha256");
    m_testCaseSha256HasBeenSet = true;
  }
  return *this;
}

JsonValue TestCase::Jsonize() const {
  JsonValue payload;

  if (m_arnHasBeenSet) {
    payload.WithString("Arn", m_arn);
  }

  if (m_idHasBeenSet) {
    payload.WithString("Id", m_id);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_contentHasBeenSet) {
    payload.WithString("Content", m_content);
  }

  if (m_entryPointHasBeenSet) {
    payload.WithObject("EntryPoint", m_entryPoint.Jsonize());
  }

  if (m_initializationDataHasBeenSet) {
    payload.WithString("InitializationData", m_initializationData);
  }

  if (m_syntheticCustomerConfigurationHasBeenSet) {
    payload.WithObject("SyntheticCustomerConfiguration", m_syntheticCustomerConfiguration.Jsonize());
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", TestCaseStatusMapper::GetNameForTestCaseStatus(m_status));
  }

  if (m_lastModifiedTimeHasBeenSet) {
    payload.WithDouble("LastModifiedTime", m_lastModifiedTime.SecondsWithMSPrecision());
  }

  if (m_lastModifiedRegionHasBeenSet) {
    payload.WithString("LastModifiedRegion", m_lastModifiedRegion);
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("Tags", std::move(tagsJsonMap));
  }

  if (m_testCaseSha256HasBeenSet) {
    payload.WithString("TestCaseSha256", m_testCaseSha256);
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
