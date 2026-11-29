/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/Attachment.h>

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
 * <p>Describes an attachment between an SSE connect and a Cloud WAN core
 * network.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/SseConnectAttachment">AWS
 * API Reference</a></p>
 */
class SseConnectAttachment {
 public:
  AWS_NETWORKMANAGER_API SseConnectAttachment() = default;
  AWS_NETWORKMANAGER_API SseConnectAttachment(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API SseConnectAttachment& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The attachment details.</p>
   */
  inline const Attachment& GetAttachment() const { return m_attachment; }
  inline bool AttachmentHasBeenSet() const { return m_attachmentHasBeenSet; }
  template <typename AttachmentT = Attachment>
  void SetAttachment(AttachmentT&& value) {
    m_attachmentHasBeenSet = true;
    m_attachment = std::forward<AttachmentT>(value);
  }
  template <typename AttachmentT = Attachment>
  SseConnectAttachment& WithAttachment(AttachmentT&& value) {
    SetAttachment(std::forward<AttachmentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the SSE connect.</p>
   */
  inline const Aws::String& GetSseConnectArn() const { return m_sseConnectArn; }
  inline bool SseConnectArnHasBeenSet() const { return m_sseConnectArnHasBeenSet; }
  template <typename SseConnectArnT = Aws::String>
  void SetSseConnectArn(SseConnectArnT&& value) {
    m_sseConnectArnHasBeenSet = true;
    m_sseConnectArn = std::forward<SseConnectArnT>(value);
  }
  template <typename SseConnectArnT = Aws::String>
  SseConnectAttachment& WithSseConnectArn(SseConnectArnT&& value) {
    SetSseConnectArn(std::forward<SseConnectArnT>(value));
    return *this;
  }
  ///@}
 private:
  Attachment m_attachment;

  Aws::String m_sseConnectArn;
  bool m_attachmentHasBeenSet = false;
  bool m_sseConnectArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
