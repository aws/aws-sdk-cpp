/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class DeleteNetworkConnectorRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API DeleteNetworkConnectorRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteNetworkConnector"; }

  AWS_AMPLIFYGEN3_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the network connector.</p>
   */
  inline const Aws::String& GetNetworkConnectorName() const { return m_networkConnectorName; }
  inline bool NetworkConnectorNameHasBeenSet() const { return m_networkConnectorNameHasBeenSet; }
  template <typename NetworkConnectorNameT = Aws::String>
  void SetNetworkConnectorName(NetworkConnectorNameT&& value) {
    m_networkConnectorNameHasBeenSet = true;
    m_networkConnectorName = std::forward<NetworkConnectorNameT>(value);
  }
  template <typename NetworkConnectorNameT = Aws::String>
  DeleteNetworkConnectorRequest& WithNetworkConnectorName(NetworkConnectorNameT&& value) {
    SetNetworkConnectorName(std::forward<NetworkConnectorNameT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkConnectorName;
  bool m_networkConnectorNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
