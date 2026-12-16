/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>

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
 * <p>Describes how you register with the seller to access the endpoints of an API
 * fulfillment option.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/ApiRegistrationWithSellerConfiguration">AWS
 * API Reference</a></p>
 */
class ApiRegistrationWithSellerConfiguration {
 public:
  AWS_MARKETPLACEDISCOVERY_API ApiRegistrationWithSellerConfiguration() = default;
  AWS_MARKETPLACEDISCOVERY_API ApiRegistrationWithSellerConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API ApiRegistrationWithSellerConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The URL of the seller's software registration landing page.</p>
   */
  inline const Aws::String& GetFulfillmentUrl() const { return m_fulfillmentUrl; }
  inline bool FulfillmentUrlHasBeenSet() const { return m_fulfillmentUrlHasBeenSet; }
  template <typename FulfillmentUrlT = Aws::String>
  void SetFulfillmentUrl(FulfillmentUrlT&& value) {
    m_fulfillmentUrlHasBeenSet = true;
    m_fulfillmentUrl = std::forward<FulfillmentUrlT>(value);
  }
  template <typename FulfillmentUrlT = Aws::String>
  ApiRegistrationWithSellerConfiguration& WithFulfillmentUrl(FulfillmentUrlT&& value) {
    SetFulfillmentUrl(std::forward<FulfillmentUrlT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_fulfillmentUrl;
  bool m_fulfillmentUrlHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
