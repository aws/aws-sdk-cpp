/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/ApiAccessConfiguration.h>
#include <aws/marketplace-discovery/model/ApiEndpoint.h>
#include <aws/marketplace-discovery/model/ApiQuickLaunchStatus.h>
#include <aws/marketplace-discovery/model/ApiType.h>
#include <aws/marketplace-discovery/model/AwsSupportedService.h>
#include <aws/marketplace-discovery/model/FulfillmentOptionType.h>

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
 * <p>Describes an API-based fulfillment option, where you access the product
 * through an API integration.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/ApiFulfillmentOption">AWS
 * API Reference</a></p>
 */
class ApiFulfillmentOption {
 public:
  AWS_MARKETPLACEDISCOVERY_API ApiFulfillmentOption() = default;
  AWS_MARKETPLACEDISCOVERY_API ApiFulfillmentOption(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API ApiFulfillmentOption& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The unique identifier of the fulfillment option.</p>
   */
  inline const Aws::String& GetFulfillmentOptionId() const { return m_fulfillmentOptionId; }
  inline bool FulfillmentOptionIdHasBeenSet() const { return m_fulfillmentOptionIdHasBeenSet; }
  template <typename FulfillmentOptionIdT = Aws::String>
  void SetFulfillmentOptionId(FulfillmentOptionIdT&& value) {
    m_fulfillmentOptionIdHasBeenSet = true;
    m_fulfillmentOptionId = std::forward<FulfillmentOptionIdT>(value);
  }
  template <typename FulfillmentOptionIdT = Aws::String>
  ApiFulfillmentOption& WithFulfillmentOptionId(FulfillmentOptionIdT&& value) {
    SetFulfillmentOptionId(std::forward<FulfillmentOptionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The category of the fulfillment option.</p>
   */
  inline FulfillmentOptionType GetFulfillmentOptionType() const { return m_fulfillmentOptionType; }
  inline bool FulfillmentOptionTypeHasBeenSet() const { return m_fulfillmentOptionTypeHasBeenSet; }
  inline void SetFulfillmentOptionType(FulfillmentOptionType value) {
    m_fulfillmentOptionTypeHasBeenSet = true;
    m_fulfillmentOptionType = value;
  }
  inline ApiFulfillmentOption& WithFulfillmentOptionType(FulfillmentOptionType value) {
    SetFulfillmentOptionType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable name for the fulfillment option type.</p>
   */
  inline const Aws::String& GetFulfillmentOptionDisplayName() const { return m_fulfillmentOptionDisplayName; }
  inline bool FulfillmentOptionDisplayNameHasBeenSet() const { return m_fulfillmentOptionDisplayNameHasBeenSet; }
  template <typename FulfillmentOptionDisplayNameT = Aws::String>
  void SetFulfillmentOptionDisplayName(FulfillmentOptionDisplayNameT&& value) {
    m_fulfillmentOptionDisplayNameHasBeenSet = true;
    m_fulfillmentOptionDisplayName = std::forward<FulfillmentOptionDisplayNameT>(value);
  }
  template <typename FulfillmentOptionDisplayNameT = Aws::String>
  ApiFulfillmentOption& WithFulfillmentOptionDisplayName(FulfillmentOptionDisplayNameT&& value) {
    SetFulfillmentOptionDisplayName(std::forward<FulfillmentOptionDisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Instructions on how to integrate with and use this API.</p>
   */
  inline const Aws::String& GetUsageInstructions() const { return m_usageInstructions; }
  inline bool UsageInstructionsHasBeenSet() const { return m_usageInstructionsHasBeenSet; }
  template <typename UsageInstructionsT = Aws::String>
  void SetUsageInstructions(UsageInstructionsT&& value) {
    m_usageInstructionsHasBeenSet = true;
    m_usageInstructions = std::forward<UsageInstructionsT>(value);
  }
  template <typename UsageInstructionsT = Aws::String>
  ApiFulfillmentOption& WithUsageInstructions(UsageInstructionsT&& value) {
    SetUsageInstructions(std::forward<UsageInstructionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS services supported by this API integration.</p>
   */
  inline const Aws::Vector<AwsSupportedService>& GetAwsSupportedServices() const { return m_awsSupportedServices; }
  inline bool AwsSupportedServicesHasBeenSet() const { return m_awsSupportedServicesHasBeenSet; }
  template <typename AwsSupportedServicesT = Aws::Vector<AwsSupportedService>>
  void SetAwsSupportedServices(AwsSupportedServicesT&& value) {
    m_awsSupportedServicesHasBeenSet = true;
    m_awsSupportedServices = std::forward<AwsSupportedServicesT>(value);
  }
  template <typename AwsSupportedServicesT = Aws::Vector<AwsSupportedService>>
  ApiFulfillmentOption& WithAwsSupportedServices(AwsSupportedServicesT&& value) {
    SetAwsSupportedServices(std::forward<AwsSupportedServicesT>(value));
    return *this;
  }
  template <typename AwsSupportedServicesT = AwsSupportedService>
  ApiFulfillmentOption& AddAwsSupportedServices(AwsSupportedServicesT&& value) {
    m_awsSupportedServicesHasBeenSet = true;
    m_awsSupportedServices.emplace_back(std::forward<AwsSupportedServicesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the fulfillment option became available.</p>
   */
  inline const Aws::Utils::DateTime& GetAvailableFromTime() const { return m_availableFromTime; }
  inline bool AvailableFromTimeHasBeenSet() const { return m_availableFromTimeHasBeenSet; }
  template <typename AvailableFromTimeT = Aws::Utils::DateTime>
  void SetAvailableFromTime(AvailableFromTimeT&& value) {
    m_availableFromTimeHasBeenSet = true;
    m_availableFromTime = std::forward<AvailableFromTimeT>(value);
  }
  template <typename AvailableFromTimeT = Aws::Utils::DateTime>
  ApiFulfillmentOption& WithAvailableFromTime(AvailableFromTimeT&& value) {
    SetAvailableFromTime(std::forward<AvailableFromTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of API, such as an agent, an MCP server, or a knowledge base.</p>
   */
  inline ApiType GetApiType() const { return m_apiType; }
  inline bool ApiTypeHasBeenSet() const { return m_apiTypeHasBeenSet; }
  inline void SetApiType(ApiType value) {
    m_apiTypeHasBeenSet = true;
    m_apiType = value;
  }
  inline ApiFulfillmentOption& WithApiType(ApiType value) {
    SetApiType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the fulfillment option supports Quick Launch.</p>
   */
  inline ApiQuickLaunchStatus GetQuickLaunch() const { return m_quickLaunch; }
  inline bool QuickLaunchHasBeenSet() const { return m_quickLaunchHasBeenSet; }
  inline void SetQuickLaunch(ApiQuickLaunchStatus value) {
    m_quickLaunchHasBeenSet = true;
    m_quickLaunch = value;
  }
  inline ApiFulfillmentOption& WithQuickLaunch(ApiQuickLaunchStatus value) {
    SetQuickLaunch(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The endpoints for this API fulfillment option.</p>
   */
  inline const Aws::Vector<ApiEndpoint>& GetEndpoints() const { return m_endpoints; }
  inline bool EndpointsHasBeenSet() const { return m_endpointsHasBeenSet; }
  template <typename EndpointsT = Aws::Vector<ApiEndpoint>>
  void SetEndpoints(EndpointsT&& value) {
    m_endpointsHasBeenSet = true;
    m_endpoints = std::forward<EndpointsT>(value);
  }
  template <typename EndpointsT = Aws::Vector<ApiEndpoint>>
  ApiFulfillmentOption& WithEndpoints(EndpointsT&& value) {
    SetEndpoints(std::forward<EndpointsT>(value));
    return *this;
  }
  template <typename EndpointsT = ApiEndpoint>
  ApiFulfillmentOption& AddEndpoints(EndpointsT&& value) {
    m_endpointsHasBeenSet = true;
    m_endpoints.emplace_back(std::forward<EndpointsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ways that you can access this fulfillment option.</p>
   */
  inline const Aws::Vector<ApiAccessConfiguration>& GetAccessModels() const { return m_accessModels; }
  inline bool AccessModelsHasBeenSet() const { return m_accessModelsHasBeenSet; }
  template <typename AccessModelsT = Aws::Vector<ApiAccessConfiguration>>
  void SetAccessModels(AccessModelsT&& value) {
    m_accessModelsHasBeenSet = true;
    m_accessModels = std::forward<AccessModelsT>(value);
  }
  template <typename AccessModelsT = Aws::Vector<ApiAccessConfiguration>>
  ApiFulfillmentOption& WithAccessModels(AccessModelsT&& value) {
    SetAccessModels(std::forward<AccessModelsT>(value));
    return *this;
  }
  template <typename AccessModelsT = ApiAccessConfiguration>
  ApiFulfillmentOption& AddAccessModels(AccessModelsT&& value) {
    m_accessModelsHasBeenSet = true;
    m_accessModels.emplace_back(std::forward<AccessModelsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_fulfillmentOptionId;

  FulfillmentOptionType m_fulfillmentOptionType{FulfillmentOptionType::NOT_SET};

  Aws::String m_fulfillmentOptionDisplayName;

  Aws::String m_usageInstructions;

  Aws::Vector<AwsSupportedService> m_awsSupportedServices;

  Aws::Utils::DateTime m_availableFromTime{};

  ApiType m_apiType{ApiType::NOT_SET};

  ApiQuickLaunchStatus m_quickLaunch{ApiQuickLaunchStatus::NOT_SET};

  Aws::Vector<ApiEndpoint> m_endpoints;

  Aws::Vector<ApiAccessConfiguration> m_accessModels;
  bool m_fulfillmentOptionIdHasBeenSet = false;
  bool m_fulfillmentOptionTypeHasBeenSet = false;
  bool m_fulfillmentOptionDisplayNameHasBeenSet = false;
  bool m_usageInstructionsHasBeenSet = false;
  bool m_awsSupportedServicesHasBeenSet = false;
  bool m_availableFromTimeHasBeenSet = false;
  bool m_apiTypeHasBeenSet = false;
  bool m_quickLaunchHasBeenSet = false;
  bool m_endpointsHasBeenSet = false;
  bool m_accessModelsHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
