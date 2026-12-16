/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODARequest.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/StringFilter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CODA {
namespace Model {

/**
 */
class ListAccessGroupsRequest : public CODARequest {
 public:
  AWS_CODA_API ListAccessGroupsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListAccessGroups"; }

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
  inline ListAccessGroupsRequest& WithMaxResults(int value) {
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
  ListAccessGroupsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only access groups whose name contains the specified
   * value (case-sensitive). The value can have up to 256 characters. This filter
   * accepts the <code>CONTAINS</code> comparison.</p>
   */
  inline const Aws::Vector<StringFilter>& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::Vector<StringFilter>>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::Vector<StringFilter>>
  ListAccessGroupsRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  template <typename NameT = StringFilter>
  ListAccessGroupsRequest& AddName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name.emplace_back(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only access groups that the specified capability grant
   * is associated with. This filter accepts the <code>EQUALS</code> comparison. To
   * list the grants associated with an access group, call ListCapabilityGrants with
   * <code>AccessGroupArn</code>.</p>
   */
  inline const Aws::Vector<StringFilter>& GetCapabilityGrantArn() const { return m_capabilityGrantArn; }
  inline bool CapabilityGrantArnHasBeenSet() const { return m_capabilityGrantArnHasBeenSet; }
  template <typename CapabilityGrantArnT = Aws::Vector<StringFilter>>
  void SetCapabilityGrantArn(CapabilityGrantArnT&& value) {
    m_capabilityGrantArnHasBeenSet = true;
    m_capabilityGrantArn = std::forward<CapabilityGrantArnT>(value);
  }
  template <typename CapabilityGrantArnT = Aws::Vector<StringFilter>>
  ListAccessGroupsRequest& WithCapabilityGrantArn(CapabilityGrantArnT&& value) {
    SetCapabilityGrantArn(std::forward<CapabilityGrantArnT>(value));
    return *this;
  }
  template <typename CapabilityGrantArnT = StringFilter>
  ListAccessGroupsRequest& AddCapabilityGrantArn(CapabilityGrantArnT&& value) {
    m_capabilityGrantArnHasBeenSet = true;
    m_capabilityGrantArn.emplace_back(std::forward<CapabilityGrantArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only access groups that have associated grants for the
   * specified linked account. This filter accepts the <code>EQUALS</code>
   * comparison. To list the grants associated with an access group, call
   * ListCapabilityGrants with <code>AccessGroupArn</code>.</p>
   */
  inline const Aws::Vector<StringFilter>& GetLinkedAccountArn() const { return m_linkedAccountArn; }
  inline bool LinkedAccountArnHasBeenSet() const { return m_linkedAccountArnHasBeenSet; }
  template <typename LinkedAccountArnT = Aws::Vector<StringFilter>>
  void SetLinkedAccountArn(LinkedAccountArnT&& value) {
    m_linkedAccountArnHasBeenSet = true;
    m_linkedAccountArn = std::forward<LinkedAccountArnT>(value);
  }
  template <typename LinkedAccountArnT = Aws::Vector<StringFilter>>
  ListAccessGroupsRequest& WithLinkedAccountArn(LinkedAccountArnT&& value) {
    SetLinkedAccountArn(std::forward<LinkedAccountArnT>(value));
    return *this;
  }
  template <typename LinkedAccountArnT = StringFilter>
  ListAccessGroupsRequest& AddLinkedAccountArn(LinkedAccountArnT&& value) {
    m_linkedAccountArnHasBeenSet = true;
    m_linkedAccountArn.emplace_back(std::forward<LinkedAccountArnT>(value));
    return *this;
  }
  ///@}
 private:
  int m_maxResults{0};

  Aws::String m_nextToken;

  Aws::Vector<StringFilter> m_name;

  Aws::Vector<StringFilter> m_capabilityGrantArn;

  Aws::Vector<StringFilter> m_linkedAccountArn;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_capabilityGrantArnHasBeenSet = false;
  bool m_linkedAccountArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
