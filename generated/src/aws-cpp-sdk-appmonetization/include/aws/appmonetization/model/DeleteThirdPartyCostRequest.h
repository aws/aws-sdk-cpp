/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace AppMonetization {
namespace Model {

/**
 * <p>Input for DeleteThirdPartyCost. This operation carries no scope selector: it
 * always addresses the live app. Third-party cost is app-level configuration and
 * is not scoped to the sandbox.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/DeleteThirdPartyCostRequest">AWS
 * API Reference</a></p>
 */
class DeleteThirdPartyCostRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API DeleteThirdPartyCostRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteThirdPartyCost"; }

  AWS_APPMONETIZATION_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the app.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  DeleteThirdPartyCostRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the cost to remove.</p>
   */
  inline const Aws::String& GetCostId() const { return m_costId; }
  inline bool CostIdHasBeenSet() const { return m_costIdHasBeenSet; }
  template <typename CostIdT = Aws::String>
  void SetCostId(CostIdT&& value) {
    m_costIdHasBeenSet = true;
    m_costId = std::forward<CostIdT>(value);
  }
  template <typename CostIdT = Aws::String>
  DeleteThirdPartyCostRequest& WithCostId(CostIdT&& value) {
    SetCostId(std::forward<CostIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_costId;
  bool m_appIdHasBeenSet = false;
  bool m_costIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
