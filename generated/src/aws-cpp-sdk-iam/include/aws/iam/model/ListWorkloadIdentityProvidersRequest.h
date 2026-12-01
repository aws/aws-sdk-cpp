/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAMRequest.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/WorkloadIdentityProviderScopeType.h>

#include <utility>

namespace Aws {
namespace IAM {
namespace Model {

/**
 */
class ListWorkloadIdentityProvidersRequest : public IAMRequest {
 public:
  AWS_IAM_API ListWorkloadIdentityProvidersRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListWorkloadIdentityProviders"; }

  AWS_IAM_API Aws::String SerializePayload() const override;

 protected:
  AWS_IAM_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The collection to list. <code>ACCOUNT</code> lists the providers in your
   * account and <code>ORGANIZATION</code> lists the providers in your organization.
   * If you do not include this parameter, it defaults to <code>ACCOUNT</code>.</p>
   */
  inline WorkloadIdentityProviderScopeType GetResourceScope() const { return m_resourceScope; }
  inline bool ResourceScopeHasBeenSet() const { return m_resourceScopeHasBeenSet; }
  inline void SetResourceScope(WorkloadIdentityProviderScopeType value) {
    m_resourceScopeHasBeenSet = true;
    m_resourceScope = value;
  }
  inline ListWorkloadIdentityProvidersRequest& WithResourceScope(WorkloadIdentityProviderScopeType value) {
    SetResourceScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Use this parameter only when paginating results and only after you receive a
   * response indicating that the results are truncated. Set it to the value of the
   * <code>Marker</code> element in the response that you received to indicate where
   * the next call should start.</p>
   */
  inline const Aws::String& GetMarker() const { return m_marker; }
  inline bool MarkerHasBeenSet() const { return m_markerHasBeenSet; }
  template <typename MarkerT = Aws::String>
  void SetMarker(MarkerT&& value) {
    m_markerHasBeenSet = true;
    m_marker = std::forward<MarkerT>(value);
  }
  template <typename MarkerT = Aws::String>
  ListWorkloadIdentityProvidersRequest& WithMarker(MarkerT&& value) {
    SetMarker(std::forward<MarkerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Use this only when paginating results to indicate the maximum number of items
   * you want in the response. If additional items exist beyond the maximum you
   * specify, the <code>IsTruncated</code> response element is <code>true</code>.
   * Note that IAM might return fewer results, even when there are more results
   * available. In that case, the <code>IsTruncated</code> response element returns
   * <code>true</code>, and <code>Marker</code> contains a value to include in the
   * subsequent call that tells the service where to continue from.</p>
   */
  inline int GetMaxItems() const { return m_maxItems; }
  inline bool MaxItemsHasBeenSet() const { return m_maxItemsHasBeenSet; }
  inline void SetMaxItems(int value) {
    m_maxItemsHasBeenSet = true;
    m_maxItems = value;
  }
  inline ListWorkloadIdentityProvidersRequest& WithMaxItems(int value) {
    SetMaxItems(value);
    return *this;
  }
  ///@}
 private:
  WorkloadIdentityProviderScopeType m_resourceScope{WorkloadIdentityProviderScopeType::NOT_SET};

  Aws::String m_marker;

  int m_maxItems{0};
  bool m_resourceScopeHasBeenSet = false;
  bool m_markerHasBeenSet = false;
  bool m_maxItemsHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
