/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>The quota status of a single metric for the period.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/EntitlementMetricStatus">AWS
 * API Reference</a></p>
 */
class EntitlementMetricStatus {
 public:
  AWS_APPMONETIZATION_API EntitlementMetricStatus() = default;
  AWS_APPMONETIZATION_API EntitlementMetricStatus(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API EntitlementMetricStatus& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the metric.</p>
   */
  inline const Aws::String& GetMetricId() const { return m_metricId; }
  inline bool MetricIdHasBeenSet() const { return m_metricIdHasBeenSet; }
  template <typename MetricIdT = Aws::String>
  void SetMetricId(MetricIdT&& value) {
    m_metricIdHasBeenSet = true;
    m_metricId = std::forward<MetricIdT>(value);
  }
  template <typename MetricIdT = Aws::String>
  EntitlementMetricStatus& WithMetricId(MetricIdT&& value) {
    SetMetricId(std::forward<MetricIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The quantity of the metric already used in the current period.</p>
   */
  inline long long GetUsedQuantity() const { return m_usedQuantity; }
  inline bool UsedQuantityHasBeenSet() const { return m_usedQuantityHasBeenSet; }
  inline void SetUsedQuantity(long long value) {
    m_usedQuantityHasBeenSet = true;
    m_usedQuantity = value;
  }
  inline EntitlementMetricStatus& WithUsedQuantity(long long value) {
    SetUsedQuantity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The quantity included for the period, prorated after a mid-period plan
   * change. Only metrics with a limit are listed.</p>
   */
  inline long long GetIncludedQuantity() const { return m_includedQuantity; }
  inline bool IncludedQuantityHasBeenSet() const { return m_includedQuantityHasBeenSet; }
  inline void SetIncludedQuantity(long long value) {
    m_includedQuantityHasBeenSet = true;
    m_includedQuantity = value;
  }
  inline EntitlementMetricStatus& WithIncludedQuantity(long long value) {
    SetIncludedQuantity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>max(0, includedQuantity - usedQuantity).</p>
   */
  inline long long GetRemainingQuantity() const { return m_remainingQuantity; }
  inline bool RemainingQuantityHasBeenSet() const { return m_remainingQuantityHasBeenSet; }
  inline void SetRemainingQuantity(long long value) {
    m_remainingQuantityHasBeenSet = true;
    m_remainingQuantity = value;
  }
  inline EntitlementMetricStatus& WithRemainingQuantity(long long value) {
    SetRemainingQuantity(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_metricId;

  long long m_usedQuantity{0};

  long long m_includedQuantity{0};

  long long m_remainingQuantity{0};
  bool m_metricIdHasBeenSet = false;
  bool m_usedQuantityHasBeenSet = false;
  bool m_includedQuantityHasBeenSet = false;
  bool m_remainingQuantityHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
