/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CloudExtensions {
namespace Model {

/**
 * <p>Specification for a floating-point-typed setting.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/FloatSetting">AWS
 * API Reference</a></p>
 */
class FloatSetting {
 public:
  AWS_CLOUDEXTENSIONS_API FloatSetting() = default;
  AWS_CLOUDEXTENSIONS_API FloatSetting(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API FloatSetting& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The default value used when the deployer does not provide one.</p>
   */
  inline double GetDefault() const { return m_default; }
  inline bool DefaultHasBeenSet() const { return m_defaultHasBeenSet; }
  inline void SetDefault(double value) {
    m_defaultHasBeenSet = true;
    m_default = value;
  }
  inline FloatSetting& WithDefault(double value) {
    SetDefault(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The smallest allowed value, inclusive.</p>
   */
  inline double GetMin() const { return m_min; }
  inline bool MinHasBeenSet() const { return m_minHasBeenSet; }
  inline void SetMin(double value) {
    m_minHasBeenSet = true;
    m_min = value;
  }
  inline FloatSetting& WithMin(double value) {
    SetMin(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The largest allowed value, inclusive. Must be at least min.</p>
   */
  inline double GetMax() const { return m_max; }
  inline bool MaxHasBeenSet() const { return m_maxHasBeenSet; }
  inline void SetMax(double value) {
    m_maxHasBeenSet = true;
    m_max = value;
  }
  inline FloatSetting& WithMax(double value) {
    SetMax(value);
    return *this;
  }
  ///@}
 private:
  double m_default{0.0};

  double m_min{0.0};

  double m_max{0.0};
  bool m_defaultHasBeenSet = false;
  bool m_minHasBeenSet = false;
  bool m_maxHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
