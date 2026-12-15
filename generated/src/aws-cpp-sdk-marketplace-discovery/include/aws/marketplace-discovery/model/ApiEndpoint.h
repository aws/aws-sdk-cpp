/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/ApiAuthorizationType.h>
#include <aws/marketplace-discovery/model/ApiEndpointSchema.h>
#include <aws/marketplace-discovery/model/ApiEndpointType.h>
#include <aws/marketplace-discovery/model/ApiEndpointUrlParameter.h>
#include <aws/marketplace-discovery/model/ApiIntegrationProtocol.h>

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
 * <p>Contains information about an endpoint through which you access an API
 * fulfillment option, including its URL, authorization types, integration
 * protocols, and schemas.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/ApiEndpoint">AWS
 * API Reference</a></p>
 */
class ApiEndpoint {
 public:
  AWS_MARKETPLACEDISCOVERY_API ApiEndpoint() = default;
  AWS_MARKETPLACEDISCOVERY_API ApiEndpoint(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API ApiEndpoint& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of this endpoint.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  ApiEndpoint& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The behavior of this endpoint, which determines whether the URL is static or
   * contains placeholder variables.</p>
   */
  inline ApiEndpointType GetEndpointType() const { return m_endpointType; }
  inline bool EndpointTypeHasBeenSet() const { return m_endpointTypeHasBeenSet; }
  inline void SetEndpointType(ApiEndpointType value) {
    m_endpointTypeHasBeenSet = true;
    m_endpointType = value;
  }
  inline ApiEndpoint& WithEndpointType(ApiEndpointType value) {
    SetEndpointType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL of this endpoint. It can include Request for Comments (RFC) 6570
   * Level 1 placeholders when <code>endpointType</code> is <code>DYNAMIC</code>.</p>
   */
  inline const Aws::String& GetEndpointUrl() const { return m_endpointUrl; }
  inline bool EndpointUrlHasBeenSet() const { return m_endpointUrlHasBeenSet; }
  template <typename EndpointUrlT = Aws::String>
  void SetEndpointUrl(EndpointUrlT&& value) {
    m_endpointUrlHasBeenSet = true;
    m_endpointUrl = std::forward<EndpointUrlT>(value);
  }
  template <typename EndpointUrlT = Aws::String>
  ApiEndpoint& WithEndpointUrl(EndpointUrlT&& value) {
    SetEndpointUrl(std::forward<EndpointUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of this endpoint.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  ApiEndpoint& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The authorization types supported by this endpoint.</p>
   */
  inline const Aws::Vector<ApiAuthorizationType>& GetAuthorizationTypes() const { return m_authorizationTypes; }
  inline bool AuthorizationTypesHasBeenSet() const { return m_authorizationTypesHasBeenSet; }
  template <typename AuthorizationTypesT = Aws::Vector<ApiAuthorizationType>>
  void SetAuthorizationTypes(AuthorizationTypesT&& value) {
    m_authorizationTypesHasBeenSet = true;
    m_authorizationTypes = std::forward<AuthorizationTypesT>(value);
  }
  template <typename AuthorizationTypesT = Aws::Vector<ApiAuthorizationType>>
  ApiEndpoint& WithAuthorizationTypes(AuthorizationTypesT&& value) {
    SetAuthorizationTypes(std::forward<AuthorizationTypesT>(value));
    return *this;
  }
  inline ApiEndpoint& AddAuthorizationTypes(ApiAuthorizationType value) {
    m_authorizationTypesHasBeenSet = true;
    m_authorizationTypes.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The integration protocols supported by this endpoint.</p>
   */
  inline const Aws::Vector<ApiIntegrationProtocol>& GetIntegrationProtocols() const { return m_integrationProtocols; }
  inline bool IntegrationProtocolsHasBeenSet() const { return m_integrationProtocolsHasBeenSet; }
  template <typename IntegrationProtocolsT = Aws::Vector<ApiIntegrationProtocol>>
  void SetIntegrationProtocols(IntegrationProtocolsT&& value) {
    m_integrationProtocolsHasBeenSet = true;
    m_integrationProtocols = std::forward<IntegrationProtocolsT>(value);
  }
  template <typename IntegrationProtocolsT = Aws::Vector<ApiIntegrationProtocol>>
  ApiEndpoint& WithIntegrationProtocols(IntegrationProtocolsT&& value) {
    SetIntegrationProtocols(std::forward<IntegrationProtocolsT>(value));
    return *this;
  }
  template <typename IntegrationProtocolsT = ApiIntegrationProtocol>
  ApiEndpoint& AddIntegrationProtocols(IntegrationProtocolsT&& value) {
    m_integrationProtocolsHasBeenSet = true;
    m_integrationProtocols.emplace_back(std::forward<IntegrationProtocolsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The schemas describing this endpoint.</p>
   */
  inline const Aws::Vector<ApiEndpointSchema>& GetSchemas() const { return m_schemas; }
  inline bool SchemasHasBeenSet() const { return m_schemasHasBeenSet; }
  template <typename SchemasT = Aws::Vector<ApiEndpointSchema>>
  void SetSchemas(SchemasT&& value) {
    m_schemasHasBeenSet = true;
    m_schemas = std::forward<SchemasT>(value);
  }
  template <typename SchemasT = Aws::Vector<ApiEndpointSchema>>
  ApiEndpoint& WithSchemas(SchemasT&& value) {
    SetSchemas(std::forward<SchemasT>(value));
    return *this;
  }
  template <typename SchemasT = ApiEndpointSchema>
  ApiEndpoint& AddSchemas(SchemasT&& value) {
    m_schemasHasBeenSet = true;
    m_schemas.emplace_back(std::forward<SchemasT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The parameters that define placeholder variables in a dynamic endpoint URL.
   * Required when <code>endpointType</code> is <code>DYNAMIC</code>.</p>
   */
  inline const Aws::Vector<ApiEndpointUrlParameter>& GetEndpointUrlParameters() const { return m_endpointUrlParameters; }
  inline bool EndpointUrlParametersHasBeenSet() const { return m_endpointUrlParametersHasBeenSet; }
  template <typename EndpointUrlParametersT = Aws::Vector<ApiEndpointUrlParameter>>
  void SetEndpointUrlParameters(EndpointUrlParametersT&& value) {
    m_endpointUrlParametersHasBeenSet = true;
    m_endpointUrlParameters = std::forward<EndpointUrlParametersT>(value);
  }
  template <typename EndpointUrlParametersT = Aws::Vector<ApiEndpointUrlParameter>>
  ApiEndpoint& WithEndpointUrlParameters(EndpointUrlParametersT&& value) {
    SetEndpointUrlParameters(std::forward<EndpointUrlParametersT>(value));
    return *this;
  }
  template <typename EndpointUrlParametersT = ApiEndpointUrlParameter>
  ApiEndpoint& AddEndpointUrlParameters(EndpointUrlParametersT&& value) {
    m_endpointUrlParametersHasBeenSet = true;
    m_endpointUrlParameters.emplace_back(std::forward<EndpointUrlParametersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A seller-provided, free-form description of the estimated cost of a request
   * to this endpoint.</p>
   */
  inline const Aws::String& GetEstimatedCostDescription() const { return m_estimatedCostDescription; }
  inline bool EstimatedCostDescriptionHasBeenSet() const { return m_estimatedCostDescriptionHasBeenSet; }
  template <typename EstimatedCostDescriptionT = Aws::String>
  void SetEstimatedCostDescription(EstimatedCostDescriptionT&& value) {
    m_estimatedCostDescriptionHasBeenSet = true;
    m_estimatedCostDescription = std::forward<EstimatedCostDescriptionT>(value);
  }
  template <typename EstimatedCostDescriptionT = Aws::String>
  ApiEndpoint& WithEstimatedCostDescription(EstimatedCostDescriptionT&& value) {
    SetEstimatedCostDescription(std::forward<EstimatedCostDescriptionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  ApiEndpointType m_endpointType{ApiEndpointType::NOT_SET};

  Aws::String m_endpointUrl;

  Aws::String m_description;

  Aws::Vector<ApiAuthorizationType> m_authorizationTypes;

  Aws::Vector<ApiIntegrationProtocol> m_integrationProtocols;

  Aws::Vector<ApiEndpointSchema> m_schemas;

  Aws::Vector<ApiEndpointUrlParameter> m_endpointUrlParameters;

  Aws::String m_estimatedCostDescription;
  bool m_nameHasBeenSet = false;
  bool m_endpointTypeHasBeenSet = false;
  bool m_endpointUrlHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_authorizationTypesHasBeenSet = false;
  bool m_integrationProtocolsHasBeenSet = false;
  bool m_schemasHasBeenSet = false;
  bool m_endpointUrlParametersHasBeenSet = false;
  bool m_estimatedCostDescriptionHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
