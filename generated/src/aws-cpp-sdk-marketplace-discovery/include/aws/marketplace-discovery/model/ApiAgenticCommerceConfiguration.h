/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/ApiPaymentProtocol.h>
#include <aws/marketplace-discovery/model/ApiPublicKeySource.h>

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
 * <p>Describes how your agent interacts with the endpoints of this fulfillment
 * option.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/ApiAgenticCommerceConfiguration">AWS
 * API Reference</a></p>
 */
class ApiAgenticCommerceConfiguration {
 public:
  AWS_MARKETPLACEDISCOVERY_API ApiAgenticCommerceConfiguration() = default;
  AWS_MARKETPLACEDISCOVERY_API ApiAgenticCommerceConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API ApiAgenticCommerceConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The payment protocols that the endpoints of this fulfillment option
   * accept.</p>
   */
  inline const Aws::Vector<ApiPaymentProtocol>& GetPaymentProtocols() const { return m_paymentProtocols; }
  inline bool PaymentProtocolsHasBeenSet() const { return m_paymentProtocolsHasBeenSet; }
  template <typename PaymentProtocolsT = Aws::Vector<ApiPaymentProtocol>>
  void SetPaymentProtocols(PaymentProtocolsT&& value) {
    m_paymentProtocolsHasBeenSet = true;
    m_paymentProtocols = std::forward<PaymentProtocolsT>(value);
  }
  template <typename PaymentProtocolsT = Aws::Vector<ApiPaymentProtocol>>
  ApiAgenticCommerceConfiguration& WithPaymentProtocols(PaymentProtocolsT&& value) {
    SetPaymentProtocols(std::forward<PaymentProtocolsT>(value));
    return *this;
  }
  inline ApiAgenticCommerceConfiguration& AddPaymentProtocols(ApiPaymentProtocol value) {
    m_paymentProtocolsHasBeenSet = true;
    m_paymentProtocols.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The public key that verifies the seller's signed payment quotes.</p>
   */
  inline const ApiPublicKeySource& GetPublicKeySource() const { return m_publicKeySource; }
  inline bool PublicKeySourceHasBeenSet() const { return m_publicKeySourceHasBeenSet; }
  template <typename PublicKeySourceT = ApiPublicKeySource>
  void SetPublicKeySource(PublicKeySourceT&& value) {
    m_publicKeySourceHasBeenSet = true;
    m_publicKeySource = std::forward<PublicKeySourceT>(value);
  }
  template <typename PublicKeySourceT = ApiPublicKeySource>
  ApiAgenticCommerceConfiguration& WithPublicKeySource(PublicKeySourceT&& value) {
    SetPublicKeySource(std::forward<PublicKeySourceT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<ApiPaymentProtocol> m_paymentProtocols;

  ApiPublicKeySource m_publicKeySource;
  bool m_paymentProtocolsHasBeenSet = false;
  bool m_publicKeySourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
