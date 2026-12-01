/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/ResponseMetadata.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerConfiguration.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerDeletionStatusType.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Xml {
class XmlDocument;
}  // namespace Xml
}  // namespace Utils
namespace IAM {
namespace Model {
/**
 * <p>Contains the response to a successful <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_DeleteWorkloadIdentityProviderOutboundSigner.html">DeleteWorkloadIdentityProviderOutboundSigner</a>
 * request. </p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/DeleteWorkloadIdentityProviderOutboundSignerResponse">AWS
 * API Reference</a></p>
 */
class DeleteWorkloadIdentityProviderOutboundSignerResult {
 public:
  AWS_IAM_API DeleteWorkloadIdentityProviderOutboundSignerResult() = default;
  AWS_IAM_API DeleteWorkloadIdentityProviderOutboundSignerResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_IAM_API DeleteWorkloadIdentityProviderOutboundSignerResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The provider's Amazon Resource Name (ARN), exactly as specified in the
   * request.</p>
   */
  inline const Aws::String& GetWorkloadIdentityProviderArn() const { return m_workloadIdentityProviderArn; }
  template <typename WorkloadIdentityProviderArnT = Aws::String>
  void SetWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    m_workloadIdentityProviderArnHasBeenSet = true;
    m_workloadIdentityProviderArn = std::forward<WorkloadIdentityProviderArnT>(value);
  }
  template <typename WorkloadIdentityProviderArnT = Aws::String>
  DeleteWorkloadIdentityProviderOutboundSignerResult& WithWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    SetWorkloadIdentityProviderArn(std::forward<WorkloadIdentityProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The certificate authority whose signer was removed, exactly as specified in
   * the request.</p>
   */
  inline const WorkloadIdentityOutboundSignerConfiguration& GetOutboundSigner() const { return m_outboundSigner; }
  template <typename OutboundSignerT = WorkloadIdentityOutboundSignerConfiguration>
  void SetOutboundSigner(OutboundSignerT&& value) {
    m_outboundSignerHasBeenSet = true;
    m_outboundSigner = std::forward<OutboundSignerT>(value);
  }
  template <typename OutboundSignerT = WorkloadIdentityOutboundSignerConfiguration>
  DeleteWorkloadIdentityProviderOutboundSignerResult& WithOutboundSigner(OutboundSignerT&& value) {
    SetOutboundSigner(std::forward<OutboundSignerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the deletion. The value is <code>SUCCEEDED</code>.</p>
   */
  inline WorkloadIdentityOutboundSignerDeletionStatusType GetStatus() const { return m_status; }
  inline void SetStatus(WorkloadIdentityOutboundSignerDeletionStatusType value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DeleteWorkloadIdentityProviderOutboundSignerResult& WithStatus(WorkloadIdentityOutboundSignerDeletionStatusType value) {
    SetStatus(value);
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
  DeleteWorkloadIdentityProviderOutboundSignerResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_workloadIdentityProviderArn;

  WorkloadIdentityOutboundSignerConfiguration m_outboundSigner;

  WorkloadIdentityOutboundSignerDeletionStatusType m_status{WorkloadIdentityOutboundSignerDeletionStatusType::NOT_SET};

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_workloadIdentityProviderArnHasBeenSet = false;
  bool m_outboundSignerHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
