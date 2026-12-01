/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ecr-public/ECRPublicRequest.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/RepositoryCatalogDataInput.h>
#include <aws/ecr-public/model/Tag.h>

#include <utility>

namespace Aws {
namespace ECRPublic {
namespace Model {

/**
 */
class CreatePremiumRepositoryRequest : public ECRPublicRequest {
 public:
  AWS_ECRPUBLIC_API CreatePremiumRepositoryRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreatePremiumRepository"; }

  AWS_ECRPUBLIC_API Aws::String SerializePayload() const override;

  AWS_ECRPUBLIC_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The name to use for the premium repository. You can specify the name on its
   * own (for example <code>nginx-web-app</code>) or prepend a namespace to group the
   * repository into a category (for example <code>project-a/nginx-web-app</code>).
   * You can give a premium repository the same name as a free repository in the same
   * registry.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  inline bool RepositoryNameHasBeenSet() const { return m_repositoryNameHasBeenSet; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  CreatePremiumRepositoryRequest& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The details about the premium repository that are publicly visible in the
   * Amazon ECR Public Gallery. A premium repository is listed in the Amazon ECR
   * Public Gallery when it's <code>AVAILABLE</code> and at least one of its Amazon
   * Web Services Marketplace products is public.</p>
   */
  inline const RepositoryCatalogDataInput& GetCatalogData() const { return m_catalogData; }
  inline bool CatalogDataHasBeenSet() const { return m_catalogDataHasBeenSet; }
  template <typename CatalogDataT = RepositoryCatalogDataInput>
  void SetCatalogData(CatalogDataT&& value) {
    m_catalogDataHasBeenSet = true;
    m_catalogData = std::forward<CatalogDataT>(value);
  }
  template <typename CatalogDataT = RepositoryCatalogDataInput>
  CreatePremiumRepositoryRequest& WithCatalogData(CatalogDataT&& value) {
    SetCatalogData(std::forward<CatalogDataT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The list of Amazon Web Services Marketplace product IDs for the premium
   * repository. You can specify from one to five product IDs. Your account must own
   * each product, and each product must have an Amazon ECR Public Premium delivery
   * option. You can't specify the same product ID more than once.</p>
   */
  inline const Aws::Vector<Aws::String>& GetMarketplaceProducts() const { return m_marketplaceProducts; }
  inline bool MarketplaceProductsHasBeenSet() const { return m_marketplaceProductsHasBeenSet; }
  template <typename MarketplaceProductsT = Aws::Vector<Aws::String>>
  void SetMarketplaceProducts(MarketplaceProductsT&& value) {
    m_marketplaceProductsHasBeenSet = true;
    m_marketplaceProducts = std::forward<MarketplaceProductsT>(value);
  }
  template <typename MarketplaceProductsT = Aws::Vector<Aws::String>>
  CreatePremiumRepositoryRequest& WithMarketplaceProducts(MarketplaceProductsT&& value) {
    SetMarketplaceProducts(std::forward<MarketplaceProductsT>(value));
    return *this;
  }
  template <typename MarketplaceProductsT = Aws::String>
  CreatePremiumRepositoryRequest& AddMarketplaceProducts(MarketplaceProductsT&& value) {
    m_marketplaceProductsHasBeenSet = true;
    m_marketplaceProducts.emplace_back(std::forward<MarketplaceProductsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata that you apply to the premium repository to help categorize and
   * organize your repositories. Each tag consists of a key and an optional value.
   * You define both of them. Tag keys can have a maximum character length of 128
   * characters, and tag values can have a maximum length of 256 characters.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreatePremiumRepositoryRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreatePremiumRepositoryRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_repositoryName;

  RepositoryCatalogDataInput m_catalogData;

  Aws::Vector<Aws::String> m_marketplaceProducts;

  Aws::Vector<Tag> m_tags;
  bool m_repositoryNameHasBeenSet = false;
  bool m_catalogDataHasBeenSet = false;
  bool m_marketplaceProductsHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
