/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/ConnectRequest.h>
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsWidgetStatus.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Connect {
namespace Model {

/**
 */
class UpdateAnalyticsWidgetMetadataRequest : public ConnectRequest {
 public:
  AWS_CONNECT_API UpdateAnalyticsWidgetMetadataRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateAnalyticsWidgetMetadata"; }

  AWS_CONNECT_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier of the Connect Customer instance. You can <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/find-instance-arn.html">find
   * the instance ID</a> in the Amazon Resource Name (ARN) of the instance.</p>
   */
  inline const Aws::String& GetInstanceId() const { return m_instanceId; }
  inline bool InstanceIdHasBeenSet() const { return m_instanceIdHasBeenSet; }
  template <typename InstanceIdT = Aws::String>
  void SetInstanceId(InstanceIdT&& value) {
    m_instanceIdHasBeenSet = true;
    m_instanceId = std::forward<InstanceIdT>(value);
  }
  template <typename InstanceIdT = Aws::String>
  UpdateAnalyticsWidgetMetadataRequest& WithInstanceId(InstanceIdT&& value) {
    SetInstanceId(std::forward<InstanceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the widget to update.</p>
   */
  inline const Aws::String& GetWidgetId() const { return m_widgetId; }
  inline bool WidgetIdHasBeenSet() const { return m_widgetIdHasBeenSet; }
  template <typename WidgetIdT = Aws::String>
  void SetWidgetId(WidgetIdT&& value) {
    m_widgetIdHasBeenSet = true;
    m_widgetId = std::forward<WidgetIdT>(value);
  }
  template <typename WidgetIdT = Aws::String>
  UpdateAnalyticsWidgetMetadataRequest& WithWidgetId(WidgetIdT&& value) {
    SetWidgetId(std::forward<WidgetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated name of the widget.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateAnalyticsWidgetMetadataRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated description of the widget.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateAnalyticsWidgetMetadataRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated status of the widget. Valid values: <code>PUBLISHED</code> |
   * <code>SAVED</code>.</p>
   */
  inline AnalyticsWidgetStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AnalyticsWidgetStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline UpdateAnalyticsWidgetMetadataRequest& WithStatus(AnalyticsWidgetStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_instanceId;

  Aws::String m_widgetId;

  Aws::String m_name;

  Aws::String m_description;

  AnalyticsWidgetStatus m_status{AnalyticsWidgetStatus::NOT_SET};
  bool m_instanceIdHasBeenSet = false;
  bool m_widgetIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
