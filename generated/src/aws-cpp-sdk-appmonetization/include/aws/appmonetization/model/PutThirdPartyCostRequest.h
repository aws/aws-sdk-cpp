/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/Currency.h>
#include <aws/appmonetization/model/ThirdPartyCostFrequency.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace AppMonetization {
namespace Model {

/**
 * <p>Input for PutThirdPartyCost. This operation carries no scope selector: it
 * always addresses the live app. Third-party cost is app-level configuration and
 * is not scoped to the sandbox.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PutThirdPartyCostRequest">AWS
 * API Reference</a></p>
 */
class PutThirdPartyCostRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API PutThirdPartyCostRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutThirdPartyCost"; }

  AWS_APPMONETIZATION_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the app the cost belongs to.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  PutThirdPartyCostRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the cost. Omit it to create a new cost, or supply an existing cost
   * ID to update that cost in place.</p>
   */
  inline const Aws::String& GetCostId() const { return m_costId; }
  inline bool CostIdHasBeenSet() const { return m_costIdHasBeenSet; }
  template <typename CostIdT = Aws::String>
  void SetCostId(CostIdT&& value) {
    m_costIdHasBeenSet = true;
    m_costId = std::forward<CostIdT>(value);
  }
  template <typename CostIdT = Aws::String>
  PutThirdPartyCostRequest& WithCostId(CostIdT&& value) {
    SetCostId(std::forward<CostIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable label for the cost (for example, &quot;Anthropic
   * API&quot;).</p>
   */
  inline const Aws::String& GetLabel() const { return m_label; }
  inline bool LabelHasBeenSet() const { return m_labelHasBeenSet; }
  template <typename LabelT = Aws::String>
  void SetLabel(LabelT&& value) {
    m_labelHasBeenSet = true;
    m_label = std::forward<LabelT>(value);
  }
  template <typename LabelT = Aws::String>
  PutThirdPartyCostRequest& WithLabel(LabelT&& value) {
    SetLabel(std::forward<LabelT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A flat monthly amount as a decimal string (for example,
   * &quot;12.50&quot;).</p>
   */
  inline const Aws::String& GetAmount() const { return m_amount; }
  inline bool AmountHasBeenSet() const { return m_amountHasBeenSet; }
  template <typename AmountT = Aws::String>
  void SetAmount(AmountT&& value) {
    m_amountHasBeenSet = true;
    m_amount = std::forward<AmountT>(value);
  }
  template <typename AmountT = Aws::String>
  PutThirdPartyCostRequest& WithAmount(AmountT&& value) {
    SetAmount(std::forward<AmountT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How often the cost recurs. MONTHLY is the only value today.</p>
   */
  inline ThirdPartyCostFrequency GetFrequency() const { return m_frequency; }
  inline bool FrequencyHasBeenSet() const { return m_frequencyHasBeenSet; }
  inline void SetFrequency(ThirdPartyCostFrequency value) {
    m_frequencyHasBeenSet = true;
    m_frequency = value;
  }
  inline PutThirdPartyCostRequest& WithFrequency(ThirdPartyCostFrequency value) {
    SetFrequency(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The currency of the amount. Defaults to USD when omitted (USD is the only
   * supported currency).</p>
   */
  inline Currency GetCurrency() const { return m_currency; }
  inline bool CurrencyHasBeenSet() const { return m_currencyHasBeenSet; }
  inline void SetCurrency(Currency value) {
    m_currencyHasBeenSet = true;
    m_currency = value;
  }
  inline PutThirdPartyCostRequest& WithCurrency(Currency value) {
    SetCurrency(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A free-form description of the cost.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  PutThirdPartyCostRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>First month (YYYY-MM) the cost applies in. Absent means the cost has no start
   * month.</p>
   */
  inline const Aws::String& GetEffectiveFrom() const { return m_effectiveFrom; }
  inline bool EffectiveFromHasBeenSet() const { return m_effectiveFromHasBeenSet; }
  template <typename EffectiveFromT = Aws::String>
  void SetEffectiveFrom(EffectiveFromT&& value) {
    m_effectiveFromHasBeenSet = true;
    m_effectiveFrom = std::forward<EffectiveFromT>(value);
  }
  template <typename EffectiveFromT = Aws::String>
  PutThirdPartyCostRequest& WithEffectiveFrom(EffectiveFromT&& value) {
    SetEffectiveFrom(std::forward<EffectiveFromT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Last month (YYYY-MM) the cost applies in. Absent means the cost has no end
   * month. When both are present, effectiveFrom must not be after effectiveTo.</p>
   */
  inline const Aws::String& GetEffectiveTo() const { return m_effectiveTo; }
  inline bool EffectiveToHasBeenSet() const { return m_effectiveToHasBeenSet; }
  template <typename EffectiveToT = Aws::String>
  void SetEffectiveTo(EffectiveToT&& value) {
    m_effectiveToHasBeenSet = true;
    m_effectiveTo = std::forward<EffectiveToT>(value);
  }
  template <typename EffectiveToT = Aws::String>
  PutThirdPartyCostRequest& WithEffectiveTo(EffectiveToT&& value) {
    SetEffectiveTo(std::forward<EffectiveToT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>AWS App Monetization does not use this value for this operation. To retry
   * without creating a duplicate cost, pass the <code>costId</code> returned by the
   * first call.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  PutThirdPartyCostRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_costId;

  Aws::String m_label;

  Aws::String m_amount;

  ThirdPartyCostFrequency m_frequency{ThirdPartyCostFrequency::NOT_SET};

  Currency m_currency{Currency::NOT_SET};

  Aws::String m_description;

  Aws::String m_effectiveFrom;

  Aws::String m_effectiveTo;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_appIdHasBeenSet = false;
  bool m_costIdHasBeenSet = false;
  bool m_labelHasBeenSet = false;
  bool m_amountHasBeenSet = false;
  bool m_frequencyHasBeenSet = false;
  bool m_currencyHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_effectiveFromHasBeenSet = false;
  bool m_effectiveToHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
