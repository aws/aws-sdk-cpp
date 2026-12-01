/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/GetAgentDownloadRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String GetAgentDownloadRequest::SerializePayload() const { return {}; }

void GetAgentDownloadRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_platformHasBeenSet) {
    ss << AgentPlatformMapper::GetNameForAgentPlatform(m_platform);
    uri.AddQueryStringParameter("platform", ss.str());
    ss.str("");
  }
}
