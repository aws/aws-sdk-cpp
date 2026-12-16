/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/ApiIntegrationProtocolType.h>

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
 * <p>An integration protocol supported by an endpoint.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/ApiIntegrationProtocol">AWS
 * API Reference</a></p>
 */
class ApiIntegrationProtocol {
 public:
  AWS_MARKETPLACEDISCOVERY_API ApiIntegrationProtocol() = default;
  AWS_MARKETPLACEDISCOVERY_API ApiIntegrationProtocol(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API ApiIntegrationProtocol& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The protocol type.</p>
   */
  inline ApiIntegrationProtocolType GetIntegrationProtocolType() const { return m_integrationProtocolType; }
  inline bool IntegrationProtocolTypeHasBeenSet() const { return m_integrationProtocolTypeHasBeenSet; }
  inline void SetIntegrationProtocolType(ApiIntegrationProtocolType value) {
    m_integrationProtocolTypeHasBeenSet = true;
    m_integrationProtocolType = value;
  }
  inline ApiIntegrationProtocol& WithIntegrationProtocolType(ApiIntegrationProtocolType value) {
    SetIntegrationProtocolType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The instructions for using this protocol with the endpoint.</p>
   */
  inline const Aws::String& GetUsageInstructions() const { return m_usageInstructions; }
  inline bool UsageInstructionsHasBeenSet() const { return m_usageInstructionsHasBeenSet; }
  template <typename UsageInstructionsT = Aws::String>
  void SetUsageInstructions(UsageInstructionsT&& value) {
    m_usageInstructionsHasBeenSet = true;
    m_usageInstructions = std::forward<UsageInstructionsT>(value);
  }
  template <typename UsageInstructionsT = Aws::String>
  ApiIntegrationProtocol& WithUsageInstructions(UsageInstructionsT&& value) {
    SetUsageInstructions(std::forward<UsageInstructionsT>(value));
    return *this;
  }
  ///@}
 private:
  ApiIntegrationProtocolType m_integrationProtocolType{ApiIntegrationProtocolType::NOT_SET};

  Aws::String m_usageInstructions;
  bool m_integrationProtocolTypeHasBeenSet = false;
  bool m_usageInstructionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
