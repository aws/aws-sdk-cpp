/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>One value of a span attribute and the number of cases it appeared
 * in.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/TraceAttributeValue">AWS
 * API Reference</a></p>
 */
class TraceAttributeValue {
 public:
  AWS_CLOUDWATCHOMNI_API TraceAttributeValue() = default;
  AWS_CLOUDWATCHOMNI_API TraceAttributeValue(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API TraceAttributeValue& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The value, as the spans carry it.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  TraceAttributeValue& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases with spans that had this value.</p>
   */
  inline int64_t GetCases() const { return m_cases; }
  inline bool CasesHasBeenSet() const { return m_casesHasBeenSet; }
  inline void SetCases(int64_t value) {
    m_casesHasBeenSet = true;
    m_cases = value;
  }
  inline TraceAttributeValue& WithCases(int64_t value) {
    SetCases(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_value;

  int64_t m_cases{0};
  bool m_valueHasBeenSet = false;
  bool m_casesHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
