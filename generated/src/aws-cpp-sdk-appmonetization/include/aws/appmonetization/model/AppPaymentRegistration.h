/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/AdditionalAppEligibility.h>
#include <aws/appmonetization/model/AppPaymentRegistrationStatus.h>
#include <aws/appmonetization/model/BusinessType.h>
#include <aws/appmonetization/model/DeveloperAddress.h>
#include <aws/appmonetization/model/PaymentRegistrationStatus.h>
#include <aws/appmonetization/model/TaxRegistration.h>
#include <aws/core/utils/DateTime.h>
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
namespace AppMonetization {
namespace Model {

/**
 * <p>An app's seller payment and tax registration, including onboarding status and
 * the seller's legal, tax, and contact details. The seller profile fields are
 * personally identifiable information.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/AppPaymentRegistration">AWS
 * API Reference</a></p>
 */
class AppPaymentRegistration {
 public:
  AWS_APPMONETIZATION_API AppPaymentRegistration() = default;
  AWS_APPMONETIZATION_API AppPaymentRegistration(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API AppPaymentRegistration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the app this registration belongs to.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  AppPaymentRegistration& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The onboarding status of the payment registration for this app (ACTIVE,
   * PENDING, or FAILED).</p>
   */
  inline AppPaymentRegistrationStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AppPaymentRegistrationStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AppPaymentRegistration& WithStatus(AppPaymentRegistrationStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The payment registration the app is bound to. Pass it to
   * UpdateAppPaymentRegistration on another app to bind that app to the same
   * registration. Absent if the app uses a payment registration created before
   * registrations could be shared.</p>
   */
  inline const Aws::String& GetPaymentRegistrationId() const { return m_paymentRegistrationId; }
  inline bool PaymentRegistrationIdHasBeenSet() const { return m_paymentRegistrationIdHasBeenSet; }
  template <typename PaymentRegistrationIdT = Aws::String>
  void SetPaymentRegistrationId(PaymentRegistrationIdT&& value) {
    m_paymentRegistrationIdHasBeenSet = true;
    m_paymentRegistrationId = std::forward<PaymentRegistrationIdT>(value);
  }
  template <typename PaymentRegistrationIdT = Aws::String>
  AppPaymentRegistration& WithPaymentRegistrationId(PaymentRegistrationIdT&& value) {
    SetPaymentRegistrationId(std::forward<PaymentRegistrationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The onboarding status of this app's payment registration. It has the same
   * value as <code>status</code>. Present exactly when
   * <code>paymentRegistrationId</code> is.</p>
   */
  inline PaymentRegistrationStatus GetPaymentRegistrationStatus() const { return m_paymentRegistrationStatus; }
  inline bool PaymentRegistrationStatusHasBeenSet() const { return m_paymentRegistrationStatusHasBeenSet; }
  inline void SetPaymentRegistrationStatus(PaymentRegistrationStatus value) {
    m_paymentRegistrationStatusHasBeenSet = true;
    m_paymentRegistrationStatus = value;
  }
  inline AppPaymentRegistration& WithPaymentRegistrationStatus(PaymentRegistrationStatus value) {
    SetPaymentRegistrationStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether a further app may bind to the app's payment registration, and if not,
   * why. Present exactly when paymentRegistrationId is.</p>
   */
  inline AdditionalAppEligibility GetAdditionalAppEligibility() const { return m_additionalAppEligibility; }
  inline bool AdditionalAppEligibilityHasBeenSet() const { return m_additionalAppEligibilityHasBeenSet; }
  inline void SetAdditionalAppEligibility(AdditionalAppEligibility value) {
    m_additionalAppEligibilityHasBeenSet = true;
    m_additionalAppEligibility = value;
  }
  inline AppPaymentRegistration& WithAdditionalAppEligibility(AdditionalAppEligibility value) {
    SetAdditionalAppEligibility(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The seller's registered legal name.</p>
   */
  inline const Aws::String& GetLegalName() const { return m_legalName; }
  inline bool LegalNameHasBeenSet() const { return m_legalNameHasBeenSet; }
  template <typename LegalNameT = Aws::String>
  void SetLegalName(LegalNameT&& value) {
    m_legalNameHasBeenSet = true;
    m_legalName = std::forward<LegalNameT>(value);
  }
  template <typename LegalNameT = Aws::String>
  AppPaymentRegistration& WithLegalName(LegalNameT&& value) {
    SetLegalName(std::forward<LegalNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The seller's postal address.</p>
   */
  inline const DeveloperAddress& GetDeveloperAddress() const { return m_developerAddress; }
  inline bool DeveloperAddressHasBeenSet() const { return m_developerAddressHasBeenSet; }
  template <typename DeveloperAddressT = DeveloperAddress>
  void SetDeveloperAddress(DeveloperAddressT&& value) {
    m_developerAddressHasBeenSet = true;
    m_developerAddress = std::forward<DeveloperAddressT>(value);
  }
  template <typename DeveloperAddressT = DeveloperAddress>
  AppPaymentRegistration& WithDeveloperAddress(DeveloperAddressT&& value) {
    SetDeveloperAddress(std::forward<DeveloperAddressT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The seller's tax registration number (for example, VAT, GST, or EIN).</p>
   */
  inline const Aws::String& GetTaxRegistrationNumber() const { return m_taxRegistrationNumber; }
  inline bool TaxRegistrationNumberHasBeenSet() const { return m_taxRegistrationNumberHasBeenSet; }
  template <typename TaxRegistrationNumberT = Aws::String>
  void SetTaxRegistrationNumber(TaxRegistrationNumberT&& value) {
    m_taxRegistrationNumberHasBeenSet = true;
    m_taxRegistrationNumber = std::forward<TaxRegistrationNumberT>(value);
  }
  template <typename TaxRegistrationNumberT = Aws::String>
  AppPaymentRegistration& WithTaxRegistrationNumber(TaxRegistrationNumberT&& value) {
    SetTaxRegistrationNumber(std::forward<TaxRegistrationNumberT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the seller registered as an individual or a registered business.</p>
   */
  inline BusinessType GetBusinessType() const { return m_businessType; }
  inline bool BusinessTypeHasBeenSet() const { return m_businessTypeHasBeenSet; }
  inline void SetBusinessType(BusinessType value) {
    m_businessTypeHasBeenSet = true;
    m_businessType = value;
  }
  inline AppPaymentRegistration& WithBusinessType(BusinessType value) {
    SetBusinessType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The seller's primary contact email, read from the seller profile.</p>
   */
  inline const Aws::String& GetEmail() const { return m_email; }
  inline bool EmailHasBeenSet() const { return m_emailHasBeenSet; }
  template <typename EmailT = Aws::String>
  void SetEmail(EmailT&& value) {
    m_emailHasBeenSet = true;
    m_email = std::forward<EmailT>(value);
  }
  template <typename EmailT = Aws::String>
  AppPaymentRegistration& WithEmail(EmailT&& value) {
    SetEmail(std::forward<EmailT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The seller's support email address, displayed in the invoice footer.</p>
   */
  inline const Aws::String& GetSupportEmail() const { return m_supportEmail; }
  inline bool SupportEmailHasBeenSet() const { return m_supportEmailHasBeenSet; }
  template <typename SupportEmailT = Aws::String>
  void SetSupportEmail(SupportEmailT&& value) {
    m_supportEmailHasBeenSet = true;
    m_supportEmail = std::forward<SupportEmailT>(value);
  }
  template <typename SupportEmailT = Aws::String>
  AppPaymentRegistration& WithSupportEmail(SupportEmailT&& value) {
    SetSupportEmail(std::forward<SupportEmailT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Customer-facing name (doing-business-as) shown to buyers on invoices, read
   * from the seller profile.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  AppPaymentRegistration& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Customer-facing support phone number, read from the seller profile.</p>
   */
  inline const Aws::String& GetSupportPhone() const { return m_supportPhone; }
  inline bool SupportPhoneHasBeenSet() const { return m_supportPhoneHasBeenSet; }
  template <typename SupportPhoneT = Aws::String>
  void SetSupportPhone(SupportPhoneT&& value) {
    m_supportPhoneHasBeenSet = true;
    m_supportPhone = std::forward<SupportPhoneT>(value);
  }
  template <typename SupportPhoneT = Aws::String>
  AppPaymentRegistration& WithSupportPhone(SupportPhoneT&& value) {
    SetSupportPhone(std::forward<SupportPhoneT>(value));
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
  AppPaymentRegistration& WithTaxRegistrations(TaxRegistrationsT&& value) {
    SetTaxRegistrations(std::forward<TaxRegistrationsT>(value));
    return *this;
  }
  template <typename TaxRegistrationsT = TaxRegistration>
  AppPaymentRegistration& AddTaxRegistrations(TaxRegistrationsT&& value) {
    m_taxRegistrationsHasBeenSet = true;
    m_taxRegistrations.emplace_back(std::forward<TaxRegistrationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time the payment registration was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  AppPaymentRegistration& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time the payment registration was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  AppPaymentRegistration& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  AppPaymentRegistrationStatus m_status{AppPaymentRegistrationStatus::NOT_SET};

  Aws::String m_paymentRegistrationId;

  PaymentRegistrationStatus m_paymentRegistrationStatus{PaymentRegistrationStatus::NOT_SET};

  AdditionalAppEligibility m_additionalAppEligibility{AdditionalAppEligibility::NOT_SET};

  Aws::String m_legalName;

  DeveloperAddress m_developerAddress;

  Aws::String m_taxRegistrationNumber;

  BusinessType m_businessType{BusinessType::NOT_SET};

  Aws::String m_email;

  Aws::String m_supportEmail;

  Aws::String m_displayName;

  Aws::String m_supportPhone;

  Aws::Vector<TaxRegistration> m_taxRegistrations;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_appIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_paymentRegistrationIdHasBeenSet = false;
  bool m_paymentRegistrationStatusHasBeenSet = false;
  bool m_additionalAppEligibilityHasBeenSet = false;
  bool m_legalNameHasBeenSet = false;
  bool m_developerAddressHasBeenSet = false;
  bool m_taxRegistrationNumberHasBeenSet = false;
  bool m_businessTypeHasBeenSet = false;
  bool m_emailHasBeenSet = false;
  bool m_supportEmailHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_supportPhoneHasBeenSet = false;
  bool m_taxRegistrationsHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
