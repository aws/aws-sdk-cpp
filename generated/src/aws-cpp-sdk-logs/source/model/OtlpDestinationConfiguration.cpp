/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/logs/model/OtlpDestinationConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchLogs {
namespace Model {

OtlpDestinationConfiguration::OtlpDestinationConfiguration(JsonView jsonValue) { *this = jsonValue; }

OtlpDestinationConfiguration& OtlpDestinationConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("endpoint")) {
    m_endpoint = jsonValue.GetString("endpoint");
    m_endpointHasBeenSet = true;
  }
  if (jsonValue.ValueExists("logsEndpoint")) {
    m_logsEndpoint = jsonValue.GetString("logsEndpoint");
    m_logsEndpointHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tracesEndpoint")) {
    m_tracesEndpoint = jsonValue.GetString("tracesEndpoint");
    m_tracesEndpointHasBeenSet = true;
  }
  if (jsonValue.ValueExists("maxPayloadSizeInBytes")) {
    m_maxPayloadSizeInBytes = jsonValue.GetInteger("maxPayloadSizeInBytes");
    m_maxPayloadSizeInBytesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("headers")) {
    Aws::Map<Aws::String, JsonView> headersJsonMap = jsonValue.GetObject("headers").GetAllObjects();
    for (auto& headersItem : headersJsonMap) {
      m_headers[headersItem.first] = headersItem.second.AsString();
    }
    m_headersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("authentication")) {
    m_authentication = jsonValue.GetObject("authentication");
    m_authenticationHasBeenSet = true;
  }
  return *this;
}

JsonValue OtlpDestinationConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_endpointHasBeenSet) {
    payload.WithString("endpoint", m_endpoint);
  }

  if (m_logsEndpointHasBeenSet) {
    payload.WithString("logsEndpoint", m_logsEndpoint);
  }

  if (m_tracesEndpointHasBeenSet) {
    payload.WithString("tracesEndpoint", m_tracesEndpoint);
  }

  if (m_maxPayloadSizeInBytesHasBeenSet) {
    payload.WithInteger("maxPayloadSizeInBytes", m_maxPayloadSizeInBytes);
  }

  if (m_headersHasBeenSet) {
    JsonValue headersJsonMap;
    for (auto& headersItem : m_headers) {
      headersJsonMap.WithString(headersItem.first, headersItem.second);
    }
    payload.WithObject("headers", std::move(headersJsonMap));
  }

  if (m_authenticationHasBeenSet) {
    payload.WithObject("authentication", m_authentication.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudWatchLogs
}  // namespace Aws
