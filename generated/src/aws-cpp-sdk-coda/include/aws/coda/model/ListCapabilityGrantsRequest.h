/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODARequest.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/GrantStatusFilter.h>
#include <aws/coda/model/GrantTypeFilter.h>
#include <aws/coda/model/StringFilter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CODA {
namespace Model {

/**
 */
class ListCapabilityGrantsRequest : public CODARequest {
 public:
  AWS_CODA_API ListCapabilityGrantsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListCapabilityGrants"; }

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
  inline ListCapabilityGrantsRequest& WithMaxResults(int value) {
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
  ListCapabilityGrantsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only grants associated with the specified access group.
   * This filter accepts the <code>EQUALS</code> comparison.</p>
   */
  inline const Aws::Vector<StringFilter>& GetAccessGroupArn() const { return m_accessGroupArn; }
  inline bool AccessGroupArnHasBeenSet() const { return m_accessGroupArnHasBeenSet; }
  template <typename AccessGroupArnT = Aws::Vector<StringFilter>>
  void SetAccessGroupArn(AccessGroupArnT&& value) {
    m_accessGroupArnHasBeenSet = true;
    m_accessGroupArn = std::forward<AccessGroupArnT>(value);
  }
  template <typename AccessGroupArnT = Aws::Vector<StringFilter>>
  ListCapabilityGrantsRequest& WithAccessGroupArn(AccessGroupArnT&& value) {
    SetAccessGroupArn(std::forward<AccessGroupArnT>(value));
    return *this;
  }
  template <typename AccessGroupArnT = StringFilter>
  ListCapabilityGrantsRequest& AddAccessGroupArn(AccessGroupArnT&& value) {
    m_accessGroupArnHasBeenSet = true;
    m_accessGroupArn.emplace_back(std::forward<AccessGroupArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter on the capability of the grants. If you own the grants, only grants
   * for the specified capability are returned. If you are the delegation's target
   * account, you must specify this filter with <code>DelegationArn</code>, the
   * capability must be in the delegation, and the grants of all of the delegation's
   * capabilities are returned. This filter accepts the <code>EQUALS</code>
   * comparison.</p>
   */
  inline const Aws::Vector<StringFilter>& GetCapabilityArn() const { return m_capabilityArn; }
  inline bool CapabilityArnHasBeenSet() const { return m_capabilityArnHasBeenSet; }
  template <typename CapabilityArnT = Aws::Vector<StringFilter>>
  void SetCapabilityArn(CapabilityArnT&& value) {
    m_capabilityArnHasBeenSet = true;
    m_capabilityArn = std::forward<CapabilityArnT>(value);
  }
  template <typename CapabilityArnT = Aws::Vector<StringFilter>>
  ListCapabilityGrantsRequest& WithCapabilityArn(CapabilityArnT&& value) {
    SetCapabilityArn(std::forward<CapabilityArnT>(value));
    return *this;
  }
  template <typename CapabilityArnT = StringFilter>
  ListCapabilityGrantsRequest& AddCapabilityArn(CapabilityArnT&& value) {
    m_capabilityArnHasBeenSet = true;
    m_capabilityArn.emplace_back(std::forward<CapabilityArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only grants produced by the specified delegation. This
   * filter accepts the <code>EQUALS</code> comparison.</p>
   */
  inline const Aws::Vector<StringFilter>& GetDelegationArn() const { return m_delegationArn; }
  inline bool DelegationArnHasBeenSet() const { return m_delegationArnHasBeenSet; }
  template <typename DelegationArnT = Aws::Vector<StringFilter>>
  void SetDelegationArn(DelegationArnT&& value) {
    m_delegationArnHasBeenSet = true;
    m_delegationArn = std::forward<DelegationArnT>(value);
  }
  template <typename DelegationArnT = Aws::Vector<StringFilter>>
  ListCapabilityGrantsRequest& WithDelegationArn(DelegationArnT&& value) {
    SetDelegationArn(std::forward<DelegationArnT>(value));
    return *this;
  }
  template <typename DelegationArnT = StringFilter>
  ListCapabilityGrantsRequest& AddDelegationArn(DelegationArnT&& value) {
    m_delegationArnHasBeenSet = true;
    m_delegationArn.emplace_back(std::forward<DelegationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only grants for the specified linked account. This
   * filter accepts the <code>EQUALS</code> comparison.</p>
   */
  inline const Aws::Vector<StringFilter>& GetLinkedAccountArn() const { return m_linkedAccountArn; }
  inline bool LinkedAccountArnHasBeenSet() const { return m_linkedAccountArnHasBeenSet; }
  template <typename LinkedAccountArnT = Aws::Vector<StringFilter>>
  void SetLinkedAccountArn(LinkedAccountArnT&& value) {
    m_linkedAccountArnHasBeenSet = true;
    m_linkedAccountArn = std::forward<LinkedAccountArnT>(value);
  }
  template <typename LinkedAccountArnT = Aws::Vector<StringFilter>>
  ListCapabilityGrantsRequest& WithLinkedAccountArn(LinkedAccountArnT&& value) {
    SetLinkedAccountArn(std::forward<LinkedAccountArnT>(value));
    return *this;
  }
  template <typename LinkedAccountArnT = StringFilter>
  ListCapabilityGrantsRequest& AddLinkedAccountArn(LinkedAccountArnT&& value) {
    m_linkedAccountArnHasBeenSet = true;
    m_linkedAccountArn.emplace_back(std::forward<LinkedAccountArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only grants with the specified status. This filter
   * accepts the <code>EQUALS</code> comparison.</p>
   */
  inline const Aws::Vector<GrantStatusFilter>& GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  template <typename StatusT = Aws::Vector<GrantStatusFilter>>
  void SetStatus(StatusT&& value) {
    m_statusHasBeenSet = true;
    m_status = std::forward<StatusT>(value);
  }
  template <typename StatusT = Aws::Vector<GrantStatusFilter>>
  ListCapabilityGrantsRequest& WithStatus(StatusT&& value) {
    SetStatus(std::forward<StatusT>(value));
    return *this;
  }
  template <typename StatusT = GrantStatusFilter>
  ListCapabilityGrantsRequest& AddStatus(StatusT&& value) {
    m_statusHasBeenSet = true;
    m_status.emplace_back(std::forward<StatusT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only grants of the specified type. This filter accepts
   * the <code>EQUALS</code> comparison.</p>
   */
  inline const Aws::Vector<GrantTypeFilter>& GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  template <typename TypeT = Aws::Vector<GrantTypeFilter>>
  void SetType(TypeT&& value) {
    m_typeHasBeenSet = true;
    m_type = std::forward<TypeT>(value);
  }
  template <typename TypeT = Aws::Vector<GrantTypeFilter>>
  ListCapabilityGrantsRequest& WithType(TypeT&& value) {
    SetType(std::forward<TypeT>(value));
    return *this;
  }
  template <typename TypeT = GrantTypeFilter>
  ListCapabilityGrantsRequest& AddType(TypeT&& value) {
    m_typeHasBeenSet = true;
    m_type.emplace_back(std::forward<TypeT>(value));
    return *this;
  }
  ///@}
 private:
  int m_maxResults{0};

  Aws::String m_nextToken;

  Aws::Vector<StringFilter> m_accessGroupArn;

  Aws::Vector<StringFilter> m_capabilityArn;

  Aws::Vector<StringFilter> m_delegationArn;

  Aws::Vector<StringFilter> m_linkedAccountArn;

  Aws::Vector<GrantStatusFilter> m_status;

  Aws::Vector<GrantTypeFilter> m_type;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_accessGroupArnHasBeenSet = false;
  bool m_capabilityArnHasBeenSet = false;
  bool m_delegationArnHasBeenSet = false;
  bool m_linkedAccountArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_typeHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
