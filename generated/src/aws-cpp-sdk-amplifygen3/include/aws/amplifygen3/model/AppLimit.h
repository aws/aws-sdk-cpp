/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>An app whose usage of a per-app limit exceeds the target plan's
 * limit.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AppLimit">AWS
 * API Reference</a></p>
 */
class AppLimit {
 public:
  AWS_AMPLIFYGEN3_API AppLimit() = default;
  AWS_AMPLIFYGEN3_API AppLimit(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AppLimit& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the app.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  AppLimit& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Region of the app.</p>
   */
  inline const Aws::String& GetRegion() const { return m_region; }
  inline bool RegionHasBeenSet() const { return m_regionHasBeenSet; }
  template <typename RegionT = Aws::String>
  void SetRegion(RegionT&& value) {
    m_regionHasBeenSet = true;
    m_region = std::forward<RegionT>(value);
  }
  template <typename RegionT = Aws::String>
  AppLimit& WithRegion(RegionT&& value) {
    SetRegion(std::forward<RegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The app's current usage.</p>
   */
  inline int GetCurrent() const { return m_current; }
  inline bool CurrentHasBeenSet() const { return m_currentHasBeenSet; }
  inline void SetCurrent(int value) {
    m_currentHasBeenSet = true;
    m_current = value;
  }
  inline AppLimit& WithCurrent(int value) {
    SetCurrent(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The target plan's limit for each app.</p>
   */
  inline int GetTargetLimit() const { return m_targetLimit; }
  inline bool TargetLimitHasBeenSet() const { return m_targetLimitHasBeenSet; }
  inline void SetTargetLimit(int value) {
    m_targetLimitHasBeenSet = true;
    m_targetLimit = value;
  }
  inline AppLimit& WithTargetLimit(int value) {
    SetTargetLimit(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_arn;

  Aws::String m_region;

  int m_current{0};

  int m_targetLimit{0};
  bool m_arnHasBeenSet = false;
  bool m_regionHasBeenSet = false;
  bool m_currentHasBeenSet = false;
  bool m_targetLimitHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
