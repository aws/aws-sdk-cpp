/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManagerRequest.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace NetworkManager {
namespace Model {

/**
 */
class DeleteSseConnectRequest : public NetworkManagerRequest {
 public:
  AWS_NETWORKMANAGER_API DeleteSseConnectRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteSseConnect"; }

  AWS_NETWORKMANAGER_API Aws::String SerializePayload() const override;

  AWS_NETWORKMANAGER_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The ID of the SSE connect to delete.</p>
   */
  inline const Aws::String& GetSseConnectId() const { return m_sseConnectId; }
  inline bool SseConnectIdHasBeenSet() const { return m_sseConnectIdHasBeenSet; }
  template <typename SseConnectIdT = Aws::String>
  void SetSseConnectId(SseConnectIdT&& value) {
    m_sseConnectIdHasBeenSet = true;
    m_sseConnectId = std::forward<SseConnectIdT>(value);
  }
  template <typename SseConnectIdT = Aws::String>
  DeleteSseConnectRequest& WithSseConnectId(SseConnectIdT&& value) {
    SetSseConnectId(std::forward<SseConnectIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Checks whether you have the required permissions for the action, without
   * actually making the request, and provides an error response. If you have the
   * required permissions, the error response is <code>DryRunOperation</code>.
   * Otherwise, it is <code>AccessDeniedException</code>.</p>
   */
  inline bool GetDryRun() const { return m_dryRun; }
  inline bool DryRunHasBeenSet() const { return m_dryRunHasBeenSet; }
  inline void SetDryRun(bool value) {
    m_dryRunHasBeenSet = true;
    m_dryRun = value;
  }
  inline DeleteSseConnectRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_sseConnectId;

  bool m_dryRun{false};
  bool m_sseConnectIdHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
