/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/TaxRegistrationType.h>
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
 * <p>A jurisdiction where the seller is registered to collect tax.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/TaxRegistration">AWS
 * API Reference</a></p>
 */
class TaxRegistration {
 public:
  AWS_APPMONETIZATION_API TaxRegistration() = default;
  AWS_APPMONETIZATION_API TaxRegistration(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API TaxRegistration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ISO 3166-1 alpha-2 country code.</p>
   */
  inline const Aws::String& GetCountryCode() const { return m_countryCode; }
  inline bool CountryCodeHasBeenSet() const { return m_countryCodeHasBeenSet; }
  template <typename CountryCodeT = Aws::String>
  void SetCountryCode(CountryCodeT&& value) {
    m_countryCodeHasBeenSet = true;
    m_countryCode = std::forward<CountryCodeT>(value);
  }
  template <typename CountryCodeT = Aws::String>
  TaxRegistration& WithCountryCode(CountryCodeT&& value) {
    SetCountryCode(std::forward<CountryCodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state or province code (for example, &quot;NY&quot; or &quot;CA&quot;).
   * Required for US and CA.</p>
   */
  inline const Aws::String& GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  template <typename StateT = Aws::String>
  void SetState(StateT&& value) {
    m_stateHasBeenSet = true;
    m_state = std::forward<StateT>(value);
  }
  template <typename StateT = Aws::String>
  TaxRegistration& WithState(StateT&& value) {
    SetState(std::forward<StateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The country-specific collection type (for example,
   * &quot;state_sales_tax&quot;, &quot;standard&quot;, or
   * &quot;simplified&quot;).</p>
   */
  inline const Aws::String& GetCollectionType() const { return m_collectionType; }
  inline bool CollectionTypeHasBeenSet() const { return m_collectionTypeHasBeenSet; }
  template <typename CollectionTypeT = Aws::String>
  void SetCollectionType(CollectionTypeT&& value) {
    m_collectionTypeHasBeenSet = true;
    m_collectionType = std::forward<CollectionTypeT>(value);
  }
  template <typename CollectionTypeT = Aws::String>
  TaxRegistration& WithCollectionType(CollectionTypeT&& value) {
    SetCollectionType(std::forward<CollectionTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Which tax this registration is for, or which entity identifier it carries
   * (for example SALES_USE for a US state, VAT or GST elsewhere, FEDERAL_EIN for a
   * US employer identification number). Optional.</p>
   */
  inline TaxRegistrationType GetRegistrationType() const { return m_registrationType; }
  inline bool RegistrationTypeHasBeenSet() const { return m_registrationTypeHasBeenSet; }
  inline void SetRegistrationType(TaxRegistrationType value) {
    m_registrationTypeHasBeenSet = true;
    m_registrationType = value;
  }
  inline TaxRegistration& WithRegistrationType(TaxRegistrationType value) {
    SetRegistrationType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tax ID issued for this registration (permit number or tax registration
   * number). Optional.</p>
   */
  inline const Aws::String& GetRegistrationId() const { return m_registrationId; }
  inline bool RegistrationIdHasBeenSet() const { return m_registrationIdHasBeenSet; }
  template <typename RegistrationIdT = Aws::String>
  void SetRegistrationId(RegistrationIdT&& value) {
    m_registrationIdHasBeenSet = true;
    m_registrationId = std::forward<RegistrationIdT>(value);
  }
  template <typename RegistrationIdT = Aws::String>
  TaxRegistration& WithRegistrationId(RegistrationIdT&& value) {
    SetRegistrationId(std::forward<RegistrationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Jurisdiction below the state, as a code rather than a name: a FIPS code in
   * the US, an IBGE code in Brazil. Requires state. Optional.</p>
   */
  inline const Aws::String& GetLocality() const { return m_locality; }
  inline bool LocalityHasBeenSet() const { return m_localityHasBeenSet; }
  template <typename LocalityT = Aws::String>
  void SetLocality(LocalityT&& value) {
    m_localityHasBeenSet = true;
    m_locality = std::forward<LocalityT>(value);
  }
  template <typename LocalityT = Aws::String>
  TaxRegistration& WithLocality(LocalityT&& value) {
    SetLocality(std::forward<LocalityT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_countryCode;

  Aws::String m_state;

  Aws::String m_collectionType;

  TaxRegistrationType m_registrationType{TaxRegistrationType::NOT_SET};

  Aws::String m_registrationId;

  Aws::String m_locality;
  bool m_countryCodeHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_collectionTypeHasBeenSet = false;
  bool m_registrationTypeHasBeenSet = false;
  bool m_registrationIdHasBeenSet = false;
  bool m_localityHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
