/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/AppQuota.h>
#include <aws/appmonetization/model/AppTieredQuota.h>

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
 * <p>How one metric is priced on a plan: exactly one of a flat grant or a
 * tiered-priced grant. Both arms carry the free allowance
 * (<code>includedQuantity</code>) with the same meaning.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/AppQuotaConfig">AWS
 * API Reference</a></p>
 */
class AppQuotaConfig {
 public:
  AWS_APPMONETIZATION_API AppQuotaConfig() = default;
  AWS_APPMONETIZATION_API AppQuotaConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API AppQuotaConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A flat grant: free allowance plus an optional overage policy.</p>
   */
  inline const AppQuota& GetFlat() const { return m_flat; }
  inline bool FlatHasBeenSet() const { return m_flatHasBeenSet; }
  template <typename FlatT = AppQuota>
  void SetFlat(FlatT&& value) {
    m_flatHasBeenSet = true;
    m_flat = std::forward<FlatT>(value);
  }
  template <typename FlatT = AppQuota>
  AppQuotaConfig& WithFlat(FlatT&& value) {
    SetFlat(std::forward<FlatT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A tiered-priced grant: free allowance plus a tier-ladder price schedule.</p>
   */
  inline const AppTieredQuota& GetTiered() const { return m_tiered; }
  inline bool TieredHasBeenSet() const { return m_tieredHasBeenSet; }
  template <typename TieredT = AppTieredQuota>
  void SetTiered(TieredT&& value) {
    m_tieredHasBeenSet = true;
    m_tiered = std::forward<TieredT>(value);
  }
  template <typename TieredT = AppTieredQuota>
  AppQuotaConfig& WithTiered(TieredT&& value) {
    SetTiered(std::forward<TieredT>(value));
    return *this;
  }
  ///@}
 private:
  AppQuota m_flat;

  AppTieredQuota m_tiered;
  bool m_flatHasBeenSet = false;
  bool m_tieredHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
