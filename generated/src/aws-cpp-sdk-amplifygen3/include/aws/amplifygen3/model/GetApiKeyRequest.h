/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace AmplifyGen3 {
namespace Model {

/**
 */
class GetApiKeyRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API GetApiKeyRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetApiKey"; }

  AWS_AMPLIFYGEN3_API Aws::String SerializePayload() const override;

  AWS_AMPLIFYGEN3_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the branch that the API key belongs to.</p>
   */
  inline const Aws::String& GetBranchArn() const { return m_branchArn; }
  inline bool BranchArnHasBeenSet() const { return m_branchArnHasBeenSet; }
  template <typename BranchArnT = Aws::String>
  void SetBranchArn(BranchArnT&& value) {
    m_branchArnHasBeenSet = true;
    m_branchArn = std::forward<BranchArnT>(value);
  }
  template <typename BranchArnT = Aws::String>
  GetApiKeyRequest& WithBranchArn(BranchArnT&& value) {
    SetBranchArn(std::forward<BranchArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the API key to return.</p>
   */
  inline const Aws::String& GetApiKeyId() const { return m_apiKeyId; }
  inline bool ApiKeyIdHasBeenSet() const { return m_apiKeyIdHasBeenSet; }
  template <typename ApiKeyIdT = Aws::String>
  void SetApiKeyId(ApiKeyIdT&& value) {
    m_apiKeyIdHasBeenSet = true;
    m_apiKeyId = std::forward<ApiKeyIdT>(value);
  }
  template <typename ApiKeyIdT = Aws::String>
  GetApiKeyRequest& WithApiKeyId(ApiKeyIdT&& value) {
    SetApiKeyId(std::forward<ApiKeyIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_branchArn;

  Aws::String m_apiKeyId;
  bool m_branchArnHasBeenSet = false;
  bool m_apiKeyIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
