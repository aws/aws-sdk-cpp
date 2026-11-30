/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublicRequest.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/RepositoryType.h>

#include <utility>

namespace Aws {
namespace ECRPublic {
namespace Model {

/**
 */
class AssociateRepositoriesRequest : public ECRPublicRequest {
 public:
  AWS_ECRPUBLIC_API AssociateRepositoriesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AssociateRepositories"; }

  AWS_ECRPUBLIC_API Aws::String SerializePayload() const override;

  AWS_ECRPUBLIC_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Web Services account ID that's associated with the public registry
   * that contains the repositories to associate. If you do not specify a registry,
   * the default public registry is assumed. You can specify only your own account
   * ID. Cross-account access through a repository policy isn't supported for this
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
  AssociateRepositoriesRequest& WithRegistryId(RegistryIdT&& value) {
    SetRegistryId(std::forward<RegistryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the source repository.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  inline bool RepositoryNameHasBeenSet() const { return m_repositoryNameHasBeenSet; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  AssociateRepositoriesRequest& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the source repository. Valid values:</p> <ul> <li> <p>
   * <code>FREE</code>: A free repository.</p> </li> <li> <p> <code>PREMIUM</code>: A
   * premium repository that holds paid content.</p> </li> </ul>
   */
  inline RepositoryType GetRepositoryType() const { return m_repositoryType; }
  inline bool RepositoryTypeHasBeenSet() const { return m_repositoryTypeHasBeenSet; }
  inline void SetRepositoryType(RepositoryType value) {
    m_repositoryTypeHasBeenSet = true;
    m_repositoryType = value;
  }
  inline AssociateRepositoriesRequest& WithRepositoryType(RepositoryType value) {
    SetRepositoryType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the repository to associate with the source repository.</p>
   */
  inline const Aws::String& GetAssociatedRepositoryName() const { return m_associatedRepositoryName; }
  inline bool AssociatedRepositoryNameHasBeenSet() const { return m_associatedRepositoryNameHasBeenSet; }
  template <typename AssociatedRepositoryNameT = Aws::String>
  void SetAssociatedRepositoryName(AssociatedRepositoryNameT&& value) {
    m_associatedRepositoryNameHasBeenSet = true;
    m_associatedRepositoryName = std::forward<AssociatedRepositoryNameT>(value);
  }
  template <typename AssociatedRepositoryNameT = Aws::String>
  AssociateRepositoriesRequest& WithAssociatedRepositoryName(AssociatedRepositoryNameT&& value) {
    SetAssociatedRepositoryName(std::forward<AssociatedRepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the repository to associate with the source repository. This must
   * be different from the type of the source repository. Valid values:</p> <ul> <li>
   * <p> <code>FREE</code>: A free repository.</p> </li> <li> <p>
   * <code>PREMIUM</code>: A premium repository that holds paid content.</p> </li>
   * </ul>
   */
  inline RepositoryType GetAssociatedRepositoryType() const { return m_associatedRepositoryType; }
  inline bool AssociatedRepositoryTypeHasBeenSet() const { return m_associatedRepositoryTypeHasBeenSet; }
  inline void SetAssociatedRepositoryType(RepositoryType value) {
    m_associatedRepositoryTypeHasBeenSet = true;
    m_associatedRepositoryType = value;
  }
  inline AssociateRepositoriesRequest& WithAssociatedRepositoryType(RepositoryType value) {
    SetAssociatedRepositoryType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_registryId;

  Aws::String m_repositoryName;

  RepositoryType m_repositoryType{RepositoryType::NOT_SET};

  Aws::String m_associatedRepositoryName;

  RepositoryType m_associatedRepositoryType{RepositoryType::NOT_SET};
  bool m_registryIdHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_repositoryTypeHasBeenSet = false;
  bool m_associatedRepositoryNameHasBeenSet = false;
  bool m_associatedRepositoryTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
