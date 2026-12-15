/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/securityhub/SecurityHubRequest.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
#include <aws/securityhub/model/SecurityHubPlan.h>

#include <utility>

namespace Aws {
namespace SecurityHub {
namespace Model {

/**
 */
class UpdateSecurityHubV2Request : public SecurityHubRequest {
 public:
  AWS_SECURITYHUB_API UpdateSecurityHubV2Request() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateSecurityHubV2"; }

  AWS_SECURITYHUB_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The Security Hub plan to use for the account in the current Amazon Web
   * Services Region. Valid values are the following:</p> <ul> <li> <p>
   * <code>SECURITYHUB</code> - The standard Security Hub plan.</p> </li> <li> <p>
   * <code>SECURITYHUB_ESSENTIALS</code> - The Security Hub Essentials plan, which
   * includes opt-in capabilities you can use, such as network scanning
   * (<code>NETWORK_SCANNING</code>), that aren't available with the
   * <code>SECURITYHUB</code> plan.</p> </li> </ul>
   */
  inline SecurityHubPlan GetSecurityHubPlan() const { return m_securityHubPlan; }
  inline bool SecurityHubPlanHasBeenSet() const { return m_securityHubPlanHasBeenSet; }
  inline void SetSecurityHubPlan(SecurityHubPlan value) {
    m_securityHubPlanHasBeenSet = true;
    m_securityHubPlan = value;
  }
  inline UpdateSecurityHubV2Request& WithSecurityHubPlan(SecurityHubPlan value) {
    SetSecurityHubPlan(value);
    return *this;
  }
  ///@}
 private:
  SecurityHubPlan m_securityHubPlan{SecurityHubPlan::NOT_SET};
  bool m_securityHubPlanHasBeenSet = false;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
