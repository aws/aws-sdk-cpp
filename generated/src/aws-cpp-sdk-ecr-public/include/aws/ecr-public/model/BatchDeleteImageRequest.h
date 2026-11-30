/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ecr-public/ECRPublicRequest.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/ImageIdentifier.h>
#include <aws/ecr-public/model/RepositoryType.h>

#include <utility>

namespace Aws {
namespace ECRPublic {
namespace Model {

/**
 */
class BatchDeleteImageRequest : public ECRPublicRequest {
 public:
  AWS_ECRPUBLIC_API BatchDeleteImageRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "BatchDeleteImage"; }

  AWS_ECRPUBLIC_API Aws::String SerializePayload() const override;

  AWS_ECRPUBLIC_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Web Services account ID, or registry alias, that's associated with
   * the registry that contains the image to delete. If you do not specify a
   * registry, the default public registry is assumed.</p>
   */
  inline const Aws::String& GetRegistryId() const { return m_registryId; }
  inline bool RegistryIdHasBeenSet() const { return m_registryIdHasBeenSet; }
  template <typename RegistryIdT = Aws::String>
  void SetRegistryId(RegistryIdT&& value) {
    m_registryIdHasBeenSet = true;
    m_registryId = std::forward<RegistryIdT>(value);
  }
  template <typename RegistryIdT = Aws::String>
  BatchDeleteImageRequest& WithRegistryId(RegistryIdT&& value) {
    SetRegistryId(std::forward<RegistryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The repository in a public registry that contains the image to delete.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  inline bool RepositoryNameHasBeenSet() const { return m_repositoryNameHasBeenSet; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  BatchDeleteImageRequest& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the repository. If you don't specify a type, Amazon ECR uses
   * <code>FREE</code>. Valid values:</p> <ul> <li> <p> <code>FREE</code>: A free
   * repository.</p> </li> <li> <p> <code>PREMIUM</code>: A premium repository that
   * holds paid content.</p> </li> </ul>
   */
  inline RepositoryType GetRepositoryType() const { return m_repositoryType; }
  inline bool RepositoryTypeHasBeenSet() const { return m_repositoryTypeHasBeenSet; }
  inline void SetRepositoryType(RepositoryType value) {
    m_repositoryTypeHasBeenSet = true;
    m_repositoryType = value;
  }
  inline BatchDeleteImageRequest& WithRepositoryType(RepositoryType value) {
    SetRepositoryType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of image ID references that correspond to images to delete. The format
   * of the <code>imageIds</code> reference is <code>imageTag=tag</code> or
   * <code>imageDigest=digest</code>.</p>
   */
  inline const Aws::Vector<ImageIdentifier>& GetImageIds() const { return m_imageIds; }
  inline bool ImageIdsHasBeenSet() const { return m_imageIdsHasBeenSet; }
  template <typename ImageIdsT = Aws::Vector<ImageIdentifier>>
  void SetImageIds(ImageIdsT&& value) {
    m_imageIdsHasBeenSet = true;
    m_imageIds = std::forward<ImageIdsT>(value);
  }
  template <typename ImageIdsT = Aws::Vector<ImageIdentifier>>
  BatchDeleteImageRequest& WithImageIds(ImageIdsT&& value) {
    SetImageIds(std::forward<ImageIdsT>(value));
    return *this;
  }
  template <typename ImageIdsT = ImageIdentifier>
  BatchDeleteImageRequest& AddImageIds(ImageIdsT&& value) {
    m_imageIdsHasBeenSet = true;
    m_imageIds.emplace_back(std::forward<ImageIdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_registryId;

  Aws::String m_repositoryName;

  RepositoryType m_repositoryType{RepositoryType::NOT_SET};

  Aws::Vector<ImageIdentifier> m_imageIds;
  bool m_registryIdHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_repositoryTypeHasBeenSet = false;
  bool m_imageIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
