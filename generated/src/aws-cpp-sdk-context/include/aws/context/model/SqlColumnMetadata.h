/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/SqlType.h>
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
 * <p>A result column.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/SqlColumnMetadata">AWS
 * API Reference</a></p>
 */
class SqlColumnMetadata {
 public:
  AWS_CONTEXT_API SqlColumnMetadata() = default;
  AWS_CONTEXT_API SqlColumnMetadata(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API SqlColumnMetadata& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The column name or alias as the engine reports it. Not unique: <code>SELECT
   * a.id, b.id</code> returns two <code>id</code> columns.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  SqlColumnMetadata& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The column's portable SQL type. It fixes which <code>SqlValue</code> member
   * the column's values use.</p>
   */
  inline SqlType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(SqlType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline SqlColumnMetadata& WithType(SqlType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The engine's own type, for example <code>Timestamp(MICROSECOND, UTC)</code>
   * or <code>Decimal(12, 2, 128)</code>.</p>
   */
  inline const Aws::String& GetTypeName() const { return m_typeName; }
  inline bool TypeNameHasBeenSet() const { return m_typeNameHasBeenSet; }
  template <typename TypeNameT = Aws::String>
  void SetTypeName(TypeNameT&& value) {
    m_typeNameHasBeenSet = true;
    m_typeName = std::forward<TypeNameT>(value);
  }
  template <typename TypeNameT = Aws::String>
  SqlColumnMetadata& WithTypeName(TypeNameT&& value) {
    SetTypeName(std::forward<TypeNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the column can hold NULL.</p>
   */
  inline bool GetNullable() const { return m_nullable; }
  inline bool NullableHasBeenSet() const { return m_nullableHasBeenSet; }
  inline void SetNullable(bool value) {
    m_nullableHasBeenSet = true;
    m_nullable = value;
  }
  inline SqlColumnMetadata& WithNullable(bool value) {
    SetNullable(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>DECIMAL: total digits. TIME and TIMESTAMP: fractional-second digits.</p>
   */
  inline int64_t GetPrecision() const { return m_precision; }
  inline bool PrecisionHasBeenSet() const { return m_precisionHasBeenSet; }
  inline void SetPrecision(int64_t value) {
    m_precisionHasBeenSet = true;
    m_precision = value;
  }
  inline SqlColumnMetadata& WithPrecision(int64_t value) {
    SetPrecision(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>DECIMAL: digits after the decimal point.</p>
   */
  inline int64_t GetScale() const { return m_scale; }
  inline bool ScaleHasBeenSet() const { return m_scaleHasBeenSet; }
  inline void SetScale(int64_t value) {
    m_scaleHasBeenSet = true;
    m_scale = value;
  }
  inline SqlColumnMetadata& WithScale(int64_t value) {
    SetScale(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>TIMESTAMP only: set when the engine stores an instant, for example
   * <code>UTC</code>.</p>
   */
  inline const Aws::String& GetTimeZone() const { return m_timeZone; }
  inline bool TimeZoneHasBeenSet() const { return m_timeZoneHasBeenSet; }
  template <typename TimeZoneT = Aws::String>
  void SetTimeZone(TimeZoneT&& value) {
    m_timeZoneHasBeenSet = true;
    m_timeZone = std::forward<TimeZoneT>(value);
  }
  template <typename TimeZoneT = Aws::String>
  SqlColumnMetadata& WithTimeZone(TimeZoneT&& value) {
    SetTimeZone(std::forward<TimeZoneT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  SqlType m_type{SqlType::NOT_SET};

  Aws::String m_typeName;

  bool m_nullable{false};

  int64_t m_precision{0};

  int64_t m_scale{0};

  Aws::String m_timeZone;
  bool m_nameHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_typeNameHasBeenSet = false;
  bool m_nullableHasBeenSet = false;
  bool m_precisionHasBeenSet = false;
  bool m_scaleHasBeenSet = false;
  bool m_timeZoneHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
