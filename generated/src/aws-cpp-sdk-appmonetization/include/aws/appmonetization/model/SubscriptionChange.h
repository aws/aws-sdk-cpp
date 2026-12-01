/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/DateTime.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {

/**
 * <p>A no-payment plan change and when it takes effect.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/SubscriptionChange">AWS
 * API Reference</a></p>
 */
class SubscriptionChange {
 public:
  AWS_APPMONETIZATION_API SubscriptionChange() = default;
  AWS_APPMONETIZATION_API SubscriptionChange(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API SubscriptionChange& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The instant the change takes effect: a future period boundary for a scheduled
   * downgrade, or now for a change applied immediately or a no-op.</p>
   */
  inline const Aws::Utils::DateTime& GetEffectiveAt() const { return m_effectiveAt; }
  inline bool EffectiveAtHasBeenSet() const { return m_effectiveAtHasBeenSet; }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  void SetEffectiveAt(EffectiveAtT&& value) {
    m_effectiveAtHasBeenSet = true;
    m_effectiveAt = std::forward<EffectiveAtT>(value);
  }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  SubscriptionChange& WithEffectiveAt(EffectiveAtT&& value) {
    SetEffectiveAt(std::forward<EffectiveAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_effectiveAt{};
  bool m_effectiveAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
