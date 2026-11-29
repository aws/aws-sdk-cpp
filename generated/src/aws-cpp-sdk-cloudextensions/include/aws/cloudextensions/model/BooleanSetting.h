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
 * <p>Specification for a boolean-typed setting.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/BooleanSetting">AWS
 * API Reference</a></p>
 */
class BooleanSetting {
 public:
  AWS_CLOUDEXTENSIONS_API BooleanSetting() = default;
  AWS_CLOUDEXTENSIONS_API BooleanSetting(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API BooleanSetting& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The default value used when the deployer does not provide one.</p>
   */
  inline bool GetDefault() const { return m_default; }
  inline bool DefaultHasBeenSet() const { return m_defaultHasBeenSet; }
  inline void SetDefault(bool value) {
    m_defaultHasBeenSet = true;
    m_default = value;
  }
  inline BooleanSetting& WithDefault(bool value) {
    SetDefault(value);
    return *this;
  }
  ///@}
 private:
  bool m_default{false};
  bool m_defaultHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
