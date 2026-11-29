/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/AggregationFunction.h>
#include <aws/appmonetization/model/MetricFilter.h>
#include <aws/appmonetization/model/PeriodType.h>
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
namespace AppMonetization {
namespace Model {

/**
 * <p>The definition of how raw events are aggregated into a metric: which events
 * to include (filters), how to combine them (function and functionField), how to
 * group them, and over what period.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/MetricDefinition">AWS
 * API Reference</a></p>
 */
class MetricDefinition {
 public:
  AWS_APPMONETIZATION_API MetricDefinition() = default;
  AWS_APPMONETIZATION_API MetricDefinition(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API MetricDefinition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The predicates selecting which events contribute to the metric. Combined with
   * logical AND.</p>
   */
  inline const Aws::Vector<MetricFilter>& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = Aws::Vector<MetricFilter>>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = Aws::Vector<MetricFilter>>
  MetricDefinition& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  template <typename FiltersT = MetricFilter>
  MetricDefinition& AddFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters.emplace_back(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The aggregation function applied to matching events (SUM, COUNT, or MAX).</p>
   */
  inline AggregationFunction GetFunction() const { return m_function; }
  inline bool FunctionHasBeenSet() const { return m_functionHasBeenSet; }
  inline void SetFunction(AggregationFunction value) {
    m_functionHasBeenSet = true;
    m_function = value;
  }
  inline MetricDefinition& WithFunction(AggregationFunction value) {
    SetFunction(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The event property key the aggregation function operates on. Required for SUM
   * and MAX; ignored for COUNT.</p>
   */
  inline const Aws::String& GetFunctionField() const { return m_functionField; }
  inline bool FunctionFieldHasBeenSet() const { return m_functionFieldHasBeenSet; }
  template <typename FunctionFieldT = Aws::String>
  void SetFunctionField(FunctionFieldT&& value) {
    m_functionFieldHasBeenSet = true;
    m_functionField = std::forward<FunctionFieldT>(value);
  }
  template <typename FunctionFieldT = Aws::String>
  MetricDefinition& WithFunctionField(FunctionFieldT&& value) {
    SetFunctionField(std::forward<FunctionFieldT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The event fields to group aggregated results by.</p>
   */
  inline const Aws::Vector<Aws::String>& GetGroupBy() const { return m_groupBy; }
  inline bool GroupByHasBeenSet() const { return m_groupByHasBeenSet; }
  template <typename GroupByT = Aws::Vector<Aws::String>>
  void SetGroupBy(GroupByT&& value) {
    m_groupByHasBeenSet = true;
    m_groupBy = std::forward<GroupByT>(value);
  }
  template <typename GroupByT = Aws::Vector<Aws::String>>
  MetricDefinition& WithGroupBy(GroupByT&& value) {
    SetGroupBy(std::forward<GroupByT>(value));
    return *this;
  }
  template <typename GroupByT = Aws::String>
  MetricDefinition& AddGroupBy(GroupByT&& value) {
    m_groupByHasBeenSet = true;
    m_groupBy.emplace_back(std::forward<GroupByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reset or rollup period for the aggregation.</p>
   */
  inline PeriodType GetPeriod() const { return m_period; }
  inline bool PeriodHasBeenSet() const { return m_periodHasBeenSet; }
  inline void SetPeriod(PeriodType value) {
    m_periodHasBeenSet = true;
    m_period = value;
  }
  inline MetricDefinition& WithPeriod(PeriodType value) {
    SetPeriod(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<MetricFilter> m_filters;

  AggregationFunction m_function{AggregationFunction::NOT_SET};

  Aws::String m_functionField;

  Aws::Vector<Aws::String> m_groupBy;

  PeriodType m_period{PeriodType::NOT_SET};
  bool m_filtersHasBeenSet = false;
  bool m_functionHasBeenSet = false;
  bool m_functionFieldHasBeenSet = false;
  bool m_groupByHasBeenSet = false;
  bool m_periodHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
