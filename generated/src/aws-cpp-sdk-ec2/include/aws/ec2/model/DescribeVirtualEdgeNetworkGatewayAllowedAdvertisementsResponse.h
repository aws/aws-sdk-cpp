/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/ResponseMetadata.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayAllowedAdvertisement.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Xml {
class XmlDocument;
}  // namespace Xml
}  // namespace Utils
namespace EC2 {
namespace Model {
class DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsResponse {
 public:
  AWS_EC2_API DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsResponse() = default;
  AWS_EC2_API DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsResponse(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_EC2_API DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsResponse& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>Information about the allowed advertisements.</p>
   */
  inline const Aws::Vector<VirtualEdgeNetworkGatewayAllowedAdvertisement>& GetVirtualEdgeNetworkGatewayAllowedAdvertisements() const {
    return m_virtualEdgeNetworkGatewayAllowedAdvertisements;
  }
  template <typename VirtualEdgeNetworkGatewayAllowedAdvertisementsT = Aws::Vector<VirtualEdgeNetworkGatewayAllowedAdvertisement>>
  void SetVirtualEdgeNetworkGatewayAllowedAdvertisements(VirtualEdgeNetworkGatewayAllowedAdvertisementsT&& value) {
    m_virtualEdgeNetworkGatewayAllowedAdvertisementsHasBeenSet = true;
    m_virtualEdgeNetworkGatewayAllowedAdvertisements = std::forward<VirtualEdgeNetworkGatewayAllowedAdvertisementsT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayAllowedAdvertisementsT = Aws::Vector<VirtualEdgeNetworkGatewayAllowedAdvertisement>>
  DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsResponse& WithVirtualEdgeNetworkGatewayAllowedAdvertisements(
      VirtualEdgeNetworkGatewayAllowedAdvertisementsT&& value) {
    SetVirtualEdgeNetworkGatewayAllowedAdvertisements(std::forward<VirtualEdgeNetworkGatewayAllowedAdvertisementsT>(value));
    return *this;
  }
  template <typename VirtualEdgeNetworkGatewayAllowedAdvertisementsT = VirtualEdgeNetworkGatewayAllowedAdvertisement>
  DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsResponse& AddVirtualEdgeNetworkGatewayAllowedAdvertisements(
      VirtualEdgeNetworkGatewayAllowedAdvertisementsT&& value) {
    m_virtualEdgeNetworkGatewayAllowedAdvertisementsHasBeenSet = true;
    m_virtualEdgeNetworkGatewayAllowedAdvertisements.emplace_back(std::forward<VirtualEdgeNetworkGatewayAllowedAdvertisementsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token to use to retrieve the next page of results. This value is
   * <code>null</code> when there are no more results to return.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsResponse& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const ResponseMetadata& GetResponseMetadata() const { return m_responseMetadata; }
  template <typename ResponseMetadataT = ResponseMetadata>
  void SetResponseMetadata(ResponseMetadataT&& value) {
    m_responseMetadataHasBeenSet = true;
    m_responseMetadata = std::forward<ResponseMetadataT>(value);
  }
  template <typename ResponseMetadataT = ResponseMetadata>
  DescribeVirtualEdgeNetworkGatewayAllowedAdvertisementsResponse& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<VirtualEdgeNetworkGatewayAllowedAdvertisement> m_virtualEdgeNetworkGatewayAllowedAdvertisements;

  Aws::String m_nextToken;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_virtualEdgeNetworkGatewayAllowedAdvertisementsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
