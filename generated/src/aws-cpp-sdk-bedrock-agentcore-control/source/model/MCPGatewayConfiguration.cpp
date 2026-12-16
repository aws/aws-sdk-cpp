/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/MCPGatewayConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

MCPGatewayConfiguration::MCPGatewayConfiguration(JsonView jsonValue) { *this = jsonValue; }

MCPGatewayConfiguration& MCPGatewayConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("supportedVersions")) {
    Aws::Utils::Array<JsonView> supportedVersionsJsonList = jsonValue.GetArray("supportedVersions");
    for (unsigned supportedVersionsIndex = 0; supportedVersionsIndex < supportedVersionsJsonList.GetLength(); ++supportedVersionsIndex) {
      m_supportedVersions.push_back(supportedVersionsJsonList[supportedVersionsIndex].AsString());
    }
    m_supportedVersionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("instructions")) {
    m_instructions = jsonValue.GetString("instructions");
    m_instructionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("searchType")) {
    m_searchType = SearchTypeMapper::GetSearchTypeForName(jsonValue.GetString("searchType"));
    m_searchTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("sessionConfiguration")) {
    m_sessionConfiguration = jsonValue.GetObject("sessionConfiguration");
    m_sessionConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("streamingConfiguration")) {
    m_streamingConfiguration = jsonValue.GetObject("streamingConfiguration");
    m_streamingConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("disableMcpListToolsPagination")) {
    m_disableMcpListToolsPagination = jsonValue.GetBool("disableMcpListToolsPagination");
    m_disableMcpListToolsPaginationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("listingFailureMode")) {
    m_listingFailureMode = ListingFailureModeMapper::GetListingFailureModeForName(jsonValue.GetString("listingFailureMode"));
    m_listingFailureModeHasBeenSet = true;
  }
  return *this;
}

JsonValue MCPGatewayConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_supportedVersionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> supportedVersionsJsonList(m_supportedVersions.size());
    for (unsigned supportedVersionsIndex = 0; supportedVersionsIndex < supportedVersionsJsonList.GetLength(); ++supportedVersionsIndex) {
      supportedVersionsJsonList[supportedVersionsIndex].AsString(m_supportedVersions[supportedVersionsIndex]);
    }
    payload.WithArray("supportedVersions", std::move(supportedVersionsJsonList));
  }

  if (m_instructionsHasBeenSet) {
    payload.WithString("instructions", m_instructions);
  }

  if (m_searchTypeHasBeenSet) {
    payload.WithString("searchType", SearchTypeMapper::GetNameForSearchType(m_searchType));
  }

  if (m_sessionConfigurationHasBeenSet) {
    payload.WithObject("sessionConfiguration", m_sessionConfiguration.Jsonize());
  }

  if (m_streamingConfigurationHasBeenSet) {
    payload.WithObject("streamingConfiguration", m_streamingConfiguration.Jsonize());
  }

  if (m_disableMcpListToolsPaginationHasBeenSet) {
    payload.WithBool("disableMcpListToolsPagination", m_disableMcpListToolsPagination);
  }

  if (m_listingFailureModeHasBeenSet) {
    payload.WithString("listingFailureMode", ListingFailureModeMapper::GetNameForListingFailureMode(m_listingFailureMode));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
