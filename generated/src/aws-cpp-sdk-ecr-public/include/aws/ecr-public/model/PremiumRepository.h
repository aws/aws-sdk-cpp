/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/AssociatedRepository.h>
#include <aws/ecr-public/model/RepositoryState.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ECRPublic {
namespace Model {

/**
 * <p>An object that represents a premium repository.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/PremiumRepository">AWS
 * API Reference</a></p>
 */
class PremiumRepository {
 public:
  AWS_ECRPUBLIC_API PremiumRepository() = default;
  AWS_ECRPUBLIC_API PremiumRepository(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API PremiumRepository& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN for the premium repository. The ARN has the format
   * <code>arn:aws:ecr-public::012345678910:premium-repository/repository-name</code>.</p>
   */
  inline const Aws::String& GetRepositoryArn() const { return m_repositoryArn; }
  inline bool RepositoryArnHasBeenSet() const { return m_repositoryArnHasBeenSet; }
  template <typename RepositoryArnT = Aws::String>
  void SetRepositoryArn(RepositoryArnT&& value) {
    m_repositoryArnHasBeenSet = true;
    m_repositoryArn = std::forward<RepositoryArnT>(value);
  }
  template <typename RepositoryArnT = Aws::String>
  PremiumRepository& WithRepositoryArn(RepositoryArnT&& value) {
    SetRepositoryArn(std::forward<RepositoryArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services account ID that's associated with the public registry
   * that contains the premium repository.</p>
   */
  inline const Aws::String& GetRegistryId() const { return m_registryId; }
  inline bool RegistryIdHasBeenSet() const { return m_registryIdHasBeenSet; }
  template <typename RegistryIdT = Aws::String>
  void SetRegistryId(RegistryIdT&& value) {
    m_registryIdHasBeenSet = true;
    m_registryId = std::forward<RegistryIdT>(value);
  }
  template <typename RegistryIdT = Aws::String>
  PremiumRepository& WithRegistryId(RegistryIdT&& value) {
    SetRegistryId(std::forward<RegistryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the premium repository.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  inline bool RepositoryNameHasBeenSet() const { return m_repositoryNameHasBeenSet; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  PremiumRepository& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URI of the premium repository. You can use this URI for image
   * <code>push</code> and <code>pull</code> operations.</p>
   */
  inline const Aws::String& GetRepositoryUri() const { return m_repositoryUri; }
  inline bool RepositoryUriHasBeenSet() const { return m_repositoryUriHasBeenSet; }
  template <typename RepositoryUriT = Aws::String>
  void SetRepositoryUri(RepositoryUriT&& value) {
    m_repositoryUriHasBeenSet = true;
    m_repositoryUri = std::forward<RepositoryUriT>(value);
  }
  template <typename RepositoryUriT = Aws::String>
  PremiumRepository& WithRepositoryUri(RepositoryUriT&& value) {
    SetRepositoryUri(std::forward<RepositoryUriT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in JavaScript date format, when the premium repository was
   * created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  PremiumRepository& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services Marketplace product IDs for the premium
   * repository.</p>
   */
  inline const Aws::Vector<Aws::String>& GetMarketplaceProducts() const { return m_marketplaceProducts; }
  inline bool MarketplaceProductsHasBeenSet() const { return m_marketplaceProductsHasBeenSet; }
  template <typename MarketplaceProductsT = Aws::Vector<Aws::String>>
  void SetMarketplaceProducts(MarketplaceProductsT&& value) {
    m_marketplaceProductsHasBeenSet = true;
    m_marketplaceProducts = std::forward<MarketplaceProductsT>(value);
  }
  template <typename MarketplaceProductsT = Aws::Vector<Aws::String>>
  PremiumRepository& WithMarketplaceProducts(MarketplaceProductsT&& value) {
    SetMarketplaceProducts(std::forward<MarketplaceProductsT>(value));
    return *this;
  }
  template <typename MarketplaceProductsT = Aws::String>
  PremiumRepository& AddMarketplaceProducts(MarketplaceProductsT&& value) {
    m_marketplaceProductsHasBeenSet = true;
    m_marketplaceProducts.emplace_back(std::forward<MarketplaceProductsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The repositories that are associated with the premium repository.</p>
   */
  inline const Aws::Vector<AssociatedRepository>& GetAssociatedRepositories() const { return m_associatedRepositories; }
  inline bool AssociatedRepositoriesHasBeenSet() const { return m_associatedRepositoriesHasBeenSet; }
  template <typename AssociatedRepositoriesT = Aws::Vector<AssociatedRepository>>
  void SetAssociatedRepositories(AssociatedRepositoriesT&& value) {
    m_associatedRepositoriesHasBeenSet = true;
    m_associatedRepositories = std::forward<AssociatedRepositoriesT>(value);
  }
  template <typename AssociatedRepositoriesT = Aws::Vector<AssociatedRepository>>
  PremiumRepository& WithAssociatedRepositories(AssociatedRepositoriesT&& value) {
    SetAssociatedRepositories(std::forward<AssociatedRepositoriesT>(value));
    return *this;
  }
  template <typename AssociatedRepositoriesT = AssociatedRepository>
  PremiumRepository& AddAssociatedRepositories(AssociatedRepositoriesT&& value) {
    m_associatedRepositoriesHasBeenSet = true;
    m_associatedRepositories.emplace_back(std::forward<AssociatedRepositoriesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the premium repository. A premium repository in the
   * <code>DRAFT</code> state is only accessible to you. A premium repository in the
   * <code>AVAILABLE</code> state is listed in the Amazon ECR Public Gallery when at
   * least one of its Amazon Web Services Marketplace products is public. A premium
   * repository in the <code>HIDDEN</code> state isn't listed in the Amazon ECR
   * Public Gallery, but buyers with an active entitlement can still pull from
   * it.</p>
   */
  inline RepositoryState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(RepositoryState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline PremiumRepository& WithState(RepositoryState value) {
    SetState(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_repositoryArn;

  Aws::String m_registryId;

  Aws::String m_repositoryName;

  Aws::String m_repositoryUri;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Vector<Aws::String> m_marketplaceProducts;

  Aws::Vector<AssociatedRepository> m_associatedRepositories;

  RepositoryState m_state{RepositoryState::NOT_SET};
  bool m_repositoryArnHasBeenSet = false;
  bool m_registryIdHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_repositoryUriHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_marketplaceProductsHasBeenSet = false;
  bool m_associatedRepositoriesHasBeenSet = false;
  bool m_stateHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
