/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsWidgetUnit.h>
#include <aws/connect/model/MetricThresholdComparison.h>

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
 * <p>A threshold on a metric.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/MetricThreshold">AWS
 * API Reference</a></p>
 */
class MetricThreshold {
 public:
  AWS_CONNECT_API MetricThreshold() = default;
  AWS_CONNECT_API MetricThreshold(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API MetricThreshold& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The comparison operator. Valid values: <code>LESSER</code> |
   * <code>LESSER_OR_EQUAL</code> | <code>GREATER</code>.</p>
   */
  inline MetricThresholdComparison GetComparison() const { return m_comparison; }
  inline bool ComparisonHasBeenSet() const { return m_comparisonHasBeenSet; }
  inline void SetComparison(MetricThresholdComparison value) {
    m_comparisonHasBeenSet = true;
    m_comparison = value;
  }
  inline MetricThreshold& WithComparison(MetricThresholdComparison value) {
    SetComparison(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The threshold value.</p>
   */
  inline double GetThresholdValue() const { return m_thresholdValue; }
  inline bool ThresholdValueHasBeenSet() const { return m_thresholdValueHasBeenSet; }
  inline void SetThresholdValue(double value) {
    m_thresholdValueHasBeenSet = true;
    m_thresholdValue = value;
  }
  inline MetricThreshold& WithThresholdValue(double value) {
    SetThresholdValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unit of the threshold value. Valid values: <code>SECONDS</code> |
   * <code>MINUTES</code> | <code>HOURS</code> | <code>DAYS</code>.</p>
   */
  inline AnalyticsWidgetUnit GetUnit() const { return m_unit; }
  inline bool UnitHasBeenSet() const { return m_unitHasBeenSet; }
  inline void SetUnit(AnalyticsWidgetUnit value) {
    m_unitHasBeenSet = true;
    m_unit = value;
  }
  inline MetricThreshold& WithUnit(AnalyticsWidgetUnit value) {
    SetUnit(value);
    return *this;
  }
  ///@}
 private:
  MetricThresholdComparison m_comparison{MetricThresholdComparison::NOT_SET};

  double m_thresholdValue{0.0};

  AnalyticsWidgetUnit m_unit{AnalyticsWidgetUnit::NOT_SET};
  bool m_comparisonHasBeenSet = false;
  bool m_thresholdValueHasBeenSet = false;
  bool m_unitHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
