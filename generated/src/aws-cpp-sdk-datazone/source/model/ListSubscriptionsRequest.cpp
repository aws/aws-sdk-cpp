/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/datazone/model/ListSubscriptionsRequest.h>

#include <utility>

using namespace Aws::DataZone::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String ListSubscriptionsRequest::SerializePayload() const { return {}; }

void ListSubscriptionsRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_subscriptionRequestIdentifierHasBeenSet) {
    ss << m_subscriptionRequestIdentifier;
    uri.AddQueryStringParameter("subscriptionRequestIdentifier", ss.str());
    ss.str("");
  }

  if (m_statusHasBeenSet) {
    ss << SubscriptionStatusMapper::GetNameForSubscriptionStatus(m_status);
    uri.AddQueryStringParameter("status", ss.str());
    ss.str("");
  }

  if (m_subscribedListingIdHasBeenSet) {
    ss << m_subscribedListingId;
    uri.AddQueryStringParameter("subscribedListingId", ss.str());
    ss.str("");
  }

  if (m_owningProjectIdHasBeenSet) {
    ss << m_owningProjectId;
    uri.AddQueryStringParameter("owningProjectId", ss.str());
    ss.str("");
  }

  if (m_owningIamPrincipalArnHasBeenSet) {
    ss << m_owningIamPrincipalArn;
    uri.AddQueryStringParameter("owningIamPrincipalArn", ss.str());
    ss.str("");
  }

  if (m_owningUserIdHasBeenSet) {
    ss << m_owningUserId;
    uri.AddQueryStringParameter("owningUserId", ss.str());
    ss.str("");
  }

  if (m_owningGroupIdHasBeenSet) {
    ss << m_owningGroupId;
    uri.AddQueryStringParameter("owningGroupId", ss.str());
    ss.str("");
  }

  if (m_approverProjectIdHasBeenSet) {
    ss << m_approverProjectId;
    uri.AddQueryStringParameter("approverProjectId", ss.str());
    ss.str("");
  }

  if (m_requesterIdHasBeenSet) {
    ss << m_requesterId;
    uri.AddQueryStringParameter("requesterId", ss.str());
    ss.str("");
  }

  if (m_sortOrderHasBeenSet) {
    ss << SortOrderMapper::GetNameForSortOrder(m_sortOrder);
    uri.AddQueryStringParameter("sortOrder", ss.str());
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
