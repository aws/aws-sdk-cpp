/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ecr-public/ECRPublicRequest.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

#include <utility>

namespace Aws {
namespace ECRPublic {
namespace Model {

/**
 */
class PutPremiumRepositoryProductsRequest : public ECRPublicRequest {
 public:
  AWS_ECRPUBLIC_API PutPremiumRepositoryProductsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutPremiumRepositoryProducts"; }

  AWS_ECRPUBLIC_API Aws::String SerializePayload() const override;

  AWS_ECRPUBLIC_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Web Services account ID that's associated with the public registry
   * that contains the premium repository. If you do not specify a registry, the
   * default public registry is assumed. You can specify only your own account ID.
   * Cross-account access through a repository policy isn't supported for this
   * operation.</p>
   */
  inline const Aws::String& GetRegistryId() const { return m_registryId; }
  inline bool RegistryIdHasBeenSet() const { return m_registryIdHasBeenSet; }
  template <typename RegistryIdT = Aws::String>
  void SetRegistryId(RegistryIdT&& value) {
    m_registryIdHasBeenSet = true;
    m_registryId = std::forward<RegistryIdT>(value);
  }
  template <typename RegistryIdT = Aws::String>
  PutPremiumRepositoryProductsRequest& WithRegistryId(RegistryIdT&& value) {
    SetRegistryId(std::forward<RegistryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the premium repository to set the products for.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  inline bool RepositoryNameHasBeenSet() const { return m_repositoryNameHasBeenSet; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  PutPremiumRepositoryProductsRequest& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The full list of Amazon Web Services Marketplace product IDs for the premium
   * repository. This list replaces the existing list. You can specify from one to
   * five product IDs. Your account must own each product, and each product must have
   * an Amazon ECR Public Premium delivery option. You can't specify the same product
   * ID more than once.</p>
   */
  inline const Aws::Vector<Aws::String>& GetMarketplaceProducts() const { return m_marketplaceProducts; }
  inline bool MarketplaceProductsHasBeenSet() const { return m_marketplaceProductsHasBeenSet; }
  template <typename MarketplaceProductsT = Aws::Vector<Aws::String>>
  void SetMarketplaceProducts(MarketplaceProductsT&& value) {
    m_marketplaceProductsHasBeenSet = true;
    m_marketplaceProducts = std::forward<MarketplaceProductsT>(value);
  }
  template <typename MarketplaceProductsT = Aws::Vector<Aws::String>>
  PutPremiumRepositoryProductsRequest& WithMarketplaceProducts(MarketplaceProductsT&& value) {
    SetMarketplaceProducts(std::forward<MarketplaceProductsT>(value));
    return *this;
  }
  template <typename MarketplaceProductsT = Aws::String>
  PutPremiumRepositoryProductsRequest& AddMarketplaceProducts(MarketplaceProductsT&& value) {
    m_marketplaceProductsHasBeenSet = true;
    m_marketplaceProducts.emplace_back(std::forward<MarketplaceProductsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_registryId;

  Aws::String m_repositoryName;

  Aws::Vector<Aws::String> m_marketplaceProducts;
  bool m_registryIdHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_marketplaceProductsHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
