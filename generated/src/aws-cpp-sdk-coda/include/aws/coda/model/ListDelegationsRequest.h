/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODARequest.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/DelegationDirection.h>
#include <aws/coda/model/DelegationStatusFilter.h>
#include <aws/coda/model/RenewalStatusFilter.h>
#include <aws/coda/model/StringFilter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CODA {
namespace Model {

/**
 */
class ListDelegationsRequest : public CODARequest {
 public:
  AWS_CODA_API ListDelegationsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListDelegations"; }

  AWS_CODA_API Aws::String SerializePayload() const override;

  AWS_CODA_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The maximum number of results to return per page. If you do not specify this
   * parameter, the default is 50. A page can contain fewer results, or none, when
   * more are available.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListDelegationsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token returned by a previous request. Use it with the same
   * request parameters. If the token is expired or not valid, the request fails.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListDelegationsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The direction of the listing. <code>OUTGOING</code> lists delegations that
   * you offered. <code>INCOMING</code> lists delegations whose
   * <code>TargetAccountId</code> is your account; member accounts of a targeted
   * organization do not see the delegation. If you do not specify this parameter,
   * the default is <code>OUTGOING</code>.</p>
   */
  inline DelegationDirection GetDirection() const { return m_direction; }
  inline bool DirectionHasBeenSet() const { return m_directionHasBeenSet; }
  inline void SetDirection(DelegationDirection value) {
    m_directionHasBeenSet = true;
    m_direction = value;
  }
  inline ListDelegationsRequest& WithDirection(DelegationDirection value) {
    SetDirection(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only delegations with the specified status. This filter
   * accepts the <code>EQUALS</code> comparison.</p>
   */
  inline const Aws::Vector<DelegationStatusFilter>& GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  template <typename StatusT = Aws::Vector<DelegationStatusFilter>>
  void SetStatus(StatusT&& value) {
    m_statusHasBeenSet = true;
    m_status = std::forward<StatusT>(value);
  }
  template <typename StatusT = Aws::Vector<DelegationStatusFilter>>
  ListDelegationsRequest& WithStatus(StatusT&& value) {
    SetStatus(std::forward<StatusT>(value));
    return *this;
  }
  template <typename StatusT = DelegationStatusFilter>
  ListDelegationsRequest& AddStatus(StatusT&& value) {
    m_statusHasBeenSet = true;
    m_status.emplace_back(std::forward<StatusT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only delegations with the specified renewal status. You
   * can combine this filter with <code>Status</code>, which remains
   * <code>ACCEPTED</code> throughout a renewal. This filter accepts the
   * <code>EQUALS</code> comparison.</p>
   */
  inline const Aws::Vector<RenewalStatusFilter>& GetRenewalStatus() const { return m_renewalStatus; }
  inline bool RenewalStatusHasBeenSet() const { return m_renewalStatusHasBeenSet; }
  template <typename RenewalStatusT = Aws::Vector<RenewalStatusFilter>>
  void SetRenewalStatus(RenewalStatusT&& value) {
    m_renewalStatusHasBeenSet = true;
    m_renewalStatus = std::forward<RenewalStatusT>(value);
  }
  template <typename RenewalStatusT = Aws::Vector<RenewalStatusFilter>>
  ListDelegationsRequest& WithRenewalStatus(RenewalStatusT&& value) {
    SetRenewalStatus(std::forward<RenewalStatusT>(value));
    return *this;
  }
  template <typename RenewalStatusT = RenewalStatusFilter>
  ListDelegationsRequest& AddRenewalStatus(RenewalStatusT&& value) {
    m_renewalStatusHasBeenSet = true;
    m_renewalStatus.emplace_back(std::forward<RenewalStatusT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only delegations that target the specified Amazon Web
   * Services account. For a delegation that targets an organization or
   * organizational units (OUs), this is the organization's management account, not a
   * member account. If <code>Direction</code> is <code>INCOMING</code>, the request
   * fails. This filter accepts the <code>EQUALS</code> comparison.</p>
   */
  inline const Aws::Vector<StringFilter>& GetTargetAccountId() const { return m_targetAccountId; }
  inline bool TargetAccountIdHasBeenSet() const { return m_targetAccountIdHasBeenSet; }
  template <typename TargetAccountIdT = Aws::Vector<StringFilter>>
  void SetTargetAccountId(TargetAccountIdT&& value) {
    m_targetAccountIdHasBeenSet = true;
    m_targetAccountId = std::forward<TargetAccountIdT>(value);
  }
  template <typename TargetAccountIdT = Aws::Vector<StringFilter>>
  ListDelegationsRequest& WithTargetAccountId(TargetAccountIdT&& value) {
    SetTargetAccountId(std::forward<TargetAccountIdT>(value));
    return *this;
  }
  template <typename TargetAccountIdT = StringFilter>
  ListDelegationsRequest& AddTargetAccountId(TargetAccountIdT&& value) {
    m_targetAccountIdHasBeenSet = true;
    m_targetAccountId.emplace_back(std::forward<TargetAccountIdT>(value));
    return *this;
  }
  ///@}
 private:
  int m_maxResults{0};

  Aws::String m_nextToken;

  DelegationDirection m_direction{DelegationDirection::NOT_SET};

  Aws::Vector<DelegationStatusFilter> m_status;

  Aws::Vector<RenewalStatusFilter> m_renewalStatus;

  Aws::Vector<StringFilter> m_targetAccountId;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_directionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_renewalStatusHasBeenSet = false;
  bool m_targetAccountIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
