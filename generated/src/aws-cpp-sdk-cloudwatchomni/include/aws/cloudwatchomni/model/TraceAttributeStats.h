/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/TraceAttributeName.h>
#include <aws/cloudwatchomni/model/TraceAttributeValue.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
 * <p>The values one span attribute took across the cases with spans.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/TraceAttributeStats">AWS
 * API Reference</a></p>
 */
class TraceAttributeStats {
 public:
  AWS_CLOUDWATCHOMNI_API TraceAttributeStats() = default;
  AWS_CLOUDWATCHOMNI_API TraceAttributeStats(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API TraceAttributeStats& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The span attribute these values are for.</p>
   */
  inline TraceAttributeName GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  inline void SetName(TraceAttributeName value) {
    m_nameHasBeenSet = true;
    m_name = value;
  }
  inline TraceAttributeStats& WithName(TraceAttributeName value) {
    SetName(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the attribute's definition. Two runs' stats are comparable
   * only at equal versions.</p>
   */
  inline int64_t GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  inline void SetVersion(int64_t value) {
    m_versionHasBeenSet = true;
    m_version = value;
  }
  inline TraceAttributeStats& WithVersion(int64_t value) {
    SetVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of distinct values across the cases.</p>
   */
  inline int64_t GetDistinct() const { return m_distinct; }
  inline bool DistinctHasBeenSet() const { return m_distinctHasBeenSet; }
  inline void SetDistinct(int64_t value) {
    m_distinctHasBeenSet = true;
    m_distinct = value;
  }
  inline TraceAttributeStats& WithDistinct(int64_t value) {
    SetDistinct(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A SHA-256 hash of the sorted distinct values, one per line, in the form
   * sha256:&lt;64 hex digits&gt;. Equal sets of values have equal hashes, even when
   * values is truncated.</p>
   */
  inline const Aws::String& GetValuesHash() const { return m_valuesHash; }
  inline bool ValuesHashHasBeenSet() const { return m_valuesHashHasBeenSet; }
  template <typename ValuesHashT = Aws::String>
  void SetValuesHash(ValuesHashT&& value) {
    m_valuesHashHasBeenSet = true;
    m_valuesHash = std::forward<ValuesHashT>(value);
  }
  template <typename ValuesHashT = Aws::String>
  TraceAttributeStats& WithValuesHash(ValuesHashT&& value) {
    SetValuesHash(std::forward<ValuesHashT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The most common values, up to 10, ordered by number of cases (most first) and
   * then by value.</p>
   */
  inline const Aws::Vector<TraceAttributeValue>& GetValues() const { return m_values; }
  inline bool ValuesHasBeenSet() const { return m_valuesHasBeenSet; }
  template <typename ValuesT = Aws::Vector<TraceAttributeValue>>
  void SetValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values = std::forward<ValuesT>(value);
  }
  template <typename ValuesT = Aws::Vector<TraceAttributeValue>>
  TraceAttributeStats& WithValues(ValuesT&& value) {
    SetValues(std::forward<ValuesT>(value));
    return *this;
  }
  template <typename ValuesT = TraceAttributeValue>
  TraceAttributeStats& AddValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values.emplace_back(std::forward<ValuesT>(value));
    return *this;
  }
  ///@}
 private:
  TraceAttributeName m_name{TraceAttributeName::NOT_SET};

  int64_t m_version{0};

  int64_t m_distinct{0};

  Aws::String m_valuesHash;

  Aws::Vector<TraceAttributeValue> m_values;
  bool m_nameHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_distinctHasBeenSet = false;
  bool m_valuesHashHasBeenSet = false;
  bool m_valuesHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
