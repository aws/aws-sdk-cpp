/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublicRequest.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/RepositoryState.h>
#include <aws/ecr-public/model/RepositoryType.h>

#include <utility>

namespace Aws {
namespace ECRPublic {
namespace Model {

/**
 */
class SetRepositoryStateRequest : public ECRPublicRequest {
 public:
  AWS_ECRPUBLIC_API SetRepositoryStateRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "SetRepositoryState"; }

  AWS_ECRPUBLIC_API Aws::String SerializePayload() const override;

  AWS_ECRPUBLIC_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Web Services account ID that's associated with the public registry
   * that contains the repository. If you do not specify a registry, the default
   * public registry is assumed. You can specify only your own account ID.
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
  SetRepositoryStateRequest& WithRegistryId(RegistryIdT&& value) {
    SetRegistryId(std::forward<RegistryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the repository to set the state for.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  inline bool RepositoryNameHasBeenSet() const { return m_repositoryNameHasBeenSet; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  SetRepositoryStateRequest& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the repository. Currently, you can set the state only for a
   * <code>PREMIUM</code> repository. <code>FREE</code> isn't supported, and the
   * request fails with <code>InvalidParameterException</code>.</p>
   */
  inline RepositoryType GetRepositoryType() const { return m_repositoryType; }
  inline bool RepositoryTypeHasBeenSet() const { return m_repositoryTypeHasBeenSet; }
  inline void SetRepositoryType(RepositoryType value) {
    m_repositoryTypeHasBeenSet = true;
    m_repositoryType = value;
  }
  inline SetRepositoryStateRequest& WithRepositoryType(RepositoryType value) {
    SetRepositoryType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state to set on the repository. Valid values:</p> <ul> <li> <p>
   * <code>AVAILABLE</code>: Entitled buyers can pull from the repository, and it's
   * listed in the Amazon ECR Public Gallery when at least one of its Amazon Web
   * Services Marketplace products is public.</p> </li> <li> <p> <code>HIDDEN</code>:
   * The repository isn't listed in the Amazon ECR Public Gallery. Buyers with an
   * active entitlement can still pull from it.</p> </li> </ul> <p>A repository can
   * move from <code>DRAFT</code> to <code>AVAILABLE</code>, and between
   * <code>AVAILABLE</code> and <code>HIDDEN</code>. It can't return to
   * <code>DRAFT</code>. Other changes fail with
   * <code>InvalidParameterException</code>. If you specify the current state, the
   * request succeeds and nothing changes.</p>
   */
  inline RepositoryState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(RepositoryState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline SetRepositoryStateRequest& WithState(RepositoryState value) {
    SetState(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_registryId;

  Aws::String m_repositoryName;

  RepositoryType m_repositoryType{RepositoryType::NOT_SET};

  RepositoryState m_state{RepositoryState::NOT_SET};
  bool m_registryIdHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_repositoryTypeHasBeenSet = false;
  bool m_stateHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
