/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/devops-agent/DevOpsAgent_EXPORTS.h>
#include <aws/devops-agent/model/NotificationDeliveryStatus.h>
#include <aws/devops-agent/model/NotificationFilter.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace DevOpsAgent {
namespace Model {

/**
 * <p>Controls the notifications that AWS DevOps Agent posts to an integration:
 * whether it posts, and which investigations it posts. An association without a
 * notification policy receives every notification.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/devops-agent-2026-01-01/NotificationPolicy">AWS
 * API Reference</a></p>
 */
class NotificationPolicy {
 public:
  AWS_DEVOPSAGENT_API NotificationPolicy() = default;
  AWS_DEVOPSAGENT_API NotificationPolicy(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEVOPSAGENT_API NotificationPolicy& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEVOPSAGENT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether AWS DevOps Agent posts notifications to the integration.
   * <code>DISABLED</code> stops investigation updates, mitigation updates, custom
   * agent notifications and triage notices. If you omit this field, notifications
   * are on.</p>
   */
  inline NotificationDeliveryStatus GetDelivery() const { return m_delivery; }
  inline bool DeliveryHasBeenSet() const { return m_deliveryHasBeenSet; }
  inline void SetDelivery(NotificationDeliveryStatus value) {
    m_deliveryHasBeenSet = true;
    m_delivery = value;
  }
  inline NotificationPolicy& WithDelivery(NotificationDeliveryStatus value) {
    SetDelivery(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Chooses which investigations post to the integration. A post goes to the
   * integration only when it matches every field that you set. If you omit this
   * field, every investigation posts. The filter doesn't apply to custom agent
   * notifications.</p>
   */
  inline const NotificationFilter& GetFilter() const { return m_filter; }
  inline bool FilterHasBeenSet() const { return m_filterHasBeenSet; }
  template <typename FilterT = NotificationFilter>
  void SetFilter(FilterT&& value) {
    m_filterHasBeenSet = true;
    m_filter = std::forward<FilterT>(value);
  }
  template <typename FilterT = NotificationFilter>
  NotificationPolicy& WithFilter(FilterT&& value) {
    SetFilter(std::forward<FilterT>(value));
    return *this;
  }
  ///@}
 private:
  NotificationDeliveryStatus m_delivery{NotificationDeliveryStatus::NOT_SET};

  NotificationFilter m_filter;
  bool m_deliveryHasBeenSet = false;
  bool m_filterHasBeenSet = false;
};

}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
