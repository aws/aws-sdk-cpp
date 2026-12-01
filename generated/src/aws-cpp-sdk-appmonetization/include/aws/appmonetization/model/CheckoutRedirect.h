/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/DateTime.h>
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
 * <p>A hosted checkout the buyer must complete to pay for a plan.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CheckoutRedirect">AWS
 * API Reference</a></p>
 */
class CheckoutRedirect {
 public:
  AWS_APPMONETIZATION_API CheckoutRedirect() = default;
  AWS_APPMONETIZATION_API CheckoutRedirect(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API CheckoutRedirect& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>An absolute HTTP or HTTPS URL the buyer's browser is redirected to in order
   * to complete payment.</p>
   */
  inline const Aws::String& GetCheckoutUrl() const { return m_checkoutUrl; }
  inline bool CheckoutUrlHasBeenSet() const { return m_checkoutUrlHasBeenSet; }
  template <typename CheckoutUrlT = Aws::String>
  void SetCheckoutUrl(CheckoutUrlT&& value) {
    m_checkoutUrlHasBeenSet = true;
    m_checkoutUrl = std::forward<CheckoutUrlT>(value);
  }
  template <typename CheckoutUrlT = Aws::String>
  CheckoutRedirect& WithCheckoutUrl(CheckoutUrlT&& value) {
    SetCheckoutUrl(std::forward<CheckoutUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the checkout session expires.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  inline bool ExpiresAtHasBeenSet() const { return m_expiresAtHasBeenSet; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  CheckoutRedirect& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_checkoutUrl;

  Aws::Utils::DateTime m_expiresAt{};
  bool m_checkoutUrlHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
