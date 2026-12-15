/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/securityhub/SecurityHubRequest.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
#include <aws/securityhub/model/SecurityHubPlan.h>

#include <utility>

namespace Aws {
namespace SecurityHub {
namespace Model {

/**
 */
class EnableSecurityHubV2Request : public SecurityHubRequest {
 public:
  AWS_SECURITYHUB_API EnableSecurityHubV2Request() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "EnableSecurityHubV2"; }

  AWS_SECURITYHUB_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The tags to add to the hub V2 resource when you enable Security Hub.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  EnableSecurityHubV2Request& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  EnableSecurityHubV2Request& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Security Hub plan to enable for the account in the current Amazon Web
   * Services Region. Valid values are the following:</p> <ul> <li> <p>
   * <code>SECURITYHUB</code> - The standard Security Hub plan.</p> </li> <li> <p>
   * <code>SECURITYHUB_ESSENTIALS</code> - The Security Hub Essentials plan, which
   * includes opt-in capabilities you can use, such as network scanning
   * (<code>NETWORK_SCANNING</code>), that aren't available with the
   * <code>SECURITYHUB</code> plan.</p> </li> </ul> <p>If you omit this parameter,
   * the default is <code>SECURITYHUB_ESSENTIALS</code>.</p> <p>If Security Hub is
   * already enabled with a different plan, the request fails with a
   * <code>ConflictException</code>. To change the plan of an enabled account, use
   * <code>UpdateSecurityHubV2</code>. If an organization policy sets a plan for the
   * account in the current Amazon Web Services Region, the plan that you specify
   * must match it.</p>
   */
  inline SecurityHubPlan GetSecurityHubPlan() const { return m_securityHubPlan; }
  inline bool SecurityHubPlanHasBeenSet() const { return m_securityHubPlanHasBeenSet; }
  inline void SetSecurityHubPlan(SecurityHubPlan value) {
    m_securityHubPlanHasBeenSet = true;
    m_securityHubPlan = value;
  }
  inline EnableSecurityHubV2Request& WithSecurityHubPlan(SecurityHubPlan value) {
    SetSecurityHubPlan(value);
    return *this;
  }
  ///@}
 private:
  Aws::Map<Aws::String, Aws::String> m_tags;

  SecurityHubPlan m_securityHubPlan{SecurityHubPlan::NOT_SET};
  bool m_tagsHasBeenSet = false;
  bool m_securityHubPlanHasBeenSet = false;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
