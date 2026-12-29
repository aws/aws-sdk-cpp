/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsStringConditionComparison.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>A condition on a string value.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsStringFilterCondition">AWS
 * API Reference</a></p>
 */
class AnalyticsStringFilterCondition {
 public:
  AWS_CONNECT_API AnalyticsStringFilterCondition() = default;
  AWS_CONNECT_API AnalyticsStringFilterCondition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsStringFilterCondition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The filter key.</p> <p>Valid filter keys: <code>AGENT</code> |
   * <code>AGENT_STATUS</code> | <code>AI_AGENT_NAME</code> |
   * <code>AI_AGENT_TYPE</code> | <code>AI_PROMPT_TYPE</code> |
   * <code>AI_TOOL_NAME</code> | <code>AI_USE_CASE</code> |
   * <code>AGENT_HIERARCHY_LEVEL_ONE</code> | <code>AGENT_HIERARCHY_LEVEL_TWO</code>
   * | <code>AGENT_HIERARCHY_LEVEL_THREE</code> |
   * <code>AGENT_HIERARCHY_LEVEL_FOUR</code> |
   * <code>AGENT_HIERARCHY_LEVEL_FIVE</code> | <code>ASSIGNED_USER</code> |
   * <code>BOT_ID</code> | <code>BOT_LOCALE</code> | <code>BOT_VERSION</code> |
   * <code>CAMPAIGN</code> | <code>CAMPAIGN_DELIVERY_EVENT_TYPE</code> |
   * <code>CASE_STATUS</code> | <code>CASE_TEMPLATE_ARN</code> | <code>CHANNEL</code>
   * | <code>CONTACT_CATEGORY</code> | <code>CONTACT_STATE</code> |
   * <code>contact/segmentAttributes/connect:Subtype</code> |
   * <code>contact/segmentAttributes/connect:ValidationTestType</code> |
   * <code>contact/segmentAttributes/connect:WorkloadType</code> |
   * <code>CURRENT_AGENT_ADHERENCE_STATUS</code> |
   * <code>CURRENT_AGENT_SCHEDULED_ACTIVITY</code> |
   * <code>DELIVERY_DISPOSITION</code> | <code>EMAIL_ADDRESS</code> |
   * <code>EVALUATED_PARTICIPANT_ID</code> | <code>EVALUATED_PARTICIPANT_TYPE</code>
   * | <code>EVALUATION_FORM</code> | <code>EVALUATION_QUESTION</code> |
   * <code>EVALUATION_SECTION</code> | <code>EVALUATION_SOURCE</code> |
   * <code>EVALUATOR_ID</code> | <code>FLOW_TYPE</code> |
   * <code>FLOWS_MODULE_RESOURCE_ID</code> | <code>FLOWS_RESOURCE_ID</code> |
   * <code>INITIATING_FLOW</code> | <code>LAST_UPDATED_USER</code> |
   * <code>LIFETIME_VALUE</code> | <code>PERFORMED_BY_USER_ARN</code> |
   * <code>QUEUE</code> | <code>REPEAT_CALLER</code> | <code>ROUTING_PROFILE</code> |
   * <code>ROUTING_STEP_EXPRESSION</code> | <code>SLA_NAME</code> |
   * <code>SLA_STATUS</code> | <code>TELEPHONE_NUMBER</code> | <code>TEST_CASE</code>
   * | <code>TEST_CASE_EXECUTION_RESULT</code> | </p> <p> Other valid values include
   * user defined predefined attribute keys that have been enabled to be used for
   * analytics.</p>
   */
  inline const Aws::String& GetKey() const { return m_key; }
  inline bool KeyHasBeenSet() const { return m_keyHasBeenSet; }
  template <typename KeyT = Aws::String>
  void SetKey(KeyT&& value) {
    m_keyHasBeenSet = true;
    m_key = std::forward<KeyT>(value);
  }
  template <typename KeyT = Aws::String>
  AnalyticsStringFilterCondition& WithKey(KeyT&& value) {
    SetKey(std::forward<KeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The comparison operator. Valid values: <code>MATCHES_ANY</code> |
   * <code>NOT_EXISTS</code>.</p>
   */
  inline AnalyticsStringConditionComparison GetComparison() const { return m_comparison; }
  inline bool ComparisonHasBeenSet() const { return m_comparisonHasBeenSet; }
  inline void SetComparison(AnalyticsStringConditionComparison value) {
    m_comparisonHasBeenSet = true;
    m_comparison = value;
  }
  inline AnalyticsStringFilterCondition& WithComparison(AnalyticsStringConditionComparison value) {
    SetComparison(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The values to compare against.</p>
   */
  inline const Aws::Vector<Aws::String>& GetValues() const { return m_values; }
  inline bool ValuesHasBeenSet() const { return m_valuesHasBeenSet; }
  template <typename ValuesT = Aws::Vector<Aws::String>>
  void SetValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values = std::forward<ValuesT>(value);
  }
  template <typename ValuesT = Aws::Vector<Aws::String>>
  AnalyticsStringFilterCondition& WithValues(ValuesT&& value) {
    SetValues(std::forward<ValuesT>(value));
    return *this;
  }
  template <typename ValuesT = Aws::String>
  AnalyticsStringFilterCondition& AddValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values.emplace_back(std::forward<ValuesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the filter key. Valid values: <code>PROFICIENCY</code>.</p>
   */
  inline const Aws::String& GetFilterKeyType() const { return m_filterKeyType; }
  inline bool FilterKeyTypeHasBeenSet() const { return m_filterKeyTypeHasBeenSet; }
  template <typename FilterKeyTypeT = Aws::String>
  void SetFilterKeyType(FilterKeyTypeT&& value) {
    m_filterKeyTypeHasBeenSet = true;
    m_filterKeyType = std::forward<FilterKeyTypeT>(value);
  }
  template <typename FilterKeyTypeT = Aws::String>
  AnalyticsStringFilterCondition& WithFilterKeyType(FilterKeyTypeT&& value) {
    SetFilterKeyType(std::forward<FilterKeyTypeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_key;

  AnalyticsStringConditionComparison m_comparison{AnalyticsStringConditionComparison::NOT_SET};

  Aws::Vector<Aws::String> m_values;

  Aws::String m_filterKeyType;
  bool m_keyHasBeenSet = false;
  bool m_comparisonHasBeenSet = false;
  bool m_valuesHasBeenSet = false;
  bool m_filterKeyTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
