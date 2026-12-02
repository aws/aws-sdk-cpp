/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/ce/CostExplorer_EXPORTS.h>
#include <aws/ce/model/Dimension.h>
#include <aws/ce/model/MatchOption.h>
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
namespace CostExplorer {
namespace Model {

/**
 * <p>The metadata that you can use to filter and group your results. You can use
 * <code>GetDimensionValues</code> to find specific values.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ce-2017-10-25/DimensionValues">AWS
 * API Reference</a></p>
 */
class DimensionValues {
 public:
  AWS_COSTEXPLORER_API DimensionValues() = default;
  AWS_COSTEXPLORER_API DimensionValues(Aws::Utils::Json::JsonView jsonValue);
  AWS_COSTEXPLORER_API DimensionValues& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_COSTEXPLORER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The names of the metadata types that you can use to filter and group your
   * results. For example, <code>AZ</code> returns a list of Availability Zones.</p>
   * <p>Not all dimensions are supported in each API. Refer to the documentation for
   * each specific API to see what is supported.</p> <p>
   * <code>LINKED_ACCOUNT_NAME</code> and <code>SERVICE_CODE</code> can only be used
   * in <a
   * href="https://docs.aws.amazon.com/aws-cost-management/latest/APIReference/API_CostCategoryRule.html">CostCategoryRule</a>.</p>
   * <p> <code>ANOMALY_TOTAL_IMPACT_ABSOLUTE</code> and
   * <code>ANOMALY_TOTAL_IMPACT_PERCENTAGE</code> can only be used in <a
   * href="https://docs.aws.amazon.com/aws-cost-management/latest/APIReference/API_AnomalySubscription.html">AnomalySubscriptions</a>.</p>
   * <p>Use <code>PRODUCT_ATTRIBUTE</code> only as the <code>Dimension</code> in
   * <code>GetDimensionValues</code>. To filter or group by product attributes, use
   * the <code>ProductAttributes</code> field of <code>Expression</code> or the
   * <code>PRODUCT_ATTRIBUTE</code> group type.</p>
   */
  inline Dimension GetKey() const { return m_key; }
  inline bool KeyHasBeenSet() const { return m_keyHasBeenSet; }
  inline void SetKey(Dimension value) {
    m_keyHasBeenSet = true;
    m_key = value;
  }
  inline DimensionValues& WithKey(Dimension value) {
    SetKey(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata values that you can use to filter and group your results. You
   * can use <code>GetDimensionValues</code> to find specific values.</p>
   */
  inline const Aws::Vector<Aws::String>& GetValues() const { return m_values; }
  inline bool ValuesHasBeenSet() const { return m_valuesHasBeenSet; }
  template <typename ValuesT = Aws::Vector<Aws::String>>
  void SetValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values = std::forward<ValuesT>(value);
  }
  template <typename ValuesT = Aws::Vector<Aws::String>>
  DimensionValues& WithValues(ValuesT&& value) {
    SetValues(std::forward<ValuesT>(value));
    return *this;
  }
  template <typename ValuesT = Aws::String>
  DimensionValues& AddValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values.emplace_back(std::forward<ValuesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The match options that you can use to filter your results.</p> <p>The
   * supported <code>MatchOptions</code> values depend on the operation. Refer to the
   * documentation for each specific API to see what is supported. For example, for
   * <code>Dimensions</code> filters, <code>GetCostAndUsage</code> supports only
   * <code>EQUALS</code> and <code>CASE_SENSITIVE</code>. Other match options are
   * supported only by specific operations, such as cost category rules and anomaly
   * subscriptions.</p> <p>The default values for <code>MatchOptions</code> are
   * <code>EQUALS</code> and <code>CASE_SENSITIVE</code>.</p>
   */
  inline const Aws::Vector<MatchOption>& GetMatchOptions() const { return m_matchOptions; }
  inline bool MatchOptionsHasBeenSet() const { return m_matchOptionsHasBeenSet; }
  template <typename MatchOptionsT = Aws::Vector<MatchOption>>
  void SetMatchOptions(MatchOptionsT&& value) {
    m_matchOptionsHasBeenSet = true;
    m_matchOptions = std::forward<MatchOptionsT>(value);
  }
  template <typename MatchOptionsT = Aws::Vector<MatchOption>>
  DimensionValues& WithMatchOptions(MatchOptionsT&& value) {
    SetMatchOptions(std::forward<MatchOptionsT>(value));
    return *this;
  }
  inline DimensionValues& AddMatchOptions(MatchOption value) {
    m_matchOptionsHasBeenSet = true;
    m_matchOptions.push_back(value);
    return *this;
  }
  ///@}
 private:
  Dimension m_key{Dimension::NOT_SET};

  Aws::Vector<Aws::String> m_values;

  Aws::Vector<MatchOption> m_matchOptions;
  bool m_keyHasBeenSet = false;
  bool m_valuesHasBeenSet = false;
  bool m_matchOptionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CostExplorer
}  // namespace Aws
