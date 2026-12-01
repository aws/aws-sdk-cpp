/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/Array.h>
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
class UploadLayerPartRequest : public ECRPublicRequest {
 public:
  AWS_ECRPUBLIC_API UploadLayerPartRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UploadLayerPart"; }

  AWS_ECRPUBLIC_API Aws::String SerializePayload() const override;

  AWS_ECRPUBLIC_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Web Services account ID, or registry alias, that's associated with
   * the registry that you're uploading layer parts to. If you do not specify a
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
  UploadLayerPartRequest& WithRegistryId(RegistryIdT&& value) {
    SetRegistryId(std::forward<RegistryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the repository that you're uploading layer parts to.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  inline bool RepositoryNameHasBeenSet() const { return m_repositoryNameHasBeenSet; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  UploadLayerPartRequest& WithRepositoryName(RepositoryNameT&& value) {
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
  inline UploadLayerPartRequest& WithRepositoryType(RepositoryType value) {
    SetRepositoryType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The upload ID from a previous <code>InitiateLayerUpload</code> operation to
   * associate with the layer part upload.</p>
   */
  inline const Aws::String& GetUploadId() const { return m_uploadId; }
  inline bool UploadIdHasBeenSet() const { return m_uploadIdHasBeenSet; }
  template <typename UploadIdT = Aws::String>
  void SetUploadId(UploadIdT&& value) {
    m_uploadIdHasBeenSet = true;
    m_uploadId = std::forward<UploadIdT>(value);
  }
  template <typename UploadIdT = Aws::String>
  UploadLayerPartRequest& WithUploadId(UploadIdT&& value) {
    SetUploadId(std::forward<UploadIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The position of the first byte of the layer part witin the overall image
   * layer.</p>
   */
  inline long long GetPartFirstByte() const { return m_partFirstByte; }
  inline bool PartFirstByteHasBeenSet() const { return m_partFirstByteHasBeenSet; }
  inline void SetPartFirstByte(long long value) {
    m_partFirstByteHasBeenSet = true;
    m_partFirstByte = value;
  }
  inline UploadLayerPartRequest& WithPartFirstByte(long long value) {
    SetPartFirstByte(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The position of the last byte of the layer part within the overall image
   * layer.</p>
   */
  inline long long GetPartLastByte() const { return m_partLastByte; }
  inline bool PartLastByteHasBeenSet() const { return m_partLastByteHasBeenSet; }
  inline void SetPartLastByte(long long value) {
    m_partLastByteHasBeenSet = true;
    m_partLastByte = value;
  }
  inline UploadLayerPartRequest& WithPartLastByte(long long value) {
    SetPartLastByte(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The base64-encoded layer part payload.</p>
   */
  inline const Aws::Utils::ByteBuffer& GetLayerPartBlob() const { return m_layerPartBlob; }
  inline bool LayerPartBlobHasBeenSet() const { return m_layerPartBlobHasBeenSet; }
  template <typename LayerPartBlobT = Aws::Utils::ByteBuffer>
  void SetLayerPartBlob(LayerPartBlobT&& value) {
    m_layerPartBlobHasBeenSet = true;
    m_layerPartBlob = std::forward<LayerPartBlobT>(value);
  }
  template <typename LayerPartBlobT = Aws::Utils::ByteBuffer>
  UploadLayerPartRequest& WithLayerPartBlob(LayerPartBlobT&& value) {
    SetLayerPartBlob(std::forward<LayerPartBlobT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_registryId;

  Aws::String m_repositoryName;

  RepositoryType m_repositoryType{RepositoryType::NOT_SET};

  Aws::String m_uploadId;

  long long m_partFirstByte{0};

  long long m_partLastByte{0};

  Aws::Utils::ByteBuffer m_layerPartBlob{};
  bool m_registryIdHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_repositoryTypeHasBeenSet = false;
  bool m_uploadIdHasBeenSet = false;
  bool m_partFirstByteHasBeenSet = false;
  bool m_partLastByteHasBeenSet = false;
  bool m_layerPartBlobHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
