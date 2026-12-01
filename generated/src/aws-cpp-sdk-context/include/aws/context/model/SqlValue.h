/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/Array.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>One value. Exactly one member is set, and the column's <code>type</code>
 * determines which member.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/SqlValue">AWS
 * API Reference</a></p>
 */
class SqlValue {
 public:
  AWS_CONTEXT_API SqlValue() = default;
  AWS_CONTEXT_API SqlValue(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API SqlValue& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Specifies whether the value is a SQL NULL. Always <code>true</code> when
   * present.</p>
   */
  inline bool GetNullValue() const { return m_nullValue; }
  inline bool NullValueHasBeenSet() const { return m_nullValueHasBeenSet; }
  inline void SetNullValue(bool value) {
    m_nullValueHasBeenSet = true;
    m_nullValue = value;
  }
  inline SqlValue& WithNullValue(bool value) {
    SetNullValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A BOOLEAN column value.</p>
   */
  inline bool GetBooleanValue() const { return m_booleanValue; }
  inline bool BooleanValueHasBeenSet() const { return m_booleanValueHasBeenSet; }
  inline void SetBooleanValue(bool value) {
    m_booleanValueHasBeenSet = true;
    m_booleanValue = value;
  }
  inline SqlValue& WithBooleanValue(bool value) {
    SetBooleanValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A TINYINT, SMALLINT, INTEGER, or BIGINT column value.</p>
   */
  inline long long GetLongValue() const { return m_longValue; }
  inline bool LongValueHasBeenSet() const { return m_longValueHasBeenSet; }
  inline void SetLongValue(long long value) {
    m_longValueHasBeenSet = true;
    m_longValue = value;
  }
  inline SqlValue& WithLongValue(long long value) {
    SetLongValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>REAL and DOUBLE, except NaN and infinities, which are
   * <code>stringValue</code> (<code>NaN</code>, <code>Infinity</code>,
   * <code>-Infinity</code>).</p>
   */
  inline double GetDoubleValue() const { return m_doubleValue; }
  inline bool DoubleValueHasBeenSet() const { return m_doubleValueHasBeenSet; }
  inline void SetDoubleValue(double value) {
    m_doubleValueHasBeenSet = true;
    m_doubleValue = value;
  }
  inline SqlValue& WithDoubleValue(double value) {
    SetDoubleValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>VARCHAR, and the types whose exact form is text: DECIMAL and unsigned 64-bit
   * integers in plain notation, DATE (<code>yyyy-MM-dd</code>), TIME and TIMESTAMP
   * (ISO-8601 at the column's precision; <code>Z</code> when <code>timeZone</code>
   * is set), and INTERVAL (ISO-8601 duration). An UNKNOWN column's values are NULL.
   * A non-null value of a type the service cannot return fails the request with
   * ValidationException (cast the column to VARCHAR).</p>
   */
  inline const Aws::String& GetStringValue() const { return m_stringValue; }
  inline bool StringValueHasBeenSet() const { return m_stringValueHasBeenSet; }
  template <typename StringValueT = Aws::String>
  void SetStringValue(StringValueT&& value) {
    m_stringValueHasBeenSet = true;
    m_stringValue = std::forward<StringValueT>(value);
  }
  template <typename StringValueT = Aws::String>
  SqlValue& WithStringValue(StringValueT&& value) {
    SetStringValue(std::forward<StringValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A VARBINARY column value, as binary data.</p>
   */
  inline const Aws::Utils::ByteBuffer& GetBlobValue() const { return m_blobValue; }
  inline bool BlobValueHasBeenSet() const { return m_blobValueHasBeenSet; }
  template <typename BlobValueT = Aws::Utils::ByteBuffer>
  void SetBlobValue(BlobValueT&& value) {
    m_blobValueHasBeenSet = true;
    m_blobValue = std::forward<BlobValueT>(value);
  }
  template <typename BlobValueT = Aws::Utils::ByteBuffer>
  SqlValue& WithBlobValue(BlobValueT&& value) {
    SetBlobValue(std::forward<BlobValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An ARRAY, STRUCT, or MAP column value, as JSON text: an array, an object, and
   * an array of <code>{"key": ..., "value": ...}</code> entries. Nested values
   * follow the same rules, with NULL as <code>null</code>.</p>
   */
  inline const Aws::String& GetJsonValue() const { return m_jsonValue; }
  inline bool JsonValueHasBeenSet() const { return m_jsonValueHasBeenSet; }
  template <typename JsonValueT = Aws::String>
  void SetJsonValue(JsonValueT&& value) {
    m_jsonValueHasBeenSet = true;
    m_jsonValue = std::forward<JsonValueT>(value);
  }
  template <typename JsonValueT = Aws::String>
  SqlValue& WithJsonValue(JsonValueT&& value) {
    SetJsonValue(std::forward<JsonValueT>(value));
    return *this;
  }
  ///@}
 private:
  bool m_nullValue{false};

  bool m_booleanValue{false};

  long long m_longValue{0};

  double m_doubleValue{0.0};

  Aws::String m_stringValue;

  Aws::Utils::ByteBuffer m_blobValue{};

  Aws::String m_jsonValue;
  bool m_nullValueHasBeenSet = false;
  bool m_booleanValueHasBeenSet = false;
  bool m_longValueHasBeenSet = false;
  bool m_doubleValueHasBeenSet = false;
  bool m_stringValueHasBeenSet = false;
  bool m_blobValueHasBeenSet = false;
  bool m_jsonValueHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
