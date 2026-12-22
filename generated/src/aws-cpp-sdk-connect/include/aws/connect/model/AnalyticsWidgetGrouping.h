/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Connect {
namespace Model {

/**
 * <p>A grouping of the widget data.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsWidgetGrouping">AWS
 * API Reference</a></p>
 */
class AnalyticsWidgetGrouping {
 public:
  AWS_CONNECT_API AnalyticsWidgetGrouping() = default;
  AWS_CONNECT_API AnalyticsWidgetGrouping(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsWidgetGrouping& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identifier of the grouping.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  AnalyticsWidgetGrouping& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display properties of the grouping, as a JSON string.</p> <ul> <li> <p>
   * <code>RenderForm</code>: The way the grouping will be rendered. Valid values
   * are: <code>TEXT</code> | <code>LINK</code>.</p> </li> </ul>
   */
  inline const Aws::String& GetDisplayProperties() const { return m_displayProperties; }
  inline bool DisplayPropertiesHasBeenSet() const { return m_displayPropertiesHasBeenSet; }
  template <typename DisplayPropertiesT = Aws::String>
  void SetDisplayProperties(DisplayPropertiesT&& value) {
    m_displayPropertiesHasBeenSet = true;
    m_displayProperties = std::forward<DisplayPropertiesT>(value);
  }
  template <typename DisplayPropertiesT = Aws::String>
  AnalyticsWidgetGrouping& WithDisplayProperties(DisplayPropertiesT&& value) {
    SetDisplayProperties(std::forward<DisplayPropertiesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_displayProperties;
  bool m_idHasBeenSet = false;
  bool m_displayPropertiesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
