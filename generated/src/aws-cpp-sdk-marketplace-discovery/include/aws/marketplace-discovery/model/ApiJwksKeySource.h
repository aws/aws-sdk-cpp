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
 * <p>Describes a JSON Web Key Set (JWKS) that the seller hosts to publish the
 * public key for its signed payment quotes.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/ApiJwksKeySource">AWS
 * API Reference</a></p>
 */
class ApiJwksKeySource {
 public:
  AWS_MARKETPLACEDISCOVERY_API ApiJwksKeySource() = default;
  AWS_MARKETPLACEDISCOVERY_API ApiJwksKeySource(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API ApiJwksKeySource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The HTTPS URL of the seller's JSON Web Key Set.</p>
   */
  inline const Aws::String& GetJwksUri() const { return m_jwksUri; }
  inline bool JwksUriHasBeenSet() const { return m_jwksUriHasBeenSet; }
  template <typename JwksUriT = Aws::String>
  void SetJwksUri(JwksUriT&& value) {
    m_jwksUriHasBeenSet = true;
    m_jwksUri = std::forward<JwksUriT>(value);
  }
  template <typename JwksUriT = Aws::String>
  ApiJwksKeySource& WithJwksUri(JwksUriT&& value) {
    SetJwksUri(std::forward<JwksUriT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_jwksUri;
  bool m_jwksUriHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
