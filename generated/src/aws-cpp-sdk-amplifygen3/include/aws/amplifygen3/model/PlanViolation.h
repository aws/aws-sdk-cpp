/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AppLimit.h>
#include <aws/amplifygen3/model/RegionLimit.h>
#include <aws/amplifygen3/model/ViolationCode.h>
#include <aws/amplifygen3/model/ViolationResource.h>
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
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>One reason an account's resources do not fit a target plan.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/PlanViolation">AWS
 * API Reference</a></p>
 */
class PlanViolation {
 public:
  AWS_AMPLIFYGEN3_API PlanViolation() = default;
  AWS_AMPLIFYGEN3_API PlanViolation(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API PlanViolation& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The code that identifies the type of violation.</p>
   */
  inline ViolationCode GetCode() const { return m_code; }
  inline bool CodeHasBeenSet() const { return m_codeHasBeenSet; }
  inline void SetCode(ViolationCode value) {
    m_codeHasBeenSet = true;
    m_code = value;
  }
  inline PlanViolation& WithCode(ViolationCode value) {
    SetCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable description of the violation.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  PlanViolation& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The per-Region breakdown for a limit that the account exceeds under the
   * target plan.</p>
   */
  inline const Aws::Vector<RegionLimit>& GetRegionLimits() const { return m_regionLimits; }
  inline bool RegionLimitsHasBeenSet() const { return m_regionLimitsHasBeenSet; }
  template <typename RegionLimitsT = Aws::Vector<RegionLimit>>
  void SetRegionLimits(RegionLimitsT&& value) {
    m_regionLimitsHasBeenSet = true;
    m_regionLimits = std::forward<RegionLimitsT>(value);
  }
  template <typename RegionLimitsT = Aws::Vector<RegionLimit>>
  PlanViolation& WithRegionLimits(RegionLimitsT&& value) {
    SetRegionLimits(std::forward<RegionLimitsT>(value));
    return *this;
  }
  template <typename RegionLimitsT = RegionLimit>
  PlanViolation& AddRegionLimits(RegionLimitsT&& value) {
    m_regionLimitsHasBeenSet = true;
    m_regionLimits.emplace_back(std::forward<RegionLimitsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The per-app breakdown for a per-app limit that apps exceed under the target
   * plan.</p>
   */
  inline const Aws::Vector<AppLimit>& GetAppLimits() const { return m_appLimits; }
  inline bool AppLimitsHasBeenSet() const { return m_appLimitsHasBeenSet; }
  template <typename AppLimitsT = Aws::Vector<AppLimit>>
  void SetAppLimits(AppLimitsT&& value) {
    m_appLimitsHasBeenSet = true;
    m_appLimits = std::forward<AppLimitsT>(value);
  }
  template <typename AppLimitsT = Aws::Vector<AppLimit>>
  PlanViolation& WithAppLimits(AppLimitsT&& value) {
    SetAppLimits(std::forward<AppLimitsT>(value));
    return *this;
  }
  template <typename AppLimitsT = AppLimit>
  PlanViolation& AddAppLimits(AppLimitsT&& value) {
    m_appLimitsHasBeenSet = true;
    m_appLimits.emplace_back(std::forward<AppLimitsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resources the target plan does not support.</p>
   */
  inline const Aws::Vector<ViolationResource>& GetResources() const { return m_resources; }
  inline bool ResourcesHasBeenSet() const { return m_resourcesHasBeenSet; }
  template <typename ResourcesT = Aws::Vector<ViolationResource>>
  void SetResources(ResourcesT&& value) {
    m_resourcesHasBeenSet = true;
    m_resources = std::forward<ResourcesT>(value);
  }
  template <typename ResourcesT = Aws::Vector<ViolationResource>>
  PlanViolation& WithResources(ResourcesT&& value) {
    SetResources(std::forward<ResourcesT>(value));
    return *this;
  }
  template <typename ResourcesT = ViolationResource>
  PlanViolation& AddResources(ResourcesT&& value) {
    m_resourcesHasBeenSet = true;
    m_resources.emplace_back(std::forward<ResourcesT>(value));
    return *this;
  }
  ///@}
 private:
  ViolationCode m_code{ViolationCode::NOT_SET};

  Aws::String m_message;

  Aws::Vector<RegionLimit> m_regionLimits;

  Aws::Vector<AppLimit> m_appLimits;

  Aws::Vector<ViolationResource> m_resources;
  bool m_codeHasBeenSet = false;
  bool m_messageHasBeenSet = false;
  bool m_regionLimitsHasBeenSet = false;
  bool m_appLimitsHasBeenSet = false;
  bool m_resourcesHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
