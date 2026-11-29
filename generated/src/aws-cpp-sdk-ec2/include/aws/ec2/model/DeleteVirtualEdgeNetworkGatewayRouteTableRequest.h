/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2Request.h>
#include <aws/ec2/EC2_EXPORTS.h>

#include <utility>

namespace Aws {
namespace EC2 {
namespace Model {

/**
 */
class DeleteVirtualEdgeNetworkGatewayRouteTableRequest : public EC2Request {
 public:
  AWS_EC2_API DeleteVirtualEdgeNetworkGatewayRouteTableRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteVirtualEdgeNetworkGatewayRouteTable"; }

  AWS_EC2_API Aws::String SerializePayload() const override;

 protected:
  AWS_EC2_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>Unique, case-sensitive identifier that you provide to ensure the idempotency
   * of the request. For more information, see <a
   * href="https://docs.aws.amazon.com/ec2/latest/devguide/ec2-api-idempotency.html">Ensure
   * Idempotency</a>.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  DeleteVirtualEdgeNetworkGatewayRouteTableRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the virtual edge network gateway route table.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayRouteTableId() const { return m_virtualEdgeNetworkGatewayRouteTableId; }
  inline bool VirtualEdgeNetworkGatewayRouteTableIdHasBeenSet() const { return m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet; }
  template <typename VirtualEdgeNetworkGatewayRouteTableIdT = Aws::String>
  void SetVirtualEdgeNetworkGatewayRouteTableId(VirtualEdgeNetworkGatewayRouteTableIdT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTableId = std::forward<VirtualEdgeNetworkGatewayRouteTableIdT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableIdT = Aws::String>
  DeleteVirtualEdgeNetworkGatewayRouteTableRequest& WithVirtualEdgeNetworkGatewayRouteTableId(
      VirtualEdgeNetworkGatewayRouteTableIdT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTableId(std::forward<VirtualEdgeNetworkGatewayRouteTableIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Checks whether you have the required permissions for the action, without
   * actually making the request, and provides an error response. If you have the
   * required permissions, the error response is <code>DryRunOperation</code>.
   * Otherwise, it is <code>UnauthorizedOperation</code>.</p>
   */
  inline bool GetDryRun() const { return m_dryRun; }
  inline bool DryRunHasBeenSet() const { return m_dryRunHasBeenSet; }
  inline void SetDryRun(bool value) {
    m_dryRunHasBeenSet = true;
    m_dryRun = value;
  }
  inline DeleteVirtualEdgeNetworkGatewayRouteTableRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_virtualEdgeNetworkGatewayRouteTableId;

  bool m_dryRun{false};
  bool m_clientTokenHasBeenSet = true;
  bool m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
