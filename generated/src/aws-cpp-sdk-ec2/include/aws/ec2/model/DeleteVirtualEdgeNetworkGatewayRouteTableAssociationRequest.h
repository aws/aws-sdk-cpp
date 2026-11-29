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
class DeleteVirtualEdgeNetworkGatewayRouteTableAssociationRequest : public EC2Request {
 public:
  AWS_EC2_API DeleteVirtualEdgeNetworkGatewayRouteTableAssociationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteVirtualEdgeNetworkGatewayRouteTableAssociation"; }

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
  DeleteVirtualEdgeNetworkGatewayRouteTableAssociationRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the virtual edge network gateway route table association.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayRouteTableAssociationId() const {
    return m_virtualEdgeNetworkGatewayRouteTableAssociationId;
  }
  inline bool VirtualEdgeNetworkGatewayRouteTableAssociationIdHasBeenSet() const {
    return m_virtualEdgeNetworkGatewayRouteTableAssociationIdHasBeenSet;
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableAssociationIdT = Aws::String>
  void SetVirtualEdgeNetworkGatewayRouteTableAssociationId(VirtualEdgeNetworkGatewayRouteTableAssociationIdT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableAssociationIdHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTableAssociationId = std::forward<VirtualEdgeNetworkGatewayRouteTableAssociationIdT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableAssociationIdT = Aws::String>
  DeleteVirtualEdgeNetworkGatewayRouteTableAssociationRequest& WithVirtualEdgeNetworkGatewayRouteTableAssociationId(
      VirtualEdgeNetworkGatewayRouteTableAssociationIdT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTableAssociationId(std::forward<VirtualEdgeNetworkGatewayRouteTableAssociationIdT>(value));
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
  inline DeleteVirtualEdgeNetworkGatewayRouteTableAssociationRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_virtualEdgeNetworkGatewayRouteTableAssociationId;

  bool m_dryRun{false};
  bool m_clientTokenHasBeenSet = true;
  bool m_virtualEdgeNetworkGatewayRouteTableAssociationIdHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
