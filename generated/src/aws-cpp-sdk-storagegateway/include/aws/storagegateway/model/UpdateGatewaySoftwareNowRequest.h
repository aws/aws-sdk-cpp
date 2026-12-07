/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/storagegateway/StorageGatewayRequest.h>
#include <aws/storagegateway/StorageGateway_EXPORTS.h>

#include <utility>

namespace Aws {
namespace StorageGateway {
namespace Model {

/**
 * <p>A JSON object containing the Amazon Resource Name (ARN) of the gateway to
 * update.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/storagegateway-2013-06-30/UpdateGatewaySoftwareNowInput">AWS
 * API Reference</a></p>
 */
class UpdateGatewaySoftwareNowRequest : public StorageGatewayRequest {
 public:
  AWS_STORAGEGATEWAY_API UpdateGatewaySoftwareNowRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateGatewaySoftwareNow"; }

  AWS_STORAGEGATEWAY_API Aws::String SerializePayload() const override;

  AWS_STORAGEGATEWAY_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{

  inline const Aws::String& GetGatewayARN() const { return m_gatewayARN; }
  inline bool GatewayARNHasBeenSet() const { return m_gatewayARNHasBeenSet; }
  template <typename GatewayARNT = Aws::String>
  void SetGatewayARN(GatewayARNT&& value) {
    m_gatewayARNHasBeenSet = true;
    m_gatewayARN = std::forward<GatewayARNT>(value);
  }
  template <typename GatewayARNT = Aws::String>
  UpdateGatewaySoftwareNowRequest& WithGatewayARN(GatewayARNT&& value) {
    SetGatewayARN(std::forward<GatewayARNT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The available software version that you want to update the gateway to.</p>
   */
  inline const Aws::String& GetTargetSoftwareVersion() const { return m_targetSoftwareVersion; }
  inline bool TargetSoftwareVersionHasBeenSet() const { return m_targetSoftwareVersionHasBeenSet; }
  template <typename TargetSoftwareVersionT = Aws::String>
  void SetTargetSoftwareVersion(TargetSoftwareVersionT&& value) {
    m_targetSoftwareVersionHasBeenSet = true;
    m_targetSoftwareVersion = std::forward<TargetSoftwareVersionT>(value);
  }
  template <typename TargetSoftwareVersionT = Aws::String>
  UpdateGatewaySoftwareNowRequest& WithTargetSoftwareVersion(TargetSoftwareVersionT&& value) {
    SetTargetSoftwareVersion(std::forward<TargetSoftwareVersionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_gatewayARN;

  Aws::String m_targetSoftwareVersion;
  bool m_gatewayARNHasBeenSet = false;
  bool m_targetSoftwareVersionHasBeenSet = false;
};

}  // namespace Model
}  // namespace StorageGateway
}  // namespace Aws
