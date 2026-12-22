/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/DateTimeCondition.h>
#include <aws/connect/model/StringCondition.h>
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
 * <p>The search criteria to be used to return analytics widgets.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsWidgetSearchCriteria">AWS
 * API Reference</a></p>
 */
class AnalyticsWidgetSearchCriteria {
 public:
  AWS_CONNECT_API AnalyticsWidgetSearchCriteria() = default;
  AWS_CONNECT_API AnalyticsWidgetSearchCriteria(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsWidgetSearchCriteria& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A list of conditions which would be applied together with an <code>OR</code>
   * condition.</p>
   */
  inline const Aws::Vector<AnalyticsWidgetSearchCriteria>& GetOrConditions() const { return m_orConditions; }
  inline bool OrConditionsHasBeenSet() const { return m_orConditionsHasBeenSet; }
  template <typename OrConditionsT = Aws::Vector<AnalyticsWidgetSearchCriteria>>
  void SetOrConditions(OrConditionsT&& value) {
    m_orConditionsHasBeenSet = true;
    m_orConditions = std::forward<OrConditionsT>(value);
  }
  template <typename OrConditionsT = Aws::Vector<AnalyticsWidgetSearchCriteria>>
  AnalyticsWidgetSearchCriteria& WithOrConditions(OrConditionsT&& value) {
    SetOrConditions(std::forward<OrConditionsT>(value));
    return *this;
  }
  template <typename OrConditionsT = AnalyticsWidgetSearchCriteria>
  AnalyticsWidgetSearchCriteria& AddOrConditions(OrConditionsT&& value) {
    m_orConditionsHasBeenSet = true;
    m_orConditions.emplace_back(std::forward<OrConditionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of conditions which would be applied together with an <code>AND</code>
   * condition.</p>
   */
  inline const Aws::Vector<AnalyticsWidgetSearchCriteria>& GetAndConditions() const { return m_andConditions; }
  inline bool AndConditionsHasBeenSet() const { return m_andConditionsHasBeenSet; }
  template <typename AndConditionsT = Aws::Vector<AnalyticsWidgetSearchCriteria>>
  void SetAndConditions(AndConditionsT&& value) {
    m_andConditionsHasBeenSet = true;
    m_andConditions = std::forward<AndConditionsT>(value);
  }
  template <typename AndConditionsT = Aws::Vector<AnalyticsWidgetSearchCriteria>>
  AnalyticsWidgetSearchCriteria& WithAndConditions(AndConditionsT&& value) {
    SetAndConditions(std::forward<AndConditionsT>(value));
    return *this;
  }
  template <typename AndConditionsT = AnalyticsWidgetSearchCriteria>
  AnalyticsWidgetSearchCriteria& AddAndConditions(AndConditionsT&& value) {
    m_andConditionsHasBeenSet = true;
    m_andConditions.emplace_back(std::forward<AndConditionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A leaf node condition which can be used to specify a string condition.</p>
   *  <p>The currently supported values for <code>FieldName</code> are
   * <code>name</code>, <code>description</code>, <code>status</code>,
   * <code>type</code>, <code>createdUser</code>, and
   * <code>lastModifiedUser</code>.</p>
   */
  inline const StringCondition& GetStringCondition() const { return m_stringCondition; }
  inline bool StringConditionHasBeenSet() const { return m_stringConditionHasBeenSet; }
  template <typename StringConditionT = StringCondition>
  void SetStringCondition(StringConditionT&& value) {
    m_stringConditionHasBeenSet = true;
    m_stringCondition = std::forward<StringConditionT>(value);
  }
  template <typename StringConditionT = StringCondition>
  AnalyticsWidgetSearchCriteria& WithStringCondition(StringConditionT&& value) {
    SetStringCondition(std::forward<StringConditionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A leaf node condition which can be used to specify a date and time
   * condition.</p>
   */
  inline const DateTimeCondition& GetDateTimeCondition() const { return m_dateTimeCondition; }
  inline bool DateTimeConditionHasBeenSet() const { return m_dateTimeConditionHasBeenSet; }
  template <typename DateTimeConditionT = DateTimeCondition>
  void SetDateTimeCondition(DateTimeConditionT&& value) {
    m_dateTimeConditionHasBeenSet = true;
    m_dateTimeCondition = std::forward<DateTimeConditionT>(value);
  }
  template <typename DateTimeConditionT = DateTimeCondition>
  AnalyticsWidgetSearchCriteria& WithDateTimeCondition(DateTimeConditionT&& value) {
    SetDateTimeCondition(std::forward<DateTimeConditionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<AnalyticsWidgetSearchCriteria> m_orConditions;

  Aws::Vector<AnalyticsWidgetSearchCriteria> m_andConditions;

  StringCondition m_stringCondition;

  DateTimeCondition m_dateTimeCondition;
  bool m_orConditionsHasBeenSet = false;
  bool m_andConditionsHasBeenSet = false;
  bool m_stringConditionHasBeenSet = false;
  bool m_dateTimeConditionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
