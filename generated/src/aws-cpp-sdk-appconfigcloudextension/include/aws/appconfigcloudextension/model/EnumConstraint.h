/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>The value is not one of the allowed values.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appconfigcloudextension-2024-10-09/EnumConstraint">AWS
 * API Reference</a></p>
 */
class EnumConstraint {
 public:
  AWS_APPCONFIGCLOUDEXTENSION_API EnumConstraint() = default;
  AWS_APPCONFIGCLOUDEXTENSION_API EnumConstraint(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API EnumConstraint& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The values allowed.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAllowed() const { return m_allowed; }
  inline bool AllowedHasBeenSet() const { return m_allowedHasBeenSet; }
  template <typename AllowedT = Aws::Vector<Aws::String>>
  void SetAllowed(AllowedT&& value) {
    m_allowedHasBeenSet = true;
    m_allowed = std::forward<AllowedT>(value);
  }
  template <typename AllowedT = Aws::Vector<Aws::String>>
  EnumConstraint& WithAllowed(AllowedT&& value) {
    SetAllowed(std::forward<AllowedT>(value));
    return *this;
  }
  template <typename AllowedT = Aws::String>
  EnumConstraint& AddAllowed(AllowedT&& value) {
    m_allowedHasBeenSet = true;
    m_allowed.emplace_back(std::forward<AllowedT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_allowed;
  bool m_allowedHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
