/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
class ListSseConnectTransitGatewayAttachmentsResult {
 public:
  AWS_NETWORKMANAGER_API ListSseConnectTransitGatewayAttachmentsResult() = default;
  AWS_NETWORKMANAGER_API ListSseConnectTransitGatewayAttachmentsResult(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_NETWORKMANAGER_API ListSseConnectTransitGatewayAttachmentsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The SSE connect transit gateway attachments.</p>
   */
  inline const Aws::Vector<SseConnectTransitGatewayAttachment>& GetSseConnectTransitGatewayAttachments() const {
    return m_sseConnectTransitGatewayAttachments;
  }
  template <typename SseConnectTransitGatewayAttachmentsT = Aws::Vector<SseConnectTransitGatewayAttachment>>
  void SetSseConnectTransitGatewayAttachments(SseConnectTransitGatewayAttachmentsT&& value) {
    m_sseConnectTransitGatewayAttachmentsHasBeenSet = true;
    m_sseConnectTransitGatewayAttachments = std::forward<SseConnectTransitGatewayAttachmentsT>(value);
  }
  template <typename SseConnectTransitGatewayAttachmentsT = Aws::Vector<SseConnectTransitGatewayAttachment>>
  ListSseConnectTransitGatewayAttachmentsResult& WithSseConnectTransitGatewayAttachments(SseConnectTransitGatewayAttachmentsT&& value) {
    SetSseConnectTransitGatewayAttachments(std::forward<SseConnectTransitGatewayAttachmentsT>(value));
    return *this;
  }
  template <typename SseConnectTransitGatewayAttachmentsT = SseConnectTransitGatewayAttachment>
  ListSseConnectTransitGatewayAttachmentsResult& AddSseConnectTransitGatewayAttachments(SseConnectTransitGatewayAttachmentsT&& value) {
    m_sseConnectTransitGatewayAttachmentsHasBeenSet = true;
    m_sseConnectTransitGatewayAttachments.emplace_back(std::forward<SseConnectTransitGatewayAttachmentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token for the next page of results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListSseConnectTransitGatewayAttachmentsResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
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
  ListSseConnectTransitGatewayAttachmentsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<SseConnectTransitGatewayAttachment> m_sseConnectTransitGatewayAttachments;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_sseConnectTransitGatewayAttachmentsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
