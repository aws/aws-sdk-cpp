/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/ControlPlaneAttributeFilter.h>
#include <aws/connect/model/TaskTemplateAttributeFilter.h>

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
 * <p>Filters to be applied to search results.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/TaskTemplateSearchFilter">AWS
 * API Reference</a></p>
 */
class TaskTemplateSearchFilter {
 public:
  AWS_CONNECT_API TaskTemplateSearchFilter() = default;
  AWS_CONNECT_API TaskTemplateSearchFilter(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API TaskTemplateSearchFilter& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const ControlPlaneAttributeFilter& GetAttributeFilter() const { return m_attributeFilter; }
  inline bool AttributeFilterHasBeenSet() const { return m_attributeFilterHasBeenSet; }
  template <typename AttributeFilterT = ControlPlaneAttributeFilter>
  void SetAttributeFilter(AttributeFilterT&& value) {
    m_attributeFilterHasBeenSet = true;
    m_attributeFilter = std::forward<AttributeFilterT>(value);
  }
  template <typename AttributeFilterT = ControlPlaneAttributeFilter>
  TaskTemplateSearchFilter& WithAttributeFilter(AttributeFilterT&& value) {
    SetAttributeFilter(std::forward<AttributeFilterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An object that can be used to specify Tag conditions inside the
   * <code>SearchFilter</code>.</p> <p>This accepts an <code>OR</code> of
   * <code>AND</code> input, expressed as a list of lists, where:</p> <ul> <li>
   * <p>The top level list specifies conditions that need to be applied with
   * <code>OR</code> operator.</p> </li> <li> <p>The inner list specifies conditions
   * that need to be applied with <code>AND</code> operator.</p> </li> </ul>
   * <p>Only one of <code>AttributeFilter</code> or
   * <code>TaskTemplateAttributeFilter</code> can be specified in the
   * <code>SearchFilter</code>. A combination of both is not supported.</p>
   */
  inline const TaskTemplateAttributeFilter& GetTaskTemplateAttributeFilter() const { return m_taskTemplateAttributeFilter; }
  inline bool TaskTemplateAttributeFilterHasBeenSet() const { return m_taskTemplateAttributeFilterHasBeenSet; }
  template <typename TaskTemplateAttributeFilterT = TaskTemplateAttributeFilter>
  void SetTaskTemplateAttributeFilter(TaskTemplateAttributeFilterT&& value) {
    m_taskTemplateAttributeFilterHasBeenSet = true;
    m_taskTemplateAttributeFilter = std::forward<TaskTemplateAttributeFilterT>(value);
  }
  template <typename TaskTemplateAttributeFilterT = TaskTemplateAttributeFilter>
  TaskTemplateSearchFilter& WithTaskTemplateAttributeFilter(TaskTemplateAttributeFilterT&& value) {
    SetTaskTemplateAttributeFilter(std::forward<TaskTemplateAttributeFilterT>(value));
    return *this;
  }
  ///@}
 private:
  ControlPlaneAttributeFilter m_attributeFilter;

  TaskTemplateAttributeFilter m_taskTemplateAttributeFilter;
  bool m_attributeFilterHasBeenSet = false;
  bool m_taskTemplateAttributeFilterHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
