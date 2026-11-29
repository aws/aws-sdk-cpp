/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryNotificationDeliveryStatusCode.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>The latest verification or delivery outcome for the configured
 * topic.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryNotificationDeliveryStatus">AWS
 * API Reference</a></p>
 */
class InventoryNotificationDeliveryStatus {
 public:
  AWS_ACM_API InventoryNotificationDeliveryStatus() = default;
  AWS_ACM_API InventoryNotificationDeliveryStatus(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryNotificationDeliveryStatus& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The latest outcome.</p>
   */
  inline InventoryNotificationDeliveryStatusCode GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(InventoryNotificationDeliveryStatusCode value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline InventoryNotificationDeliveryStatus& WithStatus(InventoryNotificationDeliveryStatusCode value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When Status last changed. Can be absent while PENDING_VERIFICATION.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  InventoryNotificationDeliveryStatus& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why verification or delivery failed. Present only for VERIFICATION_FAILED and
   * DELIVERY_FAILED.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  InventoryNotificationDeliveryStatus& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  InventoryNotificationDeliveryStatusCode m_status{InventoryNotificationDeliveryStatusCode::NOT_SET};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_message;
  bool m_statusHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
