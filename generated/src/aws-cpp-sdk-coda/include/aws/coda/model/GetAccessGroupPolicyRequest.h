/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODARequest.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace CODA {
namespace Model {

/**
 */
class GetAccessGroupPolicyRequest : public CODARequest {
 public:
  AWS_CODA_API GetAccessGroupPolicyRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetAccessGroupPolicy"; }

  AWS_CODA_API Aws::String SerializePayload() const override;

  AWS_CODA_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ARN of the access group whose resource policy to return.</p>
   */
  inline const Aws::String& GetAccessGroupArn() const { return m_accessGroupArn; }
  inline bool AccessGroupArnHasBeenSet() const { return m_accessGroupArnHasBeenSet; }
  template <typename AccessGroupArnT = Aws::String>
  void SetAccessGroupArn(AccessGroupArnT&& value) {
    m_accessGroupArnHasBeenSet = true;
    m_accessGroupArn = std::forward<AccessGroupArnT>(value);
  }
  template <typename AccessGroupArnT = Aws::String>
  GetAccessGroupPolicyRequest& WithAccessGroupArn(AccessGroupArnT&& value) {
    SetAccessGroupArn(std::forward<AccessGroupArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_accessGroupArn;
  bool m_accessGroupArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
