/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/SseConnectAttachment.h>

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
class CreateSseConnectAttachmentResult {
 public:
  AWS_NETWORKMANAGER_API CreateSseConnectAttachmentResult() = default;
  AWS_NETWORKMANAGER_API CreateSseConnectAttachmentResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_NETWORKMANAGER_API CreateSseConnectAttachmentResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Information about the SSE connect core network attachment.</p>
   */
  inline const SseConnectAttachment& GetSseConnectAttachment() const { return m_sseConnectAttachment; }
  template <typename SseConnectAttachmentT = SseConnectAttachment>
  void SetSseConnectAttachment(SseConnectAttachmentT&& value) {
    m_sseConnectAttachmentHasBeenSet = true;
    m_sseConnectAttachment = std::forward<SseConnectAttachmentT>(value);
  }
  template <typename SseConnectAttachmentT = SseConnectAttachment>
  CreateSseConnectAttachmentResult& WithSseConnectAttachment(SseConnectAttachmentT&& value) {
    SetSseConnectAttachment(std::forward<SseConnectAttachmentT>(value));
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
  CreateSseConnectAttachmentResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  SseConnectAttachment m_sseConnectAttachment;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_sseConnectAttachmentHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
