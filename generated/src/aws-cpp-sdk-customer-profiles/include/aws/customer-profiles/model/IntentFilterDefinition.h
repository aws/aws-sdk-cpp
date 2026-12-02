/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
#include <aws/customer-profiles/model/EventTriggerLogicalOperator.h>
#include <aws/customer-profiles/model/IntentFilterGroup.h>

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
 * <p>Defines a filter on the intents of a profile. An event trigger with an intent
 * filter triggers the destination only for profiles whose intents meet the
 * filter.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/IntentFilterDefinition">AWS
 * API Reference</a></p>
 */
class IntentFilterDefinition {
 public:
  AWS_CUSTOMERPROFILES_API IntentFilterDefinition() = default;
  AWS_CUSTOMERPROFILES_API IntentFilterDefinition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API IntentFilterDefinition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A list of groups of intent conditions. Only one group is supported.</p>
   */
  inline const Aws::Vector<IntentFilterGroup>& GetGroups() const { return m_groups; }
  inline bool GroupsHasBeenSet() const { return m_groupsHasBeenSet; }
  template <typename GroupsT = Aws::Vector<IntentFilterGroup>>
  void SetGroups(GroupsT&& value) {
    m_groupsHasBeenSet = true;
    m_groups = std::forward<GroupsT>(value);
  }
  template <typename GroupsT = Aws::Vector<IntentFilterGroup>>
  IntentFilterDefinition& WithGroups(GroupsT&& value) {
    SetGroups(std::forward<GroupsT>(value));
    return *this;
  }
  template <typename GroupsT = IntentFilterGroup>
  IntentFilterDefinition& AddGroups(GroupsT&& value) {
    m_groupsHasBeenSet = true;
    m_groups.emplace_back(std::forward<GroupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operator used to combine the groups.</p>
   */
  inline EventTriggerLogicalOperator GetLogicalOperator() const { return m_logicalOperator; }
  inline bool LogicalOperatorHasBeenSet() const { return m_logicalOperatorHasBeenSet; }
  inline void SetLogicalOperator(EventTriggerLogicalOperator value) {
    m_logicalOperatorHasBeenSet = true;
    m_logicalOperator = value;
  }
  inline IntentFilterDefinition& WithLogicalOperator(EventTriggerLogicalOperator value) {
    SetLogicalOperator(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<IntentFilterGroup> m_groups;

  EventTriggerLogicalOperator m_logicalOperator{EventTriggerLogicalOperator::NOT_SET};
  bool m_groupsHasBeenSet = false;
  bool m_logicalOperatorHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
