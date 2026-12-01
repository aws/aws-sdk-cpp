/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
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
namespace Context {
namespace Model {

/**
 * <p>The value of a property on a node or an edge in an agent context. Exactly one
 * member is set, and the member that is set determines the value's
 * type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AnyValue">AWS
 * API Reference</a></p>
 */
class AnyValue {
 public:
  AWS_CONTEXT_API AnyValue() = default;
  AWS_CONTEXT_API AnyValue(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API AnyValue& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A string value, up to 2,048 characters.</p>
   */
  inline const Aws::String& GetStringValue() const { return m_stringValue; }
  inline bool StringValueHasBeenSet() const { return m_stringValueHasBeenSet; }
  template <typename StringValueT = Aws::String>
  void SetStringValue(StringValueT&& value) {
    m_stringValueHasBeenSet = true;
    m_stringValue = std::forward<StringValueT>(value);
  }
  template <typename StringValueT = Aws::String>
  AnyValue& WithStringValue(StringValueT&& value) {
    SetStringValue(std::forward<StringValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A 32-bit signed integer value.</p>
   */
  inline int64_t GetIntValue() const { return m_intValue; }
  inline bool IntValueHasBeenSet() const { return m_intValueHasBeenSet; }
  inline void SetIntValue(int64_t value) {
    m_intValueHasBeenSet = true;
    m_intValue = value;
  }
  inline AnyValue& WithIntValue(int64_t value) {
    SetIntValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A 64-bit signed integer value.</p>
   */
  inline long long GetLongValue() const { return m_longValue; }
  inline bool LongValueHasBeenSet() const { return m_longValueHasBeenSet; }
  inline void SetLongValue(long long value) {
    m_longValueHasBeenSet = true;
    m_longValue = value;
  }
  inline AnyValue& WithLongValue(long long value) {
    SetLongValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A Boolean value.</p>
   */
  inline bool GetBoolValue() const { return m_boolValue; }
  inline bool BoolValueHasBeenSet() const { return m_boolValueHasBeenSet; }
  inline void SetBoolValue(bool value) {
    m_boolValueHasBeenSet = true;
    m_boolValue = value;
  }
  inline AnyValue& WithBoolValue(bool value) {
    SetBoolValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A single-precision (32-bit) floating-point value.</p>
   */
  inline double GetFloatValue() const { return m_floatValue; }
  inline bool FloatValueHasBeenSet() const { return m_floatValueHasBeenSet; }
  inline void SetFloatValue(double value) {
    m_floatValueHasBeenSet = true;
    m_floatValue = value;
  }
  inline AnyValue& WithFloatValue(double value) {
    SetFloatValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A double-precision (64-bit) floating-point value.</p>
   */
  inline double GetDoubleValue() const { return m_doubleValue; }
  inline bool DoubleValueHasBeenSet() const { return m_doubleValueHasBeenSet; }
  inline void SetDoubleValue(double value) {
    m_doubleValueHasBeenSet = true;
    m_doubleValue = value;
  }
  inline AnyValue& WithDoubleValue(double value) {
    SetDoubleValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of up to 1,000 string values, each up to 2,048 characters.</p>
   */
  inline const Aws::Vector<Aws::String>& GetStringListValue() const { return m_stringListValue; }
  inline bool StringListValueHasBeenSet() const { return m_stringListValueHasBeenSet; }
  template <typename StringListValueT = Aws::Vector<Aws::String>>
  void SetStringListValue(StringListValueT&& value) {
    m_stringListValueHasBeenSet = true;
    m_stringListValue = std::forward<StringListValueT>(value);
  }
  template <typename StringListValueT = Aws::Vector<Aws::String>>
  AnyValue& WithStringListValue(StringListValueT&& value) {
    SetStringListValue(std::forward<StringListValueT>(value));
    return *this;
  }
  template <typename StringListValueT = Aws::String>
  AnyValue& AddStringListValue(StringListValueT&& value) {
    m_stringListValueHasBeenSet = true;
    m_stringListValue.emplace_back(std::forward<StringListValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of up to 1,000 32-bit signed integer values.</p>
   */
  inline const Aws::Vector<int64_t>& GetIntListValue() const { return m_intListValue; }
  inline bool IntListValueHasBeenSet() const { return m_intListValueHasBeenSet; }
  template <typename IntListValueT = Aws::Vector<int64_t>>
  void SetIntListValue(IntListValueT&& value) {
    m_intListValueHasBeenSet = true;
    m_intListValue = std::forward<IntListValueT>(value);
  }
  template <typename IntListValueT = Aws::Vector<int64_t>>
  AnyValue& WithIntListValue(IntListValueT&& value) {
    SetIntListValue(std::forward<IntListValueT>(value));
    return *this;
  }
  inline AnyValue& AddIntListValue(int64_t value) {
    m_intListValueHasBeenSet = true;
    m_intListValue.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of up to 1,000 64-bit signed integer values.</p>
   */
  inline const Aws::Vector<long long>& GetLongListValue() const { return m_longListValue; }
  inline bool LongListValueHasBeenSet() const { return m_longListValueHasBeenSet; }
  template <typename LongListValueT = Aws::Vector<long long>>
  void SetLongListValue(LongListValueT&& value) {
    m_longListValueHasBeenSet = true;
    m_longListValue = std::forward<LongListValueT>(value);
  }
  template <typename LongListValueT = Aws::Vector<long long>>
  AnyValue& WithLongListValue(LongListValueT&& value) {
    SetLongListValue(std::forward<LongListValueT>(value));
    return *this;
  }
  inline AnyValue& AddLongListValue(long long value) {
    m_longListValueHasBeenSet = true;
    m_longListValue.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of up to 1,000 single-precision (32-bit) floating-point values.</p>
   */
  inline const Aws::Vector<double>& GetFloatListValue() const { return m_floatListValue; }
  inline bool FloatListValueHasBeenSet() const { return m_floatListValueHasBeenSet; }
  template <typename FloatListValueT = Aws::Vector<double>>
  void SetFloatListValue(FloatListValueT&& value) {
    m_floatListValueHasBeenSet = true;
    m_floatListValue = std::forward<FloatListValueT>(value);
  }
  template <typename FloatListValueT = Aws::Vector<double>>
  AnyValue& WithFloatListValue(FloatListValueT&& value) {
    SetFloatListValue(std::forward<FloatListValueT>(value));
    return *this;
  }
  inline AnyValue& AddFloatListValue(double value) {
    m_floatListValueHasBeenSet = true;
    m_floatListValue.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of up to 1,000 double-precision (64-bit) floating-point values.</p>
   */
  inline const Aws::Vector<double>& GetDoubleListValue() const { return m_doubleListValue; }
  inline bool DoubleListValueHasBeenSet() const { return m_doubleListValueHasBeenSet; }
  template <typename DoubleListValueT = Aws::Vector<double>>
  void SetDoubleListValue(DoubleListValueT&& value) {
    m_doubleListValueHasBeenSet = true;
    m_doubleListValue = std::forward<DoubleListValueT>(value);
  }
  template <typename DoubleListValueT = Aws::Vector<double>>
  AnyValue& WithDoubleListValue(DoubleListValueT&& value) {
    SetDoubleListValue(std::forward<DoubleListValueT>(value));
    return *this;
  }
  inline AnyValue& AddDoubleListValue(double value) {
    m_doubleListValueHasBeenSet = true;
    m_doubleListValue.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of up to 1,000 Boolean values.</p>
   */
  inline const Aws::Vector<bool>& GetBoolListValue() const { return m_boolListValue; }
  inline bool BoolListValueHasBeenSet() const { return m_boolListValueHasBeenSet; }
  template <typename BoolListValueT = Aws::Vector<bool>>
  void SetBoolListValue(BoolListValueT&& value) {
    m_boolListValueHasBeenSet = true;
    m_boolListValue = std::forward<BoolListValueT>(value);
  }
  template <typename BoolListValueT = Aws::Vector<bool>>
  AnyValue& WithBoolListValue(BoolListValueT&& value) {
    SetBoolListValue(std::forward<BoolListValueT>(value));
    return *this;
  }
  inline AnyValue& AddBoolListValue(bool value) {
    m_boolListValueHasBeenSet = true;
    m_boolListValue.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_stringValue;

  int64_t m_intValue{0};

  long long m_longValue{0};

  bool m_boolValue{false};

  double m_floatValue{0.0};

  double m_doubleValue{0.0};

  Aws::Vector<Aws::String> m_stringListValue;

  Aws::Vector<int64_t> m_intListValue;

  Aws::Vector<long long> m_longListValue;

  Aws::Vector<double> m_floatListValue;

  Aws::Vector<double> m_doubleListValue;

  Aws::Vector<bool> m_boolListValue;
  bool m_stringValueHasBeenSet = false;
  bool m_intValueHasBeenSet = false;
  bool m_longValueHasBeenSet = false;
  bool m_boolValueHasBeenSet = false;
  bool m_floatValueHasBeenSet = false;
  bool m_doubleValueHasBeenSet = false;
  bool m_stringListValueHasBeenSet = false;
  bool m_intListValueHasBeenSet = false;
  bool m_longListValueHasBeenSet = false;
  bool m_floatListValueHasBeenSet = false;
  bool m_doubleListValueHasBeenSet = false;
  bool m_boolListValueHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
