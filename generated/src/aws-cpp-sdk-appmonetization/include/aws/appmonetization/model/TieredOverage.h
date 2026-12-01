/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/TierBand.h>
#include <aws/appmonetization/model/TierSemantics.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>A tiered overage schedule: how usage beyond a plan's included allowance is
 * priced across bands.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/TieredOverage">AWS
 * API Reference</a></p>
 */
class TieredOverage {
 public:
  AWS_APPMONETIZATION_API TieredOverage() = default;
  AWS_APPMONETIZATION_API TieredOverage(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API TieredOverage& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether the bands price graduated (each band's units at its own rate, summed)
   * or volume (all charged units at the rate of the band reached).</p>
   */
  inline TierSemantics GetSemantics() const { return m_semantics; }
  inline bool SemanticsHasBeenSet() const { return m_semanticsHasBeenSet; }
  inline void SetSemantics(TierSemantics value) {
    m_semanticsHasBeenSet = true;
    m_semantics = value;
  }
  inline TieredOverage& WithSemantics(TierSemantics value) {
    SetSemantics(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ordered price bands, from lowest units to highest.</p>
   */
  inline const Aws::Vector<TierBand>& GetTiers() const { return m_tiers; }
  inline bool TiersHasBeenSet() const { return m_tiersHasBeenSet; }
  template <typename TiersT = Aws::Vector<TierBand>>
  void SetTiers(TiersT&& value) {
    m_tiersHasBeenSet = true;
    m_tiers = std::forward<TiersT>(value);
  }
  template <typename TiersT = Aws::Vector<TierBand>>
  TieredOverage& WithTiers(TiersT&& value) {
    SetTiers(std::forward<TiersT>(value));
    return *this;
  }
  template <typename TiersT = TierBand>
  TieredOverage& AddTiers(TiersT&& value) {
    m_tiersHasBeenSet = true;
    m_tiers.emplace_back(std::forward<TiersT>(value));
    return *this;
  }
  ///@}
 private:
  TierSemantics m_semantics{TierSemantics::NOT_SET};

  Aws::Vector<TierBand> m_tiers;
  bool m_semanticsHasBeenSet = false;
  bool m_tiersHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
