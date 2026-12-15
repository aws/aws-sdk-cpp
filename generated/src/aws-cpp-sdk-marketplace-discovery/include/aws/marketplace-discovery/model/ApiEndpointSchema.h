/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/ApiEndpointSchemaType.h>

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
 * <p>Contains information about a schema, such as its type and URL, that describes
 * the shape of data exchanged with an endpoint.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/ApiEndpointSchema">AWS
 * API Reference</a></p>
 */
class ApiEndpointSchema {
 public:
  AWS_MARKETPLACEDISCOVERY_API ApiEndpointSchema() = default;
  AWS_MARKETPLACEDISCOVERY_API ApiEndpointSchema(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API ApiEndpointSchema& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The schema type.</p>
   */
  inline ApiEndpointSchemaType GetEndpointSchemaType() const { return m_endpointSchemaType; }
  inline bool EndpointSchemaTypeHasBeenSet() const { return m_endpointSchemaTypeHasBeenSet; }
  inline void SetEndpointSchemaType(ApiEndpointSchemaType value) {
    m_endpointSchemaTypeHasBeenSet = true;
    m_endpointSchemaType = value;
  }
  inline ApiEndpointSchema& WithEndpointSchemaType(ApiEndpointSchemaType value) {
    SetEndpointSchemaType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL of the schema.</p>
   */
  inline const Aws::String& GetSchemaUrl() const { return m_schemaUrl; }
  inline bool SchemaUrlHasBeenSet() const { return m_schemaUrlHasBeenSet; }
  template <typename SchemaUrlT = Aws::String>
  void SetSchemaUrl(SchemaUrlT&& value) {
    m_schemaUrlHasBeenSet = true;
    m_schemaUrl = std::forward<SchemaUrlT>(value);
  }
  template <typename SchemaUrlT = Aws::String>
  ApiEndpointSchema& WithSchemaUrl(SchemaUrlT&& value) {
    SetSchemaUrl(std::forward<SchemaUrlT>(value));
    return *this;
  }
  ///@}
 private:
  ApiEndpointSchemaType m_endpointSchemaType{ApiEndpointSchemaType::NOT_SET};

  Aws::String m_schemaUrl;
  bool m_endpointSchemaTypeHasBeenSet = false;
  bool m_schemaUrlHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
