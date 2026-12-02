/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/SseConnectTransitGatewayAttachmentStateReasonCode.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace NetworkManager {
namespace Model {

/**
 * <p>Describes the reason for the state of an SSE connect transit gateway
 * attachment.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/SseConnectTransitGatewayAttachmentStateReason">AWS
 * API Reference</a></p>
 */
class SseConnectTransitGatewayAttachmentStateReason {
 public:
  AWS_NETWORKMANAGER_API SseConnectTransitGatewayAttachmentStateReason() = default;
  AWS_NETWORKMANAGER_API SseConnectTransitGatewayAttachmentStateReason(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API SseConnectTransitGatewayAttachmentStateReason& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The reason code. <code>TRANSIT_GATEWAY_OWNER_REJECTED</code> means that the
   * transit gateway owner rejected the attachment.</p>
   */
  inline SseConnectTransitGatewayAttachmentStateReasonCode GetCode() const { return m_code; }
  inline bool CodeHasBeenSet() const { return m_codeHasBeenSet; }
  inline void SetCode(SseConnectTransitGatewayAttachmentStateReasonCode value) {
    m_codeHasBeenSet = true;
    m_code = value;
  }
  inline SseConnectTransitGatewayAttachmentStateReason& WithCode(SseConnectTransitGatewayAttachmentStateReasonCode value) {
    SetCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A message that describes the reason for the state.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  SseConnectTransitGatewayAttachmentStateReason& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  SseConnectTransitGatewayAttachmentStateReasonCode m_code{SseConnectTransitGatewayAttachmentStateReasonCode::NOT_SET};

  Aws::String m_message;
  bool m_codeHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
