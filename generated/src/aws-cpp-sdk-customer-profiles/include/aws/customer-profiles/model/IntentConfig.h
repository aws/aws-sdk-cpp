/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
#include <aws/customer-profiles/model/LastSearchIntentConfig.h>
#include <aws/customer-profiles/model/PriceSensitivityConfig.h>
#include <aws/customer-profiles/model/UpgradeUpsellPropensityConfig.h>
#include <aws/customer-profiles/model/WebSessionSummaryConfig.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CustomerProfiles {
namespace Model {

/**
 * <p>The configuration of a single intent type. Specify exactly one
 * member.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/IntentConfig">AWS
 * API Reference</a></p>
 */
class IntentConfig {
 public:
  AWS_CUSTOMERPROFILES_API IntentConfig() = default;
  AWS_CUSTOMERPROFILES_API IntentConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API IntentConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The configuration of the <code>PRICE_SENSITIVITY</code> intent type.</p>
   */
  inline const PriceSensitivityConfig& GetPriceSensitivityConfig() const { return m_priceSensitivityConfig; }
  inline bool PriceSensitivityConfigHasBeenSet() const { return m_priceSensitivityConfigHasBeenSet; }
  template <typename PriceSensitivityConfigT = PriceSensitivityConfig>
  void SetPriceSensitivityConfig(PriceSensitivityConfigT&& value) {
    m_priceSensitivityConfigHasBeenSet = true;
    m_priceSensitivityConfig = std::forward<PriceSensitivityConfigT>(value);
  }
  template <typename PriceSensitivityConfigT = PriceSensitivityConfig>
  IntentConfig& WithPriceSensitivityConfig(PriceSensitivityConfigT&& value) {
    SetPriceSensitivityConfig(std::forward<PriceSensitivityConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration of the <code>WEB_SESSION_SUMMARY</code> intent type.</p>
   */
  inline const WebSessionSummaryConfig& GetWebSessionSummaryConfig() const { return m_webSessionSummaryConfig; }
  inline bool WebSessionSummaryConfigHasBeenSet() const { return m_webSessionSummaryConfigHasBeenSet; }
  template <typename WebSessionSummaryConfigT = WebSessionSummaryConfig>
  void SetWebSessionSummaryConfig(WebSessionSummaryConfigT&& value) {
    m_webSessionSummaryConfigHasBeenSet = true;
    m_webSessionSummaryConfig = std::forward<WebSessionSummaryConfigT>(value);
  }
  template <typename WebSessionSummaryConfigT = WebSessionSummaryConfig>
  IntentConfig& WithWebSessionSummaryConfig(WebSessionSummaryConfigT&& value) {
    SetWebSessionSummaryConfig(std::forward<WebSessionSummaryConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration of the <code>UPGRADE_UPSELL_PROPENSITY</code> intent
   * type.</p>
   */
  inline const UpgradeUpsellPropensityConfig& GetUpgradeUpsellPropensityConfig() const { return m_upgradeUpsellPropensityConfig; }
  inline bool UpgradeUpsellPropensityConfigHasBeenSet() const { return m_upgradeUpsellPropensityConfigHasBeenSet; }
  template <typename UpgradeUpsellPropensityConfigT = UpgradeUpsellPropensityConfig>
  void SetUpgradeUpsellPropensityConfig(UpgradeUpsellPropensityConfigT&& value) {
    m_upgradeUpsellPropensityConfigHasBeenSet = true;
    m_upgradeUpsellPropensityConfig = std::forward<UpgradeUpsellPropensityConfigT>(value);
  }
  template <typename UpgradeUpsellPropensityConfigT = UpgradeUpsellPropensityConfig>
  IntentConfig& WithUpgradeUpsellPropensityConfig(UpgradeUpsellPropensityConfigT&& value) {
    SetUpgradeUpsellPropensityConfig(std::forward<UpgradeUpsellPropensityConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration of the <code>LAST_SEARCH_INTENT</code> intent type.</p>
   */
  inline const LastSearchIntentConfig& GetLastSearchIntentConfig() const { return m_lastSearchIntentConfig; }
  inline bool LastSearchIntentConfigHasBeenSet() const { return m_lastSearchIntentConfigHasBeenSet; }
  template <typename LastSearchIntentConfigT = LastSearchIntentConfig>
  void SetLastSearchIntentConfig(LastSearchIntentConfigT&& value) {
    m_lastSearchIntentConfigHasBeenSet = true;
    m_lastSearchIntentConfig = std::forward<LastSearchIntentConfigT>(value);
  }
  template <typename LastSearchIntentConfigT = LastSearchIntentConfig>
  IntentConfig& WithLastSearchIntentConfig(LastSearchIntentConfigT&& value) {
    SetLastSearchIntentConfig(std::forward<LastSearchIntentConfigT>(value));
    return *this;
  }
  ///@}
 private:
  PriceSensitivityConfig m_priceSensitivityConfig;

  WebSessionSummaryConfig m_webSessionSummaryConfig;

  UpgradeUpsellPropensityConfig m_upgradeUpsellPropensityConfig;

  LastSearchIntentConfig m_lastSearchIntentConfig;
  bool m_priceSensitivityConfigHasBeenSet = false;
  bool m_webSessionSummaryConfigHasBeenSet = false;
  bool m_upgradeUpsellPropensityConfigHasBeenSet = false;
  bool m_lastSearchIntentConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
