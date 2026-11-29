/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/networkmanager/model/DeleteSseConnectTransitGatewayAttachmentRequest.h>

#include <utility>

using namespace Aws::NetworkManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String DeleteSseConnectTransitGatewayAttachmentRequest::SerializePayload() const { return {}; }

void DeleteSseConnectTransitGatewayAttachmentRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_dryRunHasBeenSet) {
    ss << m_dryRun;
    uri.AddQueryStringParameter("dryRun", ss.str());
    ss.str("");
  }
}
