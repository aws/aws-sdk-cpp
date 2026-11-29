/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>One developer-computed charge.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CustomCharge">AWS
 * API Reference</a></p>
 */
class CustomCharge {
 public:
  AWS_APPMONETIZATION_API CustomCharge() = default;
  AWS_APPMONETIZATION_API CustomCharge(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API CustomCharge& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Caller-chosen stable id for THIS charge. It is the idempotency and replace
   * key: re-submitting the same chargeId within its assigned period upserts the
   * charge in place. A chargeId is bound to the first period it is accepted into;
   * re-submitting it after that period rolls over is refused (ConflictException)
   * rather than billing it again, so it must be unique per charge for this user
   * across all periods — use a UUID or your own invoice-line id (the caller does not
   * know the billing period, so it cannot be encoded in the id).</p>
   */
  inline const Aws::String& GetChargeId() const { return m_chargeId; }
  inline bool ChargeIdHasBeenSet() const { return m_chargeIdHasBeenSet; }
  template <typename ChargeIdT = Aws::String>
  void SetChargeId(ChargeIdT&& value) {
    m_chargeIdHasBeenSet = true;
    m_chargeId = std::forward<ChargeIdT>(value);
  }
  template <typename ChargeIdT = Aws::String>
  CustomCharge& WithChargeId(ChargeIdT&& value) {
    SetChargeId(std::forward<ChargeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Human-readable description, surfaced on the invoice line.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CustomCharge& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The charge, as a decimal string in major currency units (for example,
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
  CustomCharge& WithAmount(AmountT&& value) {
    SetAmount(std::forward<AmountT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ISO 4217 currency of the amount. Only USD is supported; a non-USD value
   * is rejected.</p>
   */
  inline const Aws::String& GetCurrency() const { return m_currency; }
  inline bool CurrencyHasBeenSet() const { return m_currencyHasBeenSet; }
  template <typename CurrencyT = Aws::String>
  void SetCurrency(CurrencyT&& value) {
    m_currencyHasBeenSet = true;
    m_currency = std::forward<CurrencyT>(value);
  }
  template <typename CurrencyT = Aws::String>
  CustomCharge& WithCurrency(CurrencyT&& value) {
    SetCurrency(std::forward<CurrencyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional metric this charge derives from. Omitted for a charge not tied to a
   * metric (a flat or custom fee).</p>
   */
  inline const Aws::String& GetMetricId() const { return m_metricId; }
  inline bool MetricIdHasBeenSet() const { return m_metricIdHasBeenSet; }
  template <typename MetricIdT = Aws::String>
  void SetMetricId(MetricIdT&& value) {
    m_metricIdHasBeenSet = true;
    m_metricId = std::forward<MetricIdT>(value);
  }
  template <typename MetricIdT = Aws::String>
  CustomCharge& WithMetricId(MetricIdT&& value) {
    SetMetricId(std::forward<MetricIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional product tax code; defaults to the service default when omitted.</p>
   */
  inline const Aws::String& GetTaxCode() const { return m_taxCode; }
  inline bool TaxCodeHasBeenSet() const { return m_taxCodeHasBeenSet; }
  template <typename TaxCodeT = Aws::String>
  void SetTaxCode(TaxCodeT&& value) {
    m_taxCodeHasBeenSet = true;
    m_taxCode = std::forward<TaxCodeT>(value);
  }
  template <typename TaxCodeT = Aws::String>
  CustomCharge& WithTaxCode(TaxCodeT&& value) {
    SetTaxCode(std::forward<TaxCodeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_chargeId;

  Aws::String m_description;

  Aws::String m_amount;

  Aws::String m_currency;

  Aws::String m_metricId;

  Aws::String m_taxCode;
  bool m_chargeIdHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_amountHasBeenSet = false;
  bool m_currencyHasBeenSet = false;
  bool m_metricIdHasBeenSet = false;
  bool m_taxCodeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
