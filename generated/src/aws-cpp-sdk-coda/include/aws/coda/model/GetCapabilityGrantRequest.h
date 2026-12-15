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
class GetCapabilityGrantRequest : public CODARequest {
 public:
  AWS_CODA_API GetCapabilityGrantRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetCapabilityGrant"; }

  AWS_CODA_API Aws::String SerializePayload() const override;

  AWS_CODA_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ARN of the capability grant to return.</p>
   */
  inline const Aws::String& GetCapabilityGrantArn() const { return m_capabilityGrantArn; }
  inline bool CapabilityGrantArnHasBeenSet() const { return m_capabilityGrantArnHasBeenSet; }
  template <typename CapabilityGrantArnT = Aws::String>
  void SetCapabilityGrantArn(CapabilityGrantArnT&& value) {
    m_capabilityGrantArnHasBeenSet = true;
    m_capabilityGrantArn = std::forward<CapabilityGrantArnT>(value);
  }
  template <typename CapabilityGrantArnT = Aws::String>
  GetCapabilityGrantRequest& WithCapabilityGrantArn(CapabilityGrantArnT&& value) {
    SetCapabilityGrantArn(std::forward<CapabilityGrantArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_capabilityGrantArn;
  bool m_capabilityGrantArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
