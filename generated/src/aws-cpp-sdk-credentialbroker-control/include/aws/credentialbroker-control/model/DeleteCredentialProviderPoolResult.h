/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/Status.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace CredentialBrokerControl {
namespace Model {
class DeleteCredentialProviderPoolResult {
 public:
  AWS_CREDENTIALBROKERCONTROL_API DeleteCredentialProviderPoolResult() = default;
  AWS_CREDENTIALBROKERCONTROL_API DeleteCredentialProviderPoolResult(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CREDENTIALBROKERCONTROL_API DeleteCredentialProviderPoolResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Amazon Resource Name of a credential provider pool. Service-generated and
   * stable for the life of the pool. Use it in IAM policies and anywhere an
   * operation accepts a pool identifier.</p>
   */
  inline const Aws::String& GetCredentialProviderPoolArn() const { return m_credentialProviderPoolArn; }
  template <typename CredentialProviderPoolArnT = Aws::String>
  void SetCredentialProviderPoolArn(CredentialProviderPoolArnT&& value) {
    m_credentialProviderPoolArnHasBeenSet = true;
    m_credentialProviderPoolArn = std::forward<CredentialProviderPoolArnT>(value);
  }
  template <typename CredentialProviderPoolArnT = Aws::String>
  DeleteCredentialProviderPoolResult& WithCredentialProviderPoolArn(CredentialProviderPoolArnT&& value) {
    SetCredentialProviderPoolArn(std::forward<CredentialProviderPoolArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Service-generated identifier of a credential provider pool. Opaque and stable
   * for the life of the pool. Accepted anywhere an operation takes a pool
   * identifier, in place of the pool's ARN.</p>
   */
  inline const Aws::String& GetCredentialProviderPoolId() const { return m_credentialProviderPoolId; }
  template <typename CredentialProviderPoolIdT = Aws::String>
  void SetCredentialProviderPoolId(CredentialProviderPoolIdT&& value) {
    m_credentialProviderPoolIdHasBeenSet = true;
    m_credentialProviderPoolId = std::forward<CredentialProviderPoolIdT>(value);
  }
  template <typename CredentialProviderPoolIdT = Aws::String>
  DeleteCredentialProviderPoolResult& WithCredentialProviderPoolId(CredentialProviderPoolIdT&& value) {
    SetCredentialProviderPoolId(std::forward<CredentialProviderPoolIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Delete is asynchronous; the pool transitions to DELETING.</p>
   */
  inline Status GetStatus() const { return m_status; }
  inline void SetStatus(Status value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DeleteCredentialProviderPoolResult& WithStatus(Status value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  DeleteCredentialProviderPoolResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_credentialProviderPoolArn;

  Aws::String m_credentialProviderPoolId;

  Status m_status{Status::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_credentialProviderPoolArnHasBeenSet = false;
  bool m_credentialProviderPoolIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
