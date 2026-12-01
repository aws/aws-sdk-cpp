/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/DeveloperAddress.h>
#include <aws/appmonetization/model/RequestScope.h>
#include <aws/appmonetization/model/TaxRegistration.h>
#include <aws/core/utils/Array.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace AppMonetization {
namespace Model {

/**
 * <p>Updates mutable fields on a payment registration. All top-level fields are
 * optional — omitting a field leaves the existing value unchanged. Supplying a
 * sub-structure (for example, developerAddress) replaces it entirely. Status is
 * immutable via this operation. For an app bound to a payment registration the
 * edit applies to that registration and therefore to every app bound to it. With
 * paymentRegistrationId the call instead binds the app to that registration, or
 * rebinds it from another one, and carries no legal details.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/UpdateAppPaymentRegistrationRequest">AWS
 * API Reference</a></p>
 */
class UpdateAppPaymentRegistrationRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API UpdateAppPaymentRegistrationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateAppPaymentRegistration"; }

  AWS_APPMONETIZATION_API Aws::String SerializePayload() const override;

  AWS_APPMONETIZATION_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The ID of the app whose payment registration is updated.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  UpdateAppPaymentRegistrationRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Binds the app to this payment registration, owned by the caller, or rebinds
   * it from another one. Cannot be combined with legal-detail or contact members.
   * Naming the registration the app already holds succeeds without a write.</p>
   */
  inline const Aws::String& GetPaymentRegistrationId() const { return m_paymentRegistrationId; }
  inline bool PaymentRegistrationIdHasBeenSet() const { return m_paymentRegistrationIdHasBeenSet; }
  template <typename PaymentRegistrationIdT = Aws::String>
  void SetPaymentRegistrationId(PaymentRegistrationIdT&& value) {
    m_paymentRegistrationIdHasBeenSet = true;
    m_paymentRegistrationId = std::forward<PaymentRegistrationIdT>(value);
  }
  template <typename PaymentRegistrationIdT = Aws::String>
  UpdateAppPaymentRegistrationRequest& WithPaymentRegistrationId(PaymentRegistrationIdT&& value) {
    SetPaymentRegistrationId(std::forward<PaymentRegistrationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Your registered legal name.</p>
   */
  inline const Aws::String& GetLegalName() const { return m_legalName; }
  inline bool LegalNameHasBeenSet() const { return m_legalNameHasBeenSet; }
  template <typename LegalNameT = Aws::String>
  void SetLegalName(LegalNameT&& value) {
    m_legalNameHasBeenSet = true;
    m_legalName = std::forward<LegalNameT>(value);
  }
  template <typename LegalNameT = Aws::String>
  UpdateAppPaymentRegistrationRequest& WithLegalName(LegalNameT&& value) {
    SetLegalName(std::forward<LegalNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Your business address.</p>
   */
  inline const DeveloperAddress& GetDeveloperAddress() const { return m_developerAddress; }
  inline bool DeveloperAddressHasBeenSet() const { return m_developerAddressHasBeenSet; }
  template <typename DeveloperAddressT = DeveloperAddress>
  void SetDeveloperAddress(DeveloperAddressT&& value) {
    m_developerAddressHasBeenSet = true;
    m_developerAddress = std::forward<DeveloperAddressT>(value);
  }
  template <typename DeveloperAddressT = DeveloperAddress>
  UpdateAppPaymentRegistrationRequest& WithDeveloperAddress(DeveloperAddressT&& value) {
    SetDeveloperAddress(std::forward<DeveloperAddressT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Your tax registration number (for example, VAT, GST, or EIN).</p>
   */
  inline const Aws::String& GetTaxRegistrationNumber() const { return m_taxRegistrationNumber; }
  inline bool TaxRegistrationNumberHasBeenSet() const { return m_taxRegistrationNumberHasBeenSet; }
  template <typename TaxRegistrationNumberT = Aws::String>
  void SetTaxRegistrationNumber(TaxRegistrationNumberT&& value) {
    m_taxRegistrationNumberHasBeenSet = true;
    m_taxRegistrationNumber = std::forward<TaxRegistrationNumberT>(value);
  }
  template <typename TaxRegistrationNumberT = Aws::String>
  UpdateAppPaymentRegistrationRequest& WithTaxRegistrationNumber(TaxRegistrationNumberT&& value) {
    SetTaxRegistrationNumber(std::forward<TaxRegistrationNumberT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Your primary contact email for this registration, distinct from supportEmail
   * (the address shown to customers).</p>
   */
  inline const Aws::String& GetEmail() const { return m_email; }
  inline bool EmailHasBeenSet() const { return m_emailHasBeenSet; }
  template <typename EmailT = Aws::String>
  void SetEmail(EmailT&& value) {
    m_emailHasBeenSet = true;
    m_email = std::forward<EmailT>(value);
  }
  template <typename EmailT = Aws::String>
  UpdateAppPaymentRegistrationRequest& WithEmail(EmailT&& value) {
    SetEmail(std::forward<EmailT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Your support email address, displayed in the invoice footer.</p>
   */
  inline const Aws::String& GetSupportEmail() const { return m_supportEmail; }
  inline bool SupportEmailHasBeenSet() const { return m_supportEmailHasBeenSet; }
  template <typename SupportEmailT = Aws::String>
  void SetSupportEmail(SupportEmailT&& value) {
    m_supportEmailHasBeenSet = true;
    m_supportEmail = std::forward<SupportEmailT>(value);
  }
  template <typename SupportEmailT = Aws::String>
  UpdateAppPaymentRegistrationRequest& WithSupportEmail(SupportEmailT&& value) {
    SetSupportEmail(std::forward<SupportEmailT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Customer-facing name (doing-business-as) shown to buyers on invoices,
   * distinct from legalName.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  UpdateAppPaymentRegistrationRequest& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Customer-facing support phone number shown to buyers on invoices.</p>
   */
  inline const Aws::String& GetSupportPhone() const { return m_supportPhone; }
  inline bool SupportPhoneHasBeenSet() const { return m_supportPhoneHasBeenSet; }
  template <typename SupportPhoneT = Aws::String>
  void SetSupportPhone(SupportPhoneT&& value) {
    m_supportPhoneHasBeenSet = true;
    m_supportPhone = std::forward<SupportPhoneT>(value);
  }
  template <typename SupportPhoneT = Aws::String>
  UpdateAppPaymentRegistrationRequest& WithSupportPhone(SupportPhoneT&& value) {
    SetSupportPhone(std::forward<SupportPhoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Logo printed on the seller's invoices: raw PNG or JPEG bytes, up to 100 KiB.
   * The image type is detected from the bytes. Write-only: the logo is not returned
   * by GetAppPaymentRegistration.</p>
   */
  inline const Aws::Utils::CryptoBuffer& GetInvoiceLogo() const { return m_invoiceLogo; }
  inline bool InvoiceLogoHasBeenSet() const { return m_invoiceLogoHasBeenSet; }
  template <typename InvoiceLogoT = Aws::Utils::CryptoBuffer>
  void SetInvoiceLogo(InvoiceLogoT&& value) {
    m_invoiceLogoHasBeenSet = true;
    m_invoiceLogo = std::forward<InvoiceLogoT>(value);
  }
  template <typename InvoiceLogoT = Aws::Utils::CryptoBuffer>
  UpdateAppPaymentRegistrationRequest& WithInvoiceLogo(InvoiceLogoT&& value) {
    SetInvoiceLogo(std::forward<InvoiceLogoT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The jurisdictions where the seller is registered to collect tax.</p>
   */
  inline const Aws::Vector<TaxRegistration>& GetTaxRegistrations() const { return m_taxRegistrations; }
  inline bool TaxRegistrationsHasBeenSet() const { return m_taxRegistrationsHasBeenSet; }
  template <typename TaxRegistrationsT = Aws::Vector<TaxRegistration>>
  void SetTaxRegistrations(TaxRegistrationsT&& value) {
    m_taxRegistrationsHasBeenSet = true;
    m_taxRegistrations = std::forward<TaxRegistrationsT>(value);
  }
  template <typename TaxRegistrationsT = Aws::Vector<TaxRegistration>>
  UpdateAppPaymentRegistrationRequest& WithTaxRegistrations(TaxRegistrationsT&& value) {
    SetTaxRegistrations(std::forward<TaxRegistrationsT>(value));
    return *this;
  }
  template <typename TaxRegistrationsT = TaxRegistration>
  UpdateAppPaymentRegistrationRequest& AddTaxRegistrations(TaxRegistrationsT&& value) {
    m_taxRegistrationsHasBeenSet = true;
    m_taxRegistrations.emplace_back(std::forward<TaxRegistrationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Required. The environment: live or sandbox.</p>
   */
  inline RequestScope GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  inline void SetScope(RequestScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline UpdateAppPaymentRegistrationRequest& WithScope(RequestScope value) {
    SetScope(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_paymentRegistrationId;

  Aws::String m_legalName;

  DeveloperAddress m_developerAddress;

  Aws::String m_taxRegistrationNumber;

  Aws::String m_email;

  Aws::String m_supportEmail;

  Aws::String m_displayName;

  Aws::String m_supportPhone;

  Aws::Utils::CryptoBuffer m_invoiceLogo{};

  Aws::Vector<TaxRegistration> m_taxRegistrations;

  RequestScope m_scope{RequestScope::NOT_SET};
  bool m_appIdHasBeenSet = false;
  bool m_paymentRegistrationIdHasBeenSet = false;
  bool m_legalNameHasBeenSet = false;
  bool m_developerAddressHasBeenSet = false;
  bool m_taxRegistrationNumberHasBeenSet = false;
  bool m_emailHasBeenSet = false;
  bool m_supportEmailHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_supportPhoneHasBeenSet = false;
  bool m_invoiceLogoHasBeenSet = false;
  bool m_taxRegistrationsHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
