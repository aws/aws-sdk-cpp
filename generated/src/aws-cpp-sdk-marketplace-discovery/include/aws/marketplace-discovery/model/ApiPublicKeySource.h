/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/ApiJwksKeySource.h>
#include <aws/marketplace-discovery/model/ApiKmsKeySource.h>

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
 * <p>Identifies the seller's public key that verifies the seller's signed payment
 * quotes.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/ApiPublicKeySource">AWS
 * API Reference</a></p>
 */
class ApiPublicKeySource {
 public:
  AWS_MARKETPLACEDISCOVERY_API ApiPublicKeySource() = default;
  AWS_MARKETPLACEDISCOVERY_API ApiPublicKeySource(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API ApiPublicKeySource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The public key is published in a JSON Web Key Set (JWKS) that the seller
   * hosts.</p>
   */
  inline const ApiJwksKeySource& GetJwksKeySource() const { return m_jwksKeySource; }
  inline bool JwksKeySourceHasBeenSet() const { return m_jwksKeySourceHasBeenSet; }
  template <typename JwksKeySourceT = ApiJwksKeySource>
  void SetJwksKeySource(JwksKeySourceT&& value) {
    m_jwksKeySourceHasBeenSet = true;
    m_jwksKeySource = std::forward<JwksKeySourceT>(value);
  }
  template <typename JwksKeySourceT = ApiJwksKeySource>
  ApiPublicKeySource& WithJwksKeySource(JwksKeySourceT&& value) {
    SetJwksKeySource(std::forward<JwksKeySourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The key pair is held in AWS Key Management Service (AWS KMS) in the seller's
   * AWS account.</p>
   */
  inline const ApiKmsKeySource& GetKmsKeySource() const { return m_kmsKeySource; }
  inline bool KmsKeySourceHasBeenSet() const { return m_kmsKeySourceHasBeenSet; }
  template <typename KmsKeySourceT = ApiKmsKeySource>
  void SetKmsKeySource(KmsKeySourceT&& value) {
    m_kmsKeySourceHasBeenSet = true;
    m_kmsKeySource = std::forward<KmsKeySourceT>(value);
  }
  template <typename KmsKeySourceT = ApiKmsKeySource>
  ApiPublicKeySource& WithKmsKeySource(KmsKeySourceT&& value) {
    SetKmsKeySource(std::forward<KmsKeySourceT>(value));
    return *this;
  }
  ///@}
 private:
  ApiJwksKeySource m_jwksKeySource;

  ApiKmsKeySource m_kmsKeySource;
  bool m_jwksKeySourceHasBeenSet = false;
  bool m_kmsKeySourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
