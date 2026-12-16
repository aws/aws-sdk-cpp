/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODARequest.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace CODA {
namespace Model {

/**
 */
class DisassociateCapabilityGrantRequest : public CODARequest {
 public:
  AWS_CODA_API DisassociateCapabilityGrantRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DisassociateCapabilityGrant"; }

  AWS_CODA_API Aws::String SerializePayload() const override;

  AWS_CODA_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  DisassociateCapabilityGrantRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the access group to disassociate the capability grant from.</p>
   */
  inline const Aws::String& GetAccessGroupArn() const { return m_accessGroupArn; }
  inline bool AccessGroupArnHasBeenSet() const { return m_accessGroupArnHasBeenSet; }
  template <typename AccessGroupArnT = Aws::String>
  void SetAccessGroupArn(AccessGroupArnT&& value) {
    m_accessGroupArnHasBeenSet = true;
    m_accessGroupArn = std::forward<AccessGroupArnT>(value);
  }
  template <typename AccessGroupArnT = Aws::String>
  DisassociateCapabilityGrantRequest& WithAccessGroupArn(AccessGroupArnT&& value) {
    SetAccessGroupArn(std::forward<AccessGroupArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the capability grant to disassociate.</p>
   */
  inline const Aws::String& GetCapabilityGrantArn() const { return m_capabilityGrantArn; }
  inline bool CapabilityGrantArnHasBeenSet() const { return m_capabilityGrantArnHasBeenSet; }
  template <typename CapabilityGrantArnT = Aws::String>
  void SetCapabilityGrantArn(CapabilityGrantArnT&& value) {
    m_capabilityGrantArnHasBeenSet = true;
    m_capabilityGrantArn = std::forward<CapabilityGrantArnT>(value);
  }
  template <typename CapabilityGrantArnT = Aws::String>
  DisassociateCapabilityGrantRequest& WithCapabilityGrantArn(CapabilityGrantArnT&& value) {
    SetCapabilityGrantArn(std::forward<CapabilityGrantArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_accessGroupArn;

  Aws::String m_capabilityGrantArn;
  bool m_clientTokenHasBeenSet = true;
  bool m_accessGroupArnHasBeenSet = false;
  bool m_capabilityGrantArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
