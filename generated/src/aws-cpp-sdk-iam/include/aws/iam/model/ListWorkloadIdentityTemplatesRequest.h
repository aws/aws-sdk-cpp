/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAMRequest.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/WorkloadIdentityResourceScopeType.h>

#include <utility>

namespace Aws {
namespace IAM {
namespace Model {

/**
 */
class ListWorkloadIdentityTemplatesRequest : public IAMRequest {
 public:
  AWS_IAM_API ListWorkloadIdentityTemplatesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListWorkloadIdentityTemplates"; }

  AWS_IAM_API Aws::String SerializePayload() const override;

 protected:
  AWS_IAM_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the workload identity provider whose
   * templates are listed.</p>
   */
  inline const Aws::String& GetWorkloadIdentityProviderArn() const { return m_workloadIdentityProviderArn; }
  inline bool WorkloadIdentityProviderArnHasBeenSet() const { return m_workloadIdentityProviderArnHasBeenSet; }
  template <typename WorkloadIdentityProviderArnT = Aws::String>
  void SetWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    m_workloadIdentityProviderArnHasBeenSet = true;
    m_workloadIdentityProviderArn = std::forward<WorkloadIdentityProviderArnT>(value);
  }
  template <typename WorkloadIdentityProviderArnT = Aws::String>
  ListWorkloadIdentityTemplatesRequest& WithWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    SetWorkloadIdentityProviderArn(std::forward<WorkloadIdentityProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope to list templates at.</p>
   */
  inline WorkloadIdentityResourceScopeType GetResourceScope() const { return m_resourceScope; }
  inline bool ResourceScopeHasBeenSet() const { return m_resourceScopeHasBeenSet; }
  inline void SetResourceScope(WorkloadIdentityResourceScopeType value) {
    m_resourceScopeHasBeenSet = true;
    m_resourceScope = value;
  }
  inline ListWorkloadIdentityTemplatesRequest& WithResourceScope(WorkloadIdentityResourceScopeType value) {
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
  ListWorkloadIdentityTemplatesRequest& WithMarker(MarkerT&& value) {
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
  inline ListWorkloadIdentityTemplatesRequest& WithMaxItems(int value) {
    SetMaxItems(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter expression that narrows the page to templates whose attestation
   * policy admits a given service principal.</p> <p>The only supported attribute is
   * <code>service_principal</code> and the only supported filter type is
   * <code>=</code>, so an expression reads <code>service_principal =
   * "eks.amazonaws.com"</code>. The value is the service principal as it is written
   * in a policy, for example <code>eks.amazonaws.com</code>. Whitespace around
   * <code>=</code> is optional. If you omit the filter, the list is not filtered. A
   * filter that is present but blank is rejected. A value that IAM does not
   * recognize as a service principal returns <code>InvalidInputException</code>
   * rather than an empty page.</p>
   */
  inline const Aws::String& GetFilter() const { return m_filter; }
  inline bool FilterHasBeenSet() const { return m_filterHasBeenSet; }
  template <typename FilterT = Aws::String>
  void SetFilter(FilterT&& value) {
    m_filterHasBeenSet = true;
    m_filter = std::forward<FilterT>(value);
  }
  template <typename FilterT = Aws::String>
  ListWorkloadIdentityTemplatesRequest& WithFilter(FilterT&& value) {
    SetFilter(std::forward<FilterT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_workloadIdentityProviderArn;

  WorkloadIdentityResourceScopeType m_resourceScope{WorkloadIdentityResourceScopeType::NOT_SET};

  Aws::String m_marker;

  int m_maxItems{0};

  Aws::String m_filter;
  bool m_workloadIdentityProviderArnHasBeenSet = false;
  bool m_resourceScopeHasBeenSet = false;
  bool m_markerHasBeenSet = false;
  bool m_maxItemsHasBeenSet = false;
  bool m_filterHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
