/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/ResponseMetadata.h>
#include <aws/ec2/model/VolumeFailoverInfo.h>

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
class FailoverVolumesResponse {
 public:
  AWS_EC2_API FailoverVolumesResponse() = default;
  AWS_EC2_API FailoverVolumesResponse(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_EC2_API FailoverVolumesResponse& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The failover details for each volume that was failed over, including its
   * volume ID and the Availability Zones that it failed over from and to.</p>
   */
  inline const Aws::Vector<VolumeFailoverInfo>& GetVolumeFailovers() const { return m_volumeFailovers; }
  template <typename VolumeFailoversT = Aws::Vector<VolumeFailoverInfo>>
  void SetVolumeFailovers(VolumeFailoversT&& value) {
    m_volumeFailoversHasBeenSet = true;
    m_volumeFailovers = std::forward<VolumeFailoversT>(value);
  }
  template <typename VolumeFailoversT = Aws::Vector<VolumeFailoverInfo>>
  FailoverVolumesResponse& WithVolumeFailovers(VolumeFailoversT&& value) {
    SetVolumeFailovers(std::forward<VolumeFailoversT>(value));
    return *this;
  }
  template <typename VolumeFailoversT = VolumeFailoverInfo>
  FailoverVolumesResponse& AddVolumeFailovers(VolumeFailoversT&& value) {
    m_volumeFailoversHasBeenSet = true;
    m_volumeFailovers.emplace_back(std::forward<VolumeFailoversT>(value));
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
  FailoverVolumesResponse& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<VolumeFailoverInfo> m_volumeFailovers;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_volumeFailoversHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
