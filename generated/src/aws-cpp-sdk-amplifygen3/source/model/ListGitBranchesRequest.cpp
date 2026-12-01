/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/ListGitBranchesRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String ListGitBranchesRequest::SerializePayload() const { return {}; }

void ListGitBranchesRequest::AddQueryStringParameters(URI& uri) const {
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

  if (m_repositoryNameHasBeenSet) {
    ss << m_repositoryName;
    uri.AddQueryStringParameter("repositoryName", ss.str());
    ss.str("");
  }

  if (m_repositoryPathHasBeenSet) {
    ss << m_repositoryPath;
    uri.AddQueryStringParameter("repositoryPath", ss.str());
    ss.str("");
  }

  if (m_maxResultsHasBeenSet) {
    ss << m_maxResults;
    uri.AddQueryStringParameter("maxResults", ss.str());
    ss.str("");
  }

  if (m_nextTokenHasBeenSet) {
    ss << m_nextToken;
    uri.AddQueryStringParameter("nextToken", ss.str());
    ss.str("");
  }
}
