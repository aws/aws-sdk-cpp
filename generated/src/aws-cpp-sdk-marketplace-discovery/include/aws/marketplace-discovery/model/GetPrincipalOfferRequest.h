/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-discovery/MarketplaceDiscoveryRequest.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>

#include <utility>

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

/**
 */
class GetPrincipalOfferRequest : public MarketplaceDiscoveryRequest {
 public:
  AWS_MARKETPLACEDISCOVERY_API GetPrincipalOfferRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetPrincipalOffer"; }

  AWS_MARKETPLACEDISCOVERY_API Aws::String SerializePayload() const override;

  ///@{

  inline const Aws::String& GetLocale() const { return m_locale; }
  inline bool LocaleHasBeenSet() const { return m_localeHasBeenSet; }
  template <typename LocaleT = Aws::String>
  void SetLocale(LocaleT&& value) {
    m_localeHasBeenSet = true;
    m_locale = std::forward<LocaleT>(value);
  }
  template <typename LocaleT = Aws::String>
  GetPrincipalOfferRequest& WithLocale(LocaleT&& value) {
    SetLocale(std::forward<LocaleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the principal offer to retrieve.</p>
   */
  inline const Aws::String& GetPrincipalOfferId() const { return m_principalOfferId; }
  inline bool PrincipalOfferIdHasBeenSet() const { return m_principalOfferIdHasBeenSet; }
  template <typename PrincipalOfferIdT = Aws::String>
  void SetPrincipalOfferId(PrincipalOfferIdT&& value) {
    m_principalOfferIdHasBeenSet = true;
    m_principalOfferId = std::forward<PrincipalOfferIdT>(value);
  }
  template <typename PrincipalOfferIdT = Aws::String>
  GetPrincipalOfferRequest& WithPrincipalOfferId(PrincipalOfferIdT&& value) {
    SetPrincipalOfferId(std::forward<PrincipalOfferIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_locale;

  Aws::String m_principalOfferId;
  bool m_localeHasBeenSet = false;
  bool m_principalOfferIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
