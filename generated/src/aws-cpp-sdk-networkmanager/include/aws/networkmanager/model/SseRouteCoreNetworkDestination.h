/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>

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
 * <p>Describes a core network route destination.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/SseRouteCoreNetworkDestination">AWS
 * API Reference</a></p>
 */
class SseRouteCoreNetworkDestination {
 public:
  AWS_NETWORKMANAGER_API SseRouteCoreNetworkDestination() = default;
  AWS_NETWORKMANAGER_API SseRouteCoreNetworkDestination(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API SseRouteCoreNetworkDestination& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the SSE connect core network attachment.</p>
   */
  inline const Aws::String& GetSseConnectCoreNetworkAttachmentId() const { return m_sseConnectCoreNetworkAttachmentId; }
  inline bool SseConnectCoreNetworkAttachmentIdHasBeenSet() const { return m_sseConnectCoreNetworkAttachmentIdHasBeenSet; }
  template <typename SseConnectCoreNetworkAttachmentIdT = Aws::String>
  void SetSseConnectCoreNetworkAttachmentId(SseConnectCoreNetworkAttachmentIdT&& value) {
    m_sseConnectCoreNetworkAttachmentIdHasBeenSet = true;
    m_sseConnectCoreNetworkAttachmentId = std::forward<SseConnectCoreNetworkAttachmentIdT>(value);
  }
  template <typename SseConnectCoreNetworkAttachmentIdT = Aws::String>
  SseRouteCoreNetworkDestination& WithSseConnectCoreNetworkAttachmentId(SseConnectCoreNetworkAttachmentIdT&& value) {
    SetSseConnectCoreNetworkAttachmentId(std::forward<SseConnectCoreNetworkAttachmentIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sseConnectCoreNetworkAttachmentId;
  bool m_sseConnectCoreNetworkAttachmentIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
