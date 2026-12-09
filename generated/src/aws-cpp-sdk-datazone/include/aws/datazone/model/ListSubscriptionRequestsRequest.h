/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/datazone/DataZoneRequest.h>
#include <aws/datazone/DataZone_EXPORTS.h>
#include <aws/datazone/model/SortOrder.h>
#include <aws/datazone/model/SubscriptionRequestStatus.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace DataZone {
namespace Model {

/**
 */
class ListSubscriptionRequestsRequest : public DataZoneRequest {
 public:
  AWS_DATAZONE_API ListSubscriptionRequestsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListSubscriptionRequests"; }

  AWS_DATAZONE_API Aws::String SerializePayload() const override;

  AWS_DATAZONE_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The identifier of the Amazon DataZone domain.</p>
   */
  inline const Aws::String& GetDomainIdentifier() const { return m_domainIdentifier; }
  inline bool DomainIdentifierHasBeenSet() const { return m_domainIdentifierHasBeenSet; }
  template <typename DomainIdentifierT = Aws::String>
  void SetDomainIdentifier(DomainIdentifierT&& value) {
    m_domainIdentifierHasBeenSet = true;
    m_domainIdentifier = std::forward<DomainIdentifierT>(value);
  }
  template <typename DomainIdentifierT = Aws::String>
  ListSubscriptionRequestsRequest& WithDomainIdentifier(DomainIdentifierT&& value) {
    SetDomainIdentifier(std::forward<DomainIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the status of the subscription requests.</p>  <p>This is not
   * a required parameter, but if not specified, by default, Amazon DataZone returns
   * only <code>PENDING</code> subscription requests. </p>
   */
  inline SubscriptionRequestStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(SubscriptionRequestStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ListSubscriptionRequestsRequest& WithStatus(SubscriptionRequestStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the subscribed listing.</p>
   */
  inline const Aws::String& GetSubscribedListingId() const { return m_subscribedListingId; }
  inline bool SubscribedListingIdHasBeenSet() const { return m_subscribedListingIdHasBeenSet; }
  template <typename SubscribedListingIdT = Aws::String>
  void SetSubscribedListingId(SubscribedListingIdT&& value) {
    m_subscribedListingIdHasBeenSet = true;
    m_subscribedListingId = std::forward<SubscribedListingIdT>(value);
  }
  template <typename SubscribedListingIdT = Aws::String>
  ListSubscriptionRequestsRequest& WithSubscribedListingId(SubscribedListingIdT&& value) {
    SetSubscribedListingId(std::forward<SubscribedListingIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the project for the subscription requests.</p>
   */
  inline const Aws::String& GetOwningProjectId() const { return m_owningProjectId; }
  inline bool OwningProjectIdHasBeenSet() const { return m_owningProjectIdHasBeenSet; }
  template <typename OwningProjectIdT = Aws::String>
  void SetOwningProjectId(OwningProjectIdT&& value) {
    m_owningProjectIdHasBeenSet = true;
    m_owningProjectId = std::forward<OwningProjectIdT>(value);
  }
  template <typename OwningProjectIdT = Aws::String>
  ListSubscriptionRequestsRequest& WithOwningProjectId(OwningProjectIdT&& value) {
    SetOwningProjectId(std::forward<OwningProjectIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the owning IAM principal.</p>
   */
  inline const Aws::String& GetOwningIamPrincipalArn() const { return m_owningIamPrincipalArn; }
  inline bool OwningIamPrincipalArnHasBeenSet() const { return m_owningIamPrincipalArnHasBeenSet; }
  template <typename OwningIamPrincipalArnT = Aws::String>
  void SetOwningIamPrincipalArn(OwningIamPrincipalArnT&& value) {
    m_owningIamPrincipalArnHasBeenSet = true;
    m_owningIamPrincipalArn = std::forward<OwningIamPrincipalArnT>(value);
  }
  template <typename OwningIamPrincipalArnT = Aws::String>
  ListSubscriptionRequestsRequest& WithOwningIamPrincipalArn(OwningIamPrincipalArnT&& value) {
    SetOwningIamPrincipalArn(std::forward<OwningIamPrincipalArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the subscription request approver's project.</p>
   */
  inline const Aws::String& GetApproverProjectId() const { return m_approverProjectId; }
  inline bool ApproverProjectIdHasBeenSet() const { return m_approverProjectIdHasBeenSet; }
  template <typename ApproverProjectIdT = Aws::String>
  void SetApproverProjectId(ApproverProjectIdT&& value) {
    m_approverProjectIdHasBeenSet = true;
    m_approverProjectId = std::forward<ApproverProjectIdT>(value);
  }
  template <typename ApproverProjectIdT = Aws::String>
  ListSubscriptionRequestsRequest& WithApproverProjectId(ApproverProjectIdT&& value) {
    SetApproverProjectId(std::forward<ApproverProjectIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the owning user.</p>
   */
  inline const Aws::String& GetOwningUserId() const { return m_owningUserId; }
  inline bool OwningUserIdHasBeenSet() const { return m_owningUserIdHasBeenSet; }
  template <typename OwningUserIdT = Aws::String>
  void SetOwningUserId(OwningUserIdT&& value) {
    m_owningUserIdHasBeenSet = true;
    m_owningUserId = std::forward<OwningUserIdT>(value);
  }
  template <typename OwningUserIdT = Aws::String>
  ListSubscriptionRequestsRequest& WithOwningUserId(OwningUserIdT&& value) {
    SetOwningUserId(std::forward<OwningUserIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the owning group.</p>
   */
  inline const Aws::String& GetOwningGroupId() const { return m_owningGroupId; }
  inline bool OwningGroupIdHasBeenSet() const { return m_owningGroupIdHasBeenSet; }
  template <typename OwningGroupIdT = Aws::String>
  void SetOwningGroupId(OwningGroupIdT&& value) {
    m_owningGroupIdHasBeenSet = true;
    m_owningGroupId = std::forward<OwningGroupIdT>(value);
  }
  template <typename OwningGroupIdT = Aws::String>
  ListSubscriptionRequestsRequest& WithOwningGroupId(OwningGroupIdT&& value) {
    SetOwningGroupId(std::forward<OwningGroupIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the user who submitted the originating subscription
   * request. Use this parameter to list subscription requests that the caller
   * submitted, either for themselves or on behalf of a group.</p>
   */
  inline const Aws::String& GetRequesterId() const { return m_requesterId; }
  inline bool RequesterIdHasBeenSet() const { return m_requesterIdHasBeenSet; }
  template <typename RequesterIdT = Aws::String>
  void SetRequesterId(RequesterIdT&& value) {
    m_requesterIdHasBeenSet = true;
    m_requesterId = std::forward<RequesterIdT>(value);
  }
  template <typename RequesterIdT = Aws::String>
  ListSubscriptionRequestsRequest& WithRequesterId(RequesterIdT&& value) {
    SetRequesterId(std::forward<RequesterIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the sort order for the results of this action.</p>
   */
  inline SortOrder GetSortOrder() const { return m_sortOrder; }
  inline bool SortOrderHasBeenSet() const { return m_sortOrderHasBeenSet; }
  inline void SetSortOrder(SortOrder value) {
    m_sortOrderHasBeenSet = true;
    m_sortOrder = value;
  }
  inline ListSubscriptionRequestsRequest& WithSortOrder(SortOrder value) {
    SetSortOrder(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of subscription requests to return in a single call to
   * <code>ListSubscriptionRequests</code>. When the number of subscription requests
   * to be listed is greater than the value of <code>MaxResults</code>, the response
   * contains a <code>NextToken</code> value that you can use in a subsequent call to
   * <code>ListSubscriptionRequests</code> to list the next set of subscription
   * requests.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListSubscriptionRequestsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the number of subscription requests is greater than the default value
   * for the <code>MaxResults</code> parameter, or if you explicitly specify a value
   * for <code>MaxResults</code> that is less than the number of subscription
   * requests, the response includes a pagination token named <code>NextToken</code>.
   * You can specify this <code>NextToken</code> value in a subsequent call to
   * <code>ListSubscriptionRequests</code> to list the next set of subscription
   * requests.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListSubscriptionRequestsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_domainIdentifier;

  SubscriptionRequestStatus m_status{SubscriptionRequestStatus::NOT_SET};

  Aws::String m_subscribedListingId;

  Aws::String m_owningProjectId;

  Aws::String m_owningIamPrincipalArn;

  Aws::String m_approverProjectId;

  Aws::String m_owningUserId;

  Aws::String m_owningGroupId;

  Aws::String m_requesterId;

  SortOrder m_sortOrder{SortOrder::NOT_SET};

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_domainIdentifierHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_subscribedListingIdHasBeenSet = false;
  bool m_owningProjectIdHasBeenSet = false;
  bool m_owningIamPrincipalArnHasBeenSet = false;
  bool m_approverProjectIdHasBeenSet = false;
  bool m_owningUserIdHasBeenSet = false;
  bool m_owningGroupIdHasBeenSet = false;
  bool m_requesterIdHasBeenSet = false;
  bool m_sortOrderHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace DataZone
}  // namespace Aws
