/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
#include <aws/appconfigcloudextension/model/EnumConstraint.h>
#include <aws/appconfigcloudextension/model/LengthConstraint.h>
#include <aws/appconfigcloudextension/model/PatternConstraint.h>
#include <aws/appconfigcloudextension/model/RangeConstraint.h>
#include <aws/appconfigcloudextension/model/TypeConstraint.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppConfigCloudExtension {
namespace Model {

/**
 * <p>The constraint a value failed, named for the Smithy trait or rule that
 * declares it, with what it allows.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appconfigcloudextension-2024-10-09/Constraint">AWS
 * API Reference</a></p>
 */
class Constraint {
 public:
  AWS_APPCONFIGCLOUDEXTENSION_API Constraint() = default;
  AWS_APPCONFIGCLOUDEXTENSION_API Constraint(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API Constraint& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The member is @required and missing. Always true when set.</p>
   */
  inline bool GetRequired() const { return m_required; }
  inline bool RequiredHasBeenSet() const { return m_requiredHasBeenSet; }
  inline void SetRequired(bool value) {
    m_requiredHasBeenSet = true;
    m_required = value;
  }
  inline Constraint& WithRequired(bool value) {
    SetRequired(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value is not the member's type.</p>
   */
  inline const TypeConstraint& GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  template <typename TypeT = TypeConstraint>
  void SetType(TypeT&& value) {
    m_typeHasBeenSet = true;
    m_type = std::forward<TypeT>(value);
  }
  template <typename TypeT = TypeConstraint>
  Constraint& WithType(TypeT&& value) {
    SetType(std::forward<TypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value's length is outside @length.</p>
   */
  inline const LengthConstraint& GetLength() const { return m_length; }
  inline bool LengthHasBeenSet() const { return m_lengthHasBeenSet; }
  template <typename LengthT = LengthConstraint>
  void SetLength(LengthT&& value) {
    m_lengthHasBeenSet = true;
    m_length = std::forward<LengthT>(value);
  }
  template <typename LengthT = LengthConstraint>
  Constraint& WithLength(LengthT&& value) {
    SetLength(std::forward<LengthT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value is outside @range.</p>
   */
  inline const RangeConstraint& GetRange() const { return m_range; }
  inline bool RangeHasBeenSet() const { return m_rangeHasBeenSet; }
  template <typename RangeT = RangeConstraint>
  void SetRange(RangeT&& value) {
    m_rangeHasBeenSet = true;
    m_range = std::forward<RangeT>(value);
  }
  template <typename RangeT = RangeConstraint>
  Constraint& WithRange(RangeT&& value) {
    SetRange(std::forward<RangeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value doesn't match @pattern.</p>
   */
  inline const PatternConstraint& GetPattern() const { return m_pattern; }
  inline bool PatternHasBeenSet() const { return m_patternHasBeenSet; }
  template <typename PatternT = PatternConstraint>
  void SetPattern(PatternT&& value) {
    m_patternHasBeenSet = true;
    m_pattern = std::forward<PatternT>(value);
  }
  template <typename PatternT = PatternConstraint>
  Constraint& WithPattern(PatternT&& value) {
    SetPattern(std::forward<PatternT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value is not one of the enum's values.</p>
   */
  inline const EnumConstraint& GetEnum() const { return m_enum; }
  inline bool EnumHasBeenSet() const { return m_enumHasBeenSet; }
  template <typename EnumT = EnumConstraint>
  void SetEnum(EnumT&& value) {
    m_enumHasBeenSet = true;
    m_enum = std::forward<EnumT>(value);
  }
  template <typename EnumT = EnumConstraint>
  Constraint& WithEnum(EnumT&& value) {
    SetEnum(std::forward<EnumT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The union sets no member or more than one. Always true when set.</p>
   */
  inline bool GetUnion() const { return m_union; }
  inline bool UnionHasBeenSet() const { return m_unionHasBeenSet; }
  inline void SetUnion(bool value) {
    m_unionHasBeenSet = true;
    m_union = value;
  }
  inline Constraint& WithUnion(bool value) {
    SetUnion(value);
    return *this;
  }
  ///@}
 private:
  bool m_required{false};

  TypeConstraint m_type;

  LengthConstraint m_length;

  RangeConstraint m_range;

  PatternConstraint m_pattern;

  EnumConstraint m_enum;

  bool m_union{false};
  bool m_requiredHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_lengthHasBeenSet = false;
  bool m_rangeHasBeenSet = false;
  bool m_patternHasBeenSet = false;
  bool m_enumHasBeenSet = false;
  bool m_unionHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
