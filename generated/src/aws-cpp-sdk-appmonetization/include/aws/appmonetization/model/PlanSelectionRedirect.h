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
 * <p>A redirect to the hosted pricing page for the buyer to select a
 * plan.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PlanSelectionRedirect">AWS
 * API Reference</a></p>
 */
class PlanSelectionRedirect {
 public:
  AWS_APPMONETIZATION_API PlanSelectionRedirect() = default;
  AWS_APPMONETIZATION_API PlanSelectionRedirect(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API PlanSelectionRedirect& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A hosted pricing page URL that carries a session token or a single-use link
   * in its fragment. The link works once, until expiresAt or the end of the session
   * if sooner.</p>
   */
  inline const Aws::String& GetPricingUrl() const { return m_pricingUrl; }
  inline bool PricingUrlHasBeenSet() const { return m_pricingUrlHasBeenSet; }
  template <typename PricingUrlT = Aws::String>
  void SetPricingUrl(PricingUrlT&& value) {
    m_pricingUrlHasBeenSet = true;
    m_pricingUrl = std::forward<PricingUrlT>(value);
  }
  template <typename PricingUrlT = Aws::String>
  PlanSelectionRedirect& WithPricingUrl(PricingUrlT&& value) {
    SetPricingUrl(std::forward<PricingUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The checkout session token carried in the fragment of pricingUrl. Absent when
   * pricingUrl carries a single-use link instead.</p>
   */
  inline const Aws::String& GetSessionToken() const { return m_sessionToken; }
  inline bool SessionTokenHasBeenSet() const { return m_sessionTokenHasBeenSet; }
  template <typename SessionTokenT = Aws::String>
  void SetSessionToken(SessionTokenT&& value) {
    m_sessionTokenHasBeenSet = true;
    m_sessionToken = std::forward<SessionTokenT>(value);
  }
  template <typename SessionTokenT = Aws::String>
  PlanSelectionRedirect& WithSessionToken(SessionTokenT&& value) {
    SetSessionToken(std::forward<SessionTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the single-use link in <code>pricingUrl</code> expires, 10
   * minutes after it was created.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  inline bool ExpiresAtHasBeenSet() const { return m_expiresAtHasBeenSet; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  PlanSelectionRedirect& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_pricingUrl;

  Aws::String m_sessionToken;

  Aws::Utils::DateTime m_expiresAt{};
  bool m_pricingUrlHasBeenSet = false;
  bool m_sessionTokenHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
