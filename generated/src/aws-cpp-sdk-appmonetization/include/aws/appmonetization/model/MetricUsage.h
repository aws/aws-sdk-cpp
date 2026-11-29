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
 * <p>A single metric's raw usage over the window.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/MetricUsage">AWS
 * API Reference</a></p>
 */
class MetricUsage {
 public:
  AWS_APPMONETIZATION_API MetricUsage() = default;
  AWS_APPMONETIZATION_API MetricUsage(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API MetricUsage& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The metric this usage is for.</p>
   */
  inline const Aws::String& GetMetricId() const { return m_metricId; }
  inline bool MetricIdHasBeenSet() const { return m_metricIdHasBeenSet; }
  template <typename MetricIdT = Aws::String>
  void SetMetricId(MetricIdT&& value) {
    m_metricIdHasBeenSet = true;
    m_metricId = std::forward<MetricIdT>(value);
  }
  template <typename MetricIdT = Aws::String>
  MetricUsage& WithMetricId(MetricIdT&& value) {
    SetMetricId(std::forward<MetricIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metric's usage over the window, as a plain decimal string (for example,
   * &quot;1500&quot; or &quot;12.5&quot;). For a SUM or COUNT metric this is the
   * total; for a MAX metric it is the largest value recorded. Within a fixed window
   * the value can only grow, as late-arriving events are counted.</p>
   */
  inline const Aws::String& GetQuantity() const { return m_quantity; }
  inline bool QuantityHasBeenSet() const { return m_quantityHasBeenSet; }
  template <typename QuantityT = Aws::String>
  void SetQuantity(QuantityT&& value) {
    m_quantityHasBeenSet = true;
    m_quantity = std::forward<QuantityT>(value);
  }
  template <typename QuantityT = Aws::String>
  MetricUsage& WithQuantity(QuantityT&& value) {
    SetQuantity(std::forward<QuantityT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_metricId;

  Aws::String m_quantity;
  bool m_metricIdHasBeenSet = false;
  bool m_quantityHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
