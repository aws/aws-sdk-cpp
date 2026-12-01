/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>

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
 * <p>The value's length is outside the allowed range.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appconfigcloudextension-2024-10-09/LengthConstraint">AWS
 * API Reference</a></p>
 */
class LengthConstraint {
 public:
  AWS_APPCONFIGCLOUDEXTENSION_API LengthConstraint() = default;
  AWS_APPCONFIGCLOUDEXTENSION_API LengthConstraint(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API LengthConstraint& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The shortest length allowed.</p>
   */
  inline long long GetMin() const { return m_min; }
  inline bool MinHasBeenSet() const { return m_minHasBeenSet; }
  inline void SetMin(long long value) {
    m_minHasBeenSet = true;
    m_min = value;
  }
  inline LengthConstraint& WithMin(long long value) {
    SetMin(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The longest length allowed.</p>
   */
  inline long long GetMax() const { return m_max; }
  inline bool MaxHasBeenSet() const { return m_maxHasBeenSet; }
  inline void SetMax(long long value) {
    m_maxHasBeenSet = true;
    m_max = value;
  }
  inline LengthConstraint& WithMax(long long value) {
    SetMax(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value's length.</p>
   */
  inline long long GetTested() const { return m_tested; }
  inline bool TestedHasBeenSet() const { return m_testedHasBeenSet; }
  inline void SetTested(long long value) {
    m_testedHasBeenSet = true;
    m_tested = value;
  }
  inline LengthConstraint& WithTested(long long value) {
    SetTested(value);
    return *this;
  }
  ///@}
 private:
  long long m_min{0};

  long long m_max{0};

  long long m_tested{0};
  bool m_minHasBeenSet = false;
  bool m_maxHasBeenSet = false;
  bool m_testedHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
