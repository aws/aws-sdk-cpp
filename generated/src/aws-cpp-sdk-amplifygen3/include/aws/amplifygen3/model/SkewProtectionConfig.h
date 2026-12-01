/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/SkewProtectionStatus.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The version skew protection settings for an environment.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/SkewProtectionConfig">AWS
 * API Reference</a></p>
 */
class SkewProtectionConfig {
 public:
  AWS_AMPLIFYGEN3_API SkewProtectionConfig() = default;
  AWS_AMPLIFYGEN3_API SkewProtectionConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API SkewProtectionConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The status of the resource.</p>
   */
  inline SkewProtectionStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(SkewProtectionStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline SkewProtectionConfig& WithStatus(SkewProtectionStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum age, in seconds, of the version skew protection cookie.</p>
   */
  inline int GetCookieMaxAgeSeconds() const { return m_cookieMaxAgeSeconds; }
  inline bool CookieMaxAgeSecondsHasBeenSet() const { return m_cookieMaxAgeSecondsHasBeenSet; }
  inline void SetCookieMaxAgeSeconds(int value) {
    m_cookieMaxAgeSecondsHasBeenSet = true;
    m_cookieMaxAgeSeconds = value;
  }
  inline SkewProtectionConfig& WithCookieMaxAgeSeconds(int value) {
    SetCookieMaxAgeSeconds(value);
    return *this;
  }
  ///@}
 private:
  SkewProtectionStatus m_status{SkewProtectionStatus::NOT_SET};

  int m_cookieMaxAgeSeconds{0};
  bool m_statusHasBeenSet = false;
  bool m_cookieMaxAgeSecondsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
