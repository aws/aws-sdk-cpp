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
class GetLinkedAccountRequest : public CODARequest {
 public:
  AWS_CODA_API GetLinkedAccountRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetLinkedAccount"; }

  AWS_CODA_API Aws::String SerializePayload() const override;

  AWS_CODA_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ARN of the linked account to return.</p>
   */
  inline const Aws::String& GetLinkedAccountArn() const { return m_linkedAccountArn; }
  inline bool LinkedAccountArnHasBeenSet() const { return m_linkedAccountArnHasBeenSet; }
  template <typename LinkedAccountArnT = Aws::String>
  void SetLinkedAccountArn(LinkedAccountArnT&& value) {
    m_linkedAccountArnHasBeenSet = true;
    m_linkedAccountArn = std::forward<LinkedAccountArnT>(value);
  }
  template <typename LinkedAccountArnT = Aws::String>
  GetLinkedAccountRequest& WithLinkedAccountArn(LinkedAccountArnT&& value) {
    SetLinkedAccountArn(std::forward<LinkedAccountArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_linkedAccountArn;
  bool m_linkedAccountArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
