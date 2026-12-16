/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/marketplace-agreement/AgreementService_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace AgreementService {
namespace Model {

/**
 * <p>Estimated cost of the agreement.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/EstimatedCharges">AWS
 * API Reference</a></p>
 */
class EstimatedCharges {
 public:
  AWS_AGREEMENTSERVICE_API EstimatedCharges() = default;
  AWS_AGREEMENTSERVICE_API EstimatedCharges(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_AGREEMENTSERVICE_API EstimatedCharges& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_AGREEMENTSERVICE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Defines the currency code for the charge.</p>
   */
  inline const Aws::String& GetCurrencyCode() const { return m_currencyCode; }
  inline bool CurrencyCodeHasBeenSet() const { return m_currencyCodeHasBeenSet; }
  template <typename CurrencyCodeT = Aws::String>
  void SetCurrencyCode(CurrencyCodeT&& value) {
    m_currencyCodeHasBeenSet = true;
    m_currencyCode = std::forward<CurrencyCodeT>(value);
  }
  template <typename CurrencyCodeT = Aws::String>
  EstimatedCharges& WithCurrencyCode(CurrencyCodeT&& value) {
    SetCurrencyCode(std::forward<CurrencyCodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total known pre-tax amount the customer has to pay across the lifecycle
   * of the agreement.</p>  <p>This is the sum of the upfront and scheduled
   * charges across the agreement's revisions, such as those under
   * <code>ConfigurableUpfrontPricingTerm</code>,
   * <code>FixedUpfrontPricingTerm</code>, and <code>PaymentScheduleTerm</code>. If
   * the accepted terms contain <code>VariablePaymentTerm</code>, this sum also
   * includes that term's <code>maxTotalChargeAmount</code>, which is the maximum
   * possible charge via payment requests, not an actual scheduled or upfront
   * charge.</p> <p>If the accepted terms contain <code>CommitmentTerm</code>, the
   * agreement value is the greater of that sum and the commitment's
   * <code>totalAmount</code>.</p> <p>The agreement value doesn't include charges
   * under <code>UsageBasedPricingTerm</code> or <code>RecurringPaymentTerm</code>,
   * because their value isn't specified upfront.</p>
   */
  inline const Aws::String& GetAgreementValue() const { return m_agreementValue; }
  inline bool AgreementValueHasBeenSet() const { return m_agreementValueHasBeenSet; }
  template <typename AgreementValueT = Aws::String>
  void SetAgreementValue(AgreementValueT&& value) {
    m_agreementValueHasBeenSet = true;
    m_agreementValue = std::forward<AgreementValueT>(value);
  }
  template <typename AgreementValueT = Aws::String>
  EstimatedCharges& WithAgreementValue(AgreementValueT&& value) {
    SetAgreementValue(std::forward<AgreementValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_currencyCode;

  Aws::String m_agreementValue;
  bool m_currencyCodeHasBeenSet = false;
  bool m_agreementValueHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgreementService
}  // namespace Aws
