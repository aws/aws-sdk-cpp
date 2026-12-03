/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/DateTime.h>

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
 * <p>A stage in a gradual rollout schedule.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/RolloutStage">AWS
 * API Reference</a></p>
 */
class RolloutStage {
 public:
  AWS_AMPLIFYGEN3_API RolloutStage() = default;
  AWS_AMPLIFYGEN3_API RolloutStage(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API RolloutStage& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The percentage of traffic shifted to the new deployment at this stage.</p>
   */
  inline int GetWeight() const { return m_weight; }
  inline bool WeightHasBeenSet() const { return m_weightHasBeenSet; }
  inline void SetWeight(int value) {
    m_weightHasBeenSet = true;
    m_weight = value;
  }
  inline RolloutStage& WithWeight(int value) {
    SetWeight(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which this rollout stage takes effect. The value is in ISO-8601
   * format.</p>
   */
  inline const Aws::Utils::DateTime& GetEffectiveAt() const { return m_effectiveAt; }
  inline bool EffectiveAtHasBeenSet() const { return m_effectiveAtHasBeenSet; }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  void SetEffectiveAt(EffectiveAtT&& value) {
    m_effectiveAtHasBeenSet = true;
    m_effectiveAt = std::forward<EffectiveAtT>(value);
  }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  RolloutStage& WithEffectiveAt(EffectiveAtT&& value) {
    SetEffectiveAt(std::forward<EffectiveAtT>(value));
    return *this;
  }
  ///@}
 private:
  int m_weight{0};

  Aws::Utils::DateTime m_effectiveAt{};
  bool m_weightHasBeenSet = false;
  bool m_effectiveAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
