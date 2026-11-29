/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/TraceMetricName.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>A per-case metric, with its statistics across the cases with
 * spans.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/TraceMetricStats">AWS
 * API Reference</a></p>
 */
class TraceMetricStats {
 public:
  AWS_CLOUDWATCHOMNI_API TraceMetricStats() = default;
  AWS_CLOUDWATCHOMNI_API TraceMetricStats(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API TraceMetricStats& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The metric these statistics are for.</p>
   */
  inline TraceMetricName GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  inline void SetName(TraceMetricName value) {
    m_nameHasBeenSet = true;
    m_name = value;
  }
  inline TraceMetricStats& WithName(TraceMetricName value) {
    SetName(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the metric's definition. Two runs' stats are comparable only
   * at equal versions.</p>
   */
  inline int64_t GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  inline void SetVersion(int64_t value) {
    m_versionHasBeenSet = true;
    m_version = value;
  }
  inline TraceMetricStats& WithVersion(int64_t value) {
    SetVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases with spans that had a value. The statistics are computed
   * over these cases.</p>
   */
  inline int64_t GetCount() const { return m_count; }
  inline bool CountHasBeenSet() const { return m_countHasBeenSet; }
  inline void SetCount(int64_t value) {
    m_countHasBeenSet = true;
    m_count = value;
  }
  inline TraceMetricStats& WithCount(int64_t value) {
    SetCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The mean across the cases. Absent when count is 0.</p>
   */
  inline double GetMean() const { return m_mean; }
  inline bool MeanHasBeenSet() const { return m_meanHasBeenSet; }
  inline void SetMean(double value) {
    m_meanHasBeenSet = true;
    m_mean = value;
  }
  inline TraceMetricStats& WithMean(double value) {
    SetMean(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The median across the cases. Absent when count is 0.</p>
   */
  inline double GetP50() const { return m_p50; }
  inline bool P50HasBeenSet() const { return m_p50HasBeenSet; }
  inline void SetP50(double value) {
    m_p50HasBeenSet = true;
    m_p50 = value;
  }
  inline TraceMetricStats& WithP50(double value) {
    SetP50(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The 90th percentile across the cases. Absent when count is 0.</p>
   */
  inline double GetP90() const { return m_p90; }
  inline bool P90HasBeenSet() const { return m_p90HasBeenSet; }
  inline void SetP90(double value) {
    m_p90HasBeenSet = true;
    m_p90 = value;
  }
  inline TraceMetricStats& WithP90(double value) {
    SetP90(value);
    return *this;
  }
  ///@}
 private:
  TraceMetricName m_name{TraceMetricName::NOT_SET};

  int64_t m_version{0};

  int64_t m_count{0};

  double m_mean{0.0};

  double m_p50{0.0};

  double m_p90{0.0};
  bool m_nameHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_countHasBeenSet = false;
  bool m_meanHasBeenSet = false;
  bool m_p50HasBeenSet = false;
  bool m_p90HasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
