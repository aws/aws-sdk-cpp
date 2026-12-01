/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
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
 * <p>An object that describes a premium repository that you're entitled to through
 * an Amazon Web Services Marketplace purchase.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/EntitledRepository">AWS
 * API Reference</a></p>
 */
class EntitledRepository {
 public:
  AWS_ECRPUBLIC_API EntitledRepository() = default;
  AWS_ECRPUBLIC_API EntitledRepository(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API EntitledRepository& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The registry alias of the publisher that owns the premium repository.</p>
   */
  inline const Aws::String& GetRegistryAlias() const { return m_registryAlias; }
  inline bool RegistryAliasHasBeenSet() const { return m_registryAliasHasBeenSet; }
  template <typename RegistryAliasT = Aws::String>
  void SetRegistryAlias(RegistryAliasT&& value) {
    m_registryAliasHasBeenSet = true;
    m_registryAlias = std::forward<RegistryAliasT>(value);
  }
  template <typename RegistryAliasT = Aws::String>
  EntitledRepository& WithRegistryAlias(RegistryAliasT&& value) {
    SetRegistryAlias(std::forward<RegistryAliasT>(value));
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
  EntitledRepository& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the premium repository. This ARN doesn't contain an account ID. It
   * has the format
   * <code>arn:aws:ecr-public:::entitled-repository/registry-alias/repository-name</code>.</p>
   */
  inline const Aws::String& GetRepositoryArn() const { return m_repositoryArn; }
  inline bool RepositoryArnHasBeenSet() const { return m_repositoryArnHasBeenSet; }
  template <typename RepositoryArnT = Aws::String>
  void SetRepositoryArn(RepositoryArnT&& value) {
    m_repositoryArnHasBeenSet = true;
    m_repositoryArn = std::forward<RepositoryArnT>(value);
  }
  template <typename RepositoryArnT = Aws::String>
  EntitledRepository& WithRepositoryArn(RepositoryArnT&& value) {
    SetRepositoryArn(std::forward<RepositoryArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URI of the premium repository. Use this URI to pull images from the
   * repository.</p>
   */
  inline const Aws::String& GetRepositoryUri() const { return m_repositoryUri; }
  inline bool RepositoryUriHasBeenSet() const { return m_repositoryUriHasBeenSet; }
  template <typename RepositoryUriT = Aws::String>
  void SetRepositoryUri(RepositoryUriT&& value) {
    m_repositoryUriHasBeenSet = true;
    m_repositoryUri = std::forward<RepositoryUriT>(value);
  }
  template <typename RepositoryUriT = Aws::String>
  EntitledRepository& WithRepositoryUri(RepositoryUriT&& value) {
    SetRepositoryUri(std::forward<RepositoryUriT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the premium repository. Valid values:</p> <ul> <li> <p>
   * <code>AVAILABLE</code>: The repository is shown in the Amazon ECR Public
   * Gallery, and you can pull from it.</p> </li> <li> <p> <code>HIDDEN</code>: The
   * repository isn't shown in the Amazon ECR Public Gallery, but because you have an
   * active entitlement, you can still pull from it.</p> </li> </ul>
   */
  inline RepositoryState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(RepositoryState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline EntitledRepository& WithState(RepositoryState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services Marketplace product that gives you access
   * to the premium repository.</p>
   */
  inline const Aws::String& GetEntitledViaProductId() const { return m_entitledViaProductId; }
  inline bool EntitledViaProductIdHasBeenSet() const { return m_entitledViaProductIdHasBeenSet; }
  template <typename EntitledViaProductIdT = Aws::String>
  void SetEntitledViaProductId(EntitledViaProductIdT&& value) {
    m_entitledViaProductIdHasBeenSet = true;
    m_entitledViaProductId = std::forward<EntitledViaProductIdT>(value);
  }
  template <typename EntitledViaProductIdT = Aws::String>
  EntitledRepository& WithEntitledViaProductId(EntitledViaProductIdT&& value) {
    SetEntitledViaProductId(std::forward<EntitledViaProductIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display name of the publisher's registry. This value can be empty.</p>
   */
  inline const Aws::String& GetRegistryDisplayName() const { return m_registryDisplayName; }
  inline bool RegistryDisplayNameHasBeenSet() const { return m_registryDisplayNameHasBeenSet; }
  template <typename RegistryDisplayNameT = Aws::String>
  void SetRegistryDisplayName(RegistryDisplayNameT&& value) {
    m_registryDisplayNameHasBeenSet = true;
    m_registryDisplayName = std::forward<RegistryDisplayNameT>(value);
  }
  template <typename RegistryDisplayNameT = Aws::String>
  EntitledRepository& WithRegistryDisplayName(RegistryDisplayNameT&& value) {
    SetRegistryDisplayName(std::forward<RegistryDisplayNameT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_registryAlias;

  Aws::String m_repositoryName;

  Aws::String m_repositoryArn;

  Aws::String m_repositoryUri;

  RepositoryState m_state{RepositoryState::NOT_SET};

  Aws::String m_entitledViaProductId;

  Aws::String m_registryDisplayName;
  bool m_registryAliasHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_repositoryArnHasBeenSet = false;
  bool m_repositoryUriHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_entitledViaProductIdHasBeenSet = false;
  bool m_registryDisplayNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
