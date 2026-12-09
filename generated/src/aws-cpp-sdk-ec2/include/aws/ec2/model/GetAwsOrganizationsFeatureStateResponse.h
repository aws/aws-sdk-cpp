/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/AwsOrganizationsFeature.h>
#include <aws/ec2/model/AwsOrganizationsFeatureStateValue.h>
#include <aws/ec2/model/ResponseMetadata.h>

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
class GetAwsOrganizationsFeatureStateResponse {
 public:
  AWS_EC2_API GetAwsOrganizationsFeatureStateResponse() = default;
  AWS_EC2_API GetAwsOrganizationsFeatureStateResponse(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_EC2_API GetAwsOrganizationsFeatureStateResponse& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The feature whose state is returned.</p>
   */
  inline AwsOrganizationsFeature GetFeature() const { return m_feature; }
  inline void SetFeature(AwsOrganizationsFeature value) {
    m_featureHasBeenSet = true;
    m_feature = value;
  }
  inline GetAwsOrganizationsFeatureStateResponse& WithFeature(AwsOrganizationsFeature value) {
    SetFeature(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the feature in the specified Amazon Web Services Region.</p>
   */
  inline AwsOrganizationsFeatureStateValue GetState() const { return m_state; }
  inline void SetState(AwsOrganizationsFeatureStateValue value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline GetAwsOrganizationsFeatureStateResponse& WithState(AwsOrganizationsFeatureStateValue value) {
    SetState(value);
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
  GetAwsOrganizationsFeatureStateResponse& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  AwsOrganizationsFeature m_feature{AwsOrganizationsFeature::NOT_SET};

  AwsOrganizationsFeatureStateValue m_state{AwsOrganizationsFeatureStateValue::NOT_SET};

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_featureHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
