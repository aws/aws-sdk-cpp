/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeleteGitConnectionRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String DeleteGitConnectionRequest::SerializePayload() const { return {}; }

void DeleteGitConnectionRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_providerHasBeenSet) {
    ss << GitProviderMapper::GetNameForGitProvider(m_provider);
    uri.AddQueryStringParameter("provider", ss.str());
    ss.str("");
  }

  if (m_ownerHasBeenSet) {
    ss << m_owner;
    uri.AddQueryStringParameter("owner", ss.str());
    ss.str("");
  }
}
