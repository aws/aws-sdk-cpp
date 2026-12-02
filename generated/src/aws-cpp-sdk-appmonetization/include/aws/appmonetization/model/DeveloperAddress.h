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
 * <p>A seller's postal address. All street, city, state, and postal fields are
 * personally identifiable.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/DeveloperAddress">AWS
 * API Reference</a></p>
 */
class DeveloperAddress {
 public:
  AWS_APPMONETIZATION_API DeveloperAddress() = default;
  AWS_APPMONETIZATION_API DeveloperAddress(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API DeveloperAddress& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The first line of the street address.</p>
   */
  inline const Aws::String& GetStreet1() const { return m_street1; }
  inline bool Street1HasBeenSet() const { return m_street1HasBeenSet; }
  template <typename Street1T = Aws::String>
  void SetStreet1(Street1T&& value) {
    m_street1HasBeenSet = true;
    m_street1 = std::forward<Street1T>(value);
  }
  template <typename Street1T = Aws::String>
  DeveloperAddress& WithStreet1(Street1T&& value) {
    SetStreet1(std::forward<Street1T>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The second line of the street address.</p>
   */
  inline const Aws::String& GetStreet2() const { return m_street2; }
  inline bool Street2HasBeenSet() const { return m_street2HasBeenSet; }
  template <typename Street2T = Aws::String>
  void SetStreet2(Street2T&& value) {
    m_street2HasBeenSet = true;
    m_street2 = std::forward<Street2T>(value);
  }
  template <typename Street2T = Aws::String>
  DeveloperAddress& WithStreet2(Street2T&& value) {
    SetStreet2(std::forward<Street2T>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The city of the street address.</p>
   */
  inline const Aws::String& GetCity() const { return m_city; }
  inline bool CityHasBeenSet() const { return m_cityHasBeenSet; }
  template <typename CityT = Aws::String>
  void SetCity(CityT&& value) {
    m_cityHasBeenSet = true;
    m_city = std::forward<CityT>(value);
  }
  template <typename CityT = Aws::String>
  DeveloperAddress& WithCity(CityT&& value) {
    SetCity(std::forward<CityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state or province.</p>
   */
  inline const Aws::String& GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  template <typename StateT = Aws::String>
  void SetState(StateT&& value) {
    m_stateHasBeenSet = true;
    m_state = std::forward<StateT>(value);
  }
  template <typename StateT = Aws::String>
  DeveloperAddress& WithState(StateT&& value) {
    SetState(std::forward<StateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The postal or ZIP code.</p>
   */
  inline const Aws::String& GetPostalCode() const { return m_postalCode; }
  inline bool PostalCodeHasBeenSet() const { return m_postalCodeHasBeenSet; }
  template <typename PostalCodeT = Aws::String>
  void SetPostalCode(PostalCodeT&& value) {
    m_postalCodeHasBeenSet = true;
    m_postalCode = std::forward<PostalCodeT>(value);
  }
  template <typename PostalCodeT = Aws::String>
  DeveloperAddress& WithPostalCode(PostalCodeT&& value) {
    SetPostalCode(std::forward<PostalCodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ISO 3166-1 alpha-2 country code.</p>
   */
  inline const Aws::String& GetCountry() const { return m_country; }
  inline bool CountryHasBeenSet() const { return m_countryHasBeenSet; }
  template <typename CountryT = Aws::String>
  void SetCountry(CountryT&& value) {
    m_countryHasBeenSet = true;
    m_country = std::forward<CountryT>(value);
  }
  template <typename CountryT = Aws::String>
  DeveloperAddress& WithCountry(CountryT&& value) {
    SetCountry(std::forward<CountryT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_street1;

  Aws::String m_street2;

  Aws::String m_city;

  Aws::String m_state;

  Aws::String m_postalCode;

  Aws::String m_country;
  bool m_street1HasBeenSet = false;
  bool m_street2HasBeenSet = false;
  bool m_cityHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_postalCodeHasBeenSet = false;
  bool m_countryHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
