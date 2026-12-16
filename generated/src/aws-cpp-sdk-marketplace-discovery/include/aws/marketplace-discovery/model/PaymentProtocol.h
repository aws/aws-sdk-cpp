/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/PaymentProtocolType.h>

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
 * <p>A payment protocol that a listing supports.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/PaymentProtocol">AWS
 * API Reference</a></p>
 */
class PaymentProtocol {
 public:
  AWS_MARKETPLACEDISCOVERY_API PaymentProtocol() = default;
  AWS_MARKETPLACEDISCOVERY_API PaymentProtocol(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API PaymentProtocol& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The machine-readable value of the payment protocol.</p>
   */
  inline PaymentProtocolType GetPaymentProtocolType() const { return m_paymentProtocolType; }
  inline bool PaymentProtocolTypeHasBeenSet() const { return m_paymentProtocolTypeHasBeenSet; }
  inline void SetPaymentProtocolType(PaymentProtocolType value) {
    m_paymentProtocolTypeHasBeenSet = true;
    m_paymentProtocolType = value;
  }
  inline PaymentProtocol& WithPaymentProtocolType(PaymentProtocolType value) {
    SetPaymentProtocolType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The human-readable name of the payment protocol.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  PaymentProtocol& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}
 private:
  PaymentProtocolType m_paymentProtocolType{PaymentProtocolType::NOT_SET};

  Aws::String m_displayName;
  bool m_paymentProtocolTypeHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
