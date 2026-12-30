/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMakerRequest.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/HubContentType.h>
#include <aws/sagemaker/model/IncludedData.h>

#include <utility>

namespace Aws {
namespace SageMaker {
namespace Model {

/**
 */
class DescribeHubContentRequest : public SageMakerRequest {
 public:
  AWS_SAGEMAKER_API DescribeHubContentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DescribeHubContent"; }

  AWS_SAGEMAKER_API Aws::String SerializePayload() const override;

  AWS_SAGEMAKER_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The name of the hub that contains the content to describe.</p>
   */
  inline const Aws::String& GetHubName() const { return m_hubName; }
  inline bool HubNameHasBeenSet() const { return m_hubNameHasBeenSet; }
  template <typename HubNameT = Aws::String>
  void SetHubName(HubNameT&& value) {
    m_hubNameHasBeenSet = true;
    m_hubName = std::forward<HubNameT>(value);
  }
  template <typename HubNameT = Aws::String>
  DescribeHubContentRequest& WithHubName(HubNameT&& value) {
    SetHubName(std::forward<HubNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of content in the hub.</p>
   */
  inline HubContentType GetHubContentType() const { return m_hubContentType; }
  inline bool HubContentTypeHasBeenSet() const { return m_hubContentTypeHasBeenSet; }
  inline void SetHubContentType(HubContentType value) {
    m_hubContentTypeHasBeenSet = true;
    m_hubContentType = value;
  }
  inline DescribeHubContentRequest& WithHubContentType(HubContentType value) {
    SetHubContentType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the content to describe.</p>
   */
  inline const Aws::String& GetHubContentName() const { return m_hubContentName; }
  inline bool HubContentNameHasBeenSet() const { return m_hubContentNameHasBeenSet; }
  template <typename HubContentNameT = Aws::String>
  void SetHubContentName(HubContentNameT&& value) {
    m_hubContentNameHasBeenSet = true;
    m_hubContentName = std::forward<HubContentNameT>(value);
  }
  template <typename HubContentNameT = Aws::String>
  DescribeHubContentRequest& WithHubContentName(HubContentNameT&& value) {
    SetHubContentName(std::forward<HubContentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the content to describe.</p>
   */
  inline const Aws::String& GetHubContentVersion() const { return m_hubContentVersion; }
  inline bool HubContentVersionHasBeenSet() const { return m_hubContentVersionHasBeenSet; }
  template <typename HubContentVersionT = Aws::String>
  void SetHubContentVersion(HubContentVersionT&& value) {
    m_hubContentVersionHasBeenSet = true;
    m_hubContentVersion = std::forward<HubContentVersionT>(value);
  }
  template <typename HubContentVersionT = Aws::String>
  DescribeHubContentRequest& WithHubContentVersion(HubContentVersionT&& value) {
    SetHubContentVersion(std::forward<HubContentVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The hub content data to include in the response. Use this parameter to call
   * <code>DescribeHubContent</code> without <code>kms:Decrypt</code> permission on
   * the hub's customer managed key in KMS.</p> <ul> <li> <p> <code>AllData</code>:
   * Returns the full hub content, including the full <code>HubContentDocument</code>
   * and <code>HubContentMarkdown</code>. If the hub uses a customer managed key, you
   * need <code>kms:Decrypt</code> permission on the key. This is the default.</p>
   * </li> <li> <p> <code>MetadataOnly</code>: Returns a
   * <code>HubContentDocument</code> that holds only the document fields that a
   * customer managed key doesn't protect, and no <code>HubContentMarkdown</code>.
   * For hub content encrypted with a customer managed key, it also returns no
   * <code>HubContentDependencies</code>. The response includes every other member
   * that <code>AllData</code> returns. This option makes no call to the key, so you
   * don't need any KMS permission. For the document fields that it returns, see
   * <code>HubContentDocument</code>.</p> </li> </ul> <p>If you don't specify a
   * value, SageMaker returns <code>AllData</code>.</p> <p>If a hub that another
   * account shares with you uses a customer managed key, SageMaker doesn't support
   * <code>MetadataOnly</code> for DataSet content in that hub and returns a
   * <code>ValidationException</code>. To read that content, set
   * <code>IncludedData</code> to <code>AllData</code>. For that read, you need
   * <code>kms:Decrypt</code> permission on the hub's customer managed key.</p>
   */
  inline IncludedData GetIncludedData() const { return m_includedData; }
  inline bool IncludedDataHasBeenSet() const { return m_includedDataHasBeenSet; }
  inline void SetIncludedData(IncludedData value) {
    m_includedDataHasBeenSet = true;
    m_includedData = value;
  }
  inline DescribeHubContentRequest& WithIncludedData(IncludedData value) {
    SetIncludedData(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_hubName;

  HubContentType m_hubContentType{HubContentType::NOT_SET};

  Aws::String m_hubContentName;

  Aws::String m_hubContentVersion;

  IncludedData m_includedData{IncludedData::NOT_SET};
  bool m_hubNameHasBeenSet = false;
  bool m_hubContentTypeHasBeenSet = false;
  bool m_hubContentNameHasBeenSet = false;
  bool m_hubContentVersionHasBeenSet = false;
  bool m_includedDataHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
