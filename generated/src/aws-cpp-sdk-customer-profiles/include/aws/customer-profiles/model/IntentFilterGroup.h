/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
#include <aws/customer-profiles/model/EventTriggerLogicalOperator.h>
#include <aws/customer-profiles/model/IntentFilterCondition.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CustomerProfiles {
namespace Model {

/**
 * <p>A group of intent conditions that are combined using a logical
 * operator.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/IntentFilterGroup">AWS
 * API Reference</a></p>
 */
class IntentFilterGroup {
 public:
  AWS_CUSTOMERPROFILES_API IntentFilterGroup() = default;
  AWS_CUSTOMERPROFILES_API IntentFilterGroup(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API IntentFilterGroup& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A list of intent conditions. You can specify up to 5 conditions, and each
   * intent type can appear at most once in a group.</p>
   */
  inline const Aws::Vector<IntentFilterCondition>& GetConditions() const { return m_conditions; }
  inline bool ConditionsHasBeenSet() const { return m_conditionsHasBeenSet; }
  template <typename ConditionsT = Aws::Vector<IntentFilterCondition>>
  void SetConditions(ConditionsT&& value) {
    m_conditionsHasBeenSet = true;
    m_conditions = std::forward<ConditionsT>(value);
  }
  template <typename ConditionsT = Aws::Vector<IntentFilterCondition>>
  IntentFilterGroup& WithConditions(ConditionsT&& value) {
    SetConditions(std::forward<ConditionsT>(value));
    return *this;
  }
  template <typename ConditionsT = IntentFilterCondition>
  IntentFilterGroup& AddConditions(ConditionsT&& value) {
    m_conditionsHasBeenSet = true;
    m_conditions.emplace_back(std::forward<ConditionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operator used to combine the conditions in the group.</p>
   */
  inline EventTriggerLogicalOperator GetLogicalOperator() const { return m_logicalOperator; }
  inline bool LogicalOperatorHasBeenSet() const { return m_logicalOperatorHasBeenSet; }
  inline void SetLogicalOperator(EventTriggerLogicalOperator value) {
    m_logicalOperatorHasBeenSet = true;
    m_logicalOperator = value;
  }
  inline IntentFilterGroup& WithLogicalOperator(EventTriggerLogicalOperator value) {
    SetLogicalOperator(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<IntentFilterCondition> m_conditions;

  EventTriggerLogicalOperator m_logicalOperator{EventTriggerLogicalOperator::NOT_SET};
  bool m_conditionsHasBeenSet = false;
  bool m_logicalOperatorHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
