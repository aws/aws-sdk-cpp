/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAMRequest.h>
#include <aws/iam/IAM_EXPORTS.h>

#include <utility>

namespace Aws {
namespace IAM {
namespace Model {

/**
 */
class ListWorkloadIdentityTemplateTagsRequest : public IAMRequest {
 public:
  AWS_IAM_API ListWorkloadIdentityTemplateTagsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListWorkloadIdentityTemplateTags"; }

  AWS_IAM_API Aws::String SerializePayload() const override;

 protected:
  AWS_IAM_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the workload identity template for which
   * you want to see the list of tags.</p>
   */
  inline const Aws::String& GetWorkloadIdentityTemplateArn() const { return m_workloadIdentityTemplateArn; }
  inline bool WorkloadIdentityTemplateArnHasBeenSet() const { return m_workloadIdentityTemplateArnHasBeenSet; }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  void SetWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    m_workloadIdentityTemplateArnHasBeenSet = true;
    m_workloadIdentityTemplateArn = std::forward<WorkloadIdentityTemplateArnT>(value);
  }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  ListWorkloadIdentityTemplateTagsRequest& WithWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    SetWorkloadIdentityTemplateArn(std::forward<WorkloadIdentityTemplateArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Use this parameter only when paginating results and only after you receive a
   * response indicating that the results are truncated. Set it to the value of the
   * <code>Marker</code> element in the response that you received to indicate where
   * the next call should start.</p> <p>Omit it on the first call.</p>
   */
  inline const Aws::String& GetMarker() const { return m_marker; }
  inline bool MarkerHasBeenSet() const { return m_markerHasBeenSet; }
  template <typename MarkerT = Aws::String>
  void SetMarker(MarkerT&& value) {
    m_markerHasBeenSet = true;
    m_marker = std::forward<MarkerT>(value);
  }
  template <typename MarkerT = Aws::String>
  ListWorkloadIdentityTemplateTagsRequest& WithMarker(MarkerT&& value) {
    SetMarker(std::forward<MarkerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Use this only when paginating results to indicate the maximum number of tags
   * you want in the response. If additional tags exist beyond the maximum you
   * specify, the <code>IsTruncated</code> response element is <code>true</code>.</p>
   * <p>There is no default value, so a request that omits this parameter leaves the
   * page size to the service. IAM might return fewer results even when there are
   * more results available. In that case, the <code>IsTruncated</code> response
   * element returns <code>true</code>, and <code>Marker</code> contains a value to
   * include in the subsequent call that tells the service where to continue
   * from.</p>
   */
  inline int GetMaxItems() const { return m_maxItems; }
  inline bool MaxItemsHasBeenSet() const { return m_maxItemsHasBeenSet; }
  inline void SetMaxItems(int value) {
    m_maxItemsHasBeenSet = true;
    m_maxItems = value;
  }
  inline ListWorkloadIdentityTemplateTagsRequest& WithMaxItems(int value) {
    SetMaxItems(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_workloadIdentityTemplateArn;

  Aws::String m_marker;

  int m_maxItems{0};
  bool m_workloadIdentityTemplateArnHasBeenSet = false;
  bool m_markerHasBeenSet = false;
  bool m_maxItemsHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
