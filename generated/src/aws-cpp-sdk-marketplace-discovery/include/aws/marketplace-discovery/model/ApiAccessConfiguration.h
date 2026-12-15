/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/ApiAgenticCommerceConfiguration.h>
#include <aws/marketplace-discovery/model/ApiRegistrationWithSellerConfiguration.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MarketplaceDiscovery {
namespace Model {

/**
 * <p>Describes one way that you can access the endpoints of an API fulfillment
 * option: by registering with the seller, or by paying per request.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/ApiAccessConfiguration">AWS
 * API Reference</a></p>
 */
class ApiAccessConfiguration {
 public:
  AWS_MARKETPLACEDISCOVERY_API ApiAccessConfiguration() = default;
  AWS_MARKETPLACEDISCOVERY_API ApiAccessConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API ApiAccessConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>You register with the seller and call the endpoints with credentials that the
   * seller issues.</p>
   */
  inline const ApiRegistrationWithSellerConfiguration& GetRegistrationWithSeller() const { return m_registrationWithSeller; }
  inline bool RegistrationWithSellerHasBeenSet() const { return m_registrationWithSellerHasBeenSet; }
  template <typename RegistrationWithSellerT = ApiRegistrationWithSellerConfiguration>
  void SetRegistrationWithSeller(RegistrationWithSellerT&& value) {
    m_registrationWithSellerHasBeenSet = true;
    m_registrationWithSeller = std::forward<RegistrationWithSellerT>(value);
  }
  template <typename RegistrationWithSellerT = ApiRegistrationWithSellerConfiguration>
  ApiAccessConfiguration& WithRegistrationWithSeller(RegistrationWithSellerT&& value) {
    SetRegistrationWithSeller(std::forward<RegistrationWithSellerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Your agent pays for each request through a supported payment protocol. You
   * don't register with the seller or use credentials that the seller issues.</p>
   */
  inline const ApiAgenticCommerceConfiguration& GetAgenticCommerce() const { return m_agenticCommerce; }
  inline bool AgenticCommerceHasBeenSet() const { return m_agenticCommerceHasBeenSet; }
  template <typename AgenticCommerceT = ApiAgenticCommerceConfiguration>
  void SetAgenticCommerce(AgenticCommerceT&& value) {
    m_agenticCommerceHasBeenSet = true;
    m_agenticCommerce = std::forward<AgenticCommerceT>(value);
  }
  template <typename AgenticCommerceT = ApiAgenticCommerceConfiguration>
  ApiAccessConfiguration& WithAgenticCommerce(AgenticCommerceT&& value) {
    SetAgenticCommerce(std::forward<AgenticCommerceT>(value));
    return *this;
  }
  ///@}
 private:
  ApiRegistrationWithSellerConfiguration m_registrationWithSeller;

  ApiAgenticCommerceConfiguration m_agenticCommerce;
  bool m_registrationWithSellerHasBeenSet = false;
  bool m_agenticCommerceHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
