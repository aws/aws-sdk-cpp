/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/ResponseMetadata.h>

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
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_GetWorkloadIdentityTemplateAttestationPolicy.html">GetWorkloadIdentityTemplateAttestationPolicy</a>
 * request. </p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/GetWorkloadIdentityTemplateAttestationPolicyResponse">AWS
 * API Reference</a></p>
 */
class GetWorkloadIdentityTemplateAttestationPolicyResult {
 public:
  AWS_IAM_API GetWorkloadIdentityTemplateAttestationPolicyResult() = default;
  AWS_IAM_API GetWorkloadIdentityTemplateAttestationPolicyResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_IAM_API GetWorkloadIdentityTemplateAttestationPolicyResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the template, echoed from the request.</p>
   */
  inline const Aws::String& GetWorkloadIdentityTemplateArn() const { return m_workloadIdentityTemplateArn; }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  void SetWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    m_workloadIdentityTemplateArnHasBeenSet = true;
    m_workloadIdentityTemplateArn = std::forward<WorkloadIdentityTemplateArnT>(value);
  }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  GetWorkloadIdentityTemplateAttestationPolicyResult& WithWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    SetWorkloadIdentityTemplateArn(std::forward<WorkloadIdentityTemplateArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template's attestation policy. A success always carries a policy.</p>
   */
  inline const Aws::String& GetAttestationPolicy() const { return m_attestationPolicy; }
  template <typename AttestationPolicyT = Aws::String>
  void SetAttestationPolicy(AttestationPolicyT&& value) {
    m_attestationPolicyHasBeenSet = true;
    m_attestationPolicy = std::forward<AttestationPolicyT>(value);
  }
  template <typename AttestationPolicyT = Aws::String>
  GetWorkloadIdentityTemplateAttestationPolicyResult& WithAttestationPolicy(AttestationPolicyT&& value) {
    SetAttestationPolicy(std::forward<AttestationPolicyT>(value));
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
  GetWorkloadIdentityTemplateAttestationPolicyResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_workloadIdentityTemplateArn;

  Aws::String m_attestationPolicy;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_workloadIdentityTemplateArnHasBeenSet = false;
  bool m_attestationPolicyHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
