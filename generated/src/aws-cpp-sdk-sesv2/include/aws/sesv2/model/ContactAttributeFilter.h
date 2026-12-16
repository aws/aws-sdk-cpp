/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/ContactAttributeFilterGroup.h>
#include <aws/sesv2/model/ContactAttributeLogicalOperator.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {

/**
 * <p>A filter that selects contacts by the values of their contact attributes. The
 * filter contains from 1 to 5 filter groups, and each filter group contains from 1
 * to 30 expressions. If the filter contains more than 30 expressions in total
 * across all of its filter groups, or more than 30 <code>CONTAINS</code> values in
 * total, Amazon SES API v2 rejects the request with a
 * <code>BadRequestException</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/ContactAttributeFilter">AWS
 * API Reference</a></p>
 */
class ContactAttributeFilter {
 public:
  AWS_SESV2_API ContactAttributeFilter() = default;
  AWS_SESV2_API ContactAttributeFilter(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API ContactAttributeFilter& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The operator that combines the filter groups. If the value is
   * <code>AND</code>, a contact must match every filter group. If the value is
   * <code>OR</code>, a contact must match at least one filter group.</p>
   */
  inline ContactAttributeLogicalOperator GetLogicalOperator() const { return m_logicalOperator; }
  inline bool LogicalOperatorHasBeenSet() const { return m_logicalOperatorHasBeenSet; }
  inline void SetLogicalOperator(ContactAttributeLogicalOperator value) {
    m_logicalOperatorHasBeenSet = true;
    m_logicalOperator = value;
  }
  inline ContactAttributeFilter& WithLogicalOperator(ContactAttributeLogicalOperator value) {
    SetLogicalOperator(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filter groups of the filter. You can specify from 1 to 5 filter
   * groups.</p>
   */
  inline const Aws::Vector<ContactAttributeFilterGroup>& GetFilterGroups() const { return m_filterGroups; }
  inline bool FilterGroupsHasBeenSet() const { return m_filterGroupsHasBeenSet; }
  template <typename FilterGroupsT = Aws::Vector<ContactAttributeFilterGroup>>
  void SetFilterGroups(FilterGroupsT&& value) {
    m_filterGroupsHasBeenSet = true;
    m_filterGroups = std::forward<FilterGroupsT>(value);
  }
  template <typename FilterGroupsT = Aws::Vector<ContactAttributeFilterGroup>>
  ContactAttributeFilter& WithFilterGroups(FilterGroupsT&& value) {
    SetFilterGroups(std::forward<FilterGroupsT>(value));
    return *this;
  }
  template <typename FilterGroupsT = ContactAttributeFilterGroup>
  ContactAttributeFilter& AddFilterGroups(FilterGroupsT&& value) {
    m_filterGroupsHasBeenSet = true;
    m_filterGroups.emplace_back(std::forward<FilterGroupsT>(value));
    return *this;
  }
  ///@}
 private:
  ContactAttributeLogicalOperator m_logicalOperator{ContactAttributeLogicalOperator::NOT_SET};

  Aws::Vector<ContactAttributeFilterGroup> m_filterGroups;
  bool m_logicalOperatorHasBeenSet = false;
  bool m_filterGroupsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
