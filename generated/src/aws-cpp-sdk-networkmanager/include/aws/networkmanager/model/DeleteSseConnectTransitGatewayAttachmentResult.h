/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/SseConnectTransitGatewayAttachment.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace NetworkManager {
namespace Model {
class DeleteSseConnectTransitGatewayAttachmentResult {
 public:
  AWS_NETWORKMANAGER_API DeleteSseConnectTransitGatewayAttachmentResult() = default;
  AWS_NETWORKMANAGER_API DeleteSseConnectTransitGatewayAttachmentResult(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_NETWORKMANAGER_API DeleteSseConnectTransitGatewayAttachmentResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Information about the SSE connect transit gateway attachment.</p>
   */
  inline const SseConnectTransitGatewayAttachment& GetSseConnectTransitGatewayAttachment() const {
    return m_sseConnectTransitGatewayAttachment;
  }
  template <typename SseConnectTransitGatewayAttachmentT = SseConnectTransitGatewayAttachment>
  void SetSseConnectTransitGatewayAttachment(SseConnectTransitGatewayAttachmentT&& value) {
    m_sseConnectTransitGatewayAttachmentHasBeenSet = true;
    m_sseConnectTransitGatewayAttachment = std::forward<SseConnectTransitGatewayAttachmentT>(value);
  }
  template <typename SseConnectTransitGatewayAttachmentT = SseConnectTransitGatewayAttachment>
  DeleteSseConnectTransitGatewayAttachmentResult& WithSseConnectTransitGatewayAttachment(SseConnectTransitGatewayAttachmentT&& value) {
    SetSseConnectTransitGatewayAttachment(std::forward<SseConnectTransitGatewayAttachmentT>(value));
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
  DeleteSseConnectTransitGatewayAttachmentResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  SseConnectTransitGatewayAttachment m_sseConnectTransitGatewayAttachment;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_sseConnectTransitGatewayAttachmentHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
