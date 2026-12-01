/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/DeleteApplianceRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String DeleteApplianceRequest::SerializePayload() const { return {}; }

void DeleteApplianceRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_forceHasBeenSet) {
    ss << m_force;
    uri.AddQueryStringParameter("force", ss.str());
    ss.str("");
  }
}
