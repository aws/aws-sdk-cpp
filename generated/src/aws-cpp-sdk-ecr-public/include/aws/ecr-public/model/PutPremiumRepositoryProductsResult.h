/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace ECRPublic {
namespace Model {
class PutPremiumRepositoryProductsResult {
 public:
  AWS_ECRPUBLIC_API PutPremiumRepositoryProductsResult() = default;
  AWS_ECRPUBLIC_API PutPremiumRepositoryProductsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ECRPUBLIC_API PutPremiumRepositoryProductsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The registry ID that's associated with the request.</p>
   */
  inline const Aws::String& GetRegistryId() const { return m_registryId; }
  template <typename RegistryIdT = Aws::String>
  void SetRegistryId(RegistryIdT&& value) {
    m_registryIdHasBeenSet = true;
    m_registryId = std::forward<RegistryIdT>(value);
  }
  template <typename RegistryIdT = Aws::String>
  PutPremiumRepositoryProductsResult& WithRegistryId(RegistryIdT&& value) {
    SetRegistryId(std::forward<RegistryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The premium repository name that's associated with the request.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  PutPremiumRepositoryProductsResult& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The list of Amazon Web Services Marketplace product IDs that's now set on the
   * premium repository.</p>
   */
  inline const Aws::Vector<Aws::String>& GetMarketplaceProducts() const { return m_marketplaceProducts; }
  template <typename MarketplaceProductsT = Aws::Vector<Aws::String>>
  void SetMarketplaceProducts(MarketplaceProductsT&& value) {
    m_marketplaceProductsHasBeenSet = true;
    m_marketplaceProducts = std::forward<MarketplaceProductsT>(value);
  }
  template <typename MarketplaceProductsT = Aws::Vector<Aws::String>>
  PutPremiumRepositoryProductsResult& WithMarketplaceProducts(MarketplaceProductsT&& value) {
    SetMarketplaceProducts(std::forward<MarketplaceProductsT>(value));
    return *this;
  }
  template <typename MarketplaceProductsT = Aws::String>
  PutPremiumRepositoryProductsResult& AddMarketplaceProducts(MarketplaceProductsT&& value) {
    m_marketplaceProductsHasBeenSet = true;
    m_marketplaceProducts.emplace_back(std::forward<MarketplaceProductsT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  PutPremiumRepositoryProductsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_registryId;

  Aws::String m_repositoryName;

  Aws::Vector<Aws::String> m_marketplaceProducts;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_registryIdHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_marketplaceProductsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
