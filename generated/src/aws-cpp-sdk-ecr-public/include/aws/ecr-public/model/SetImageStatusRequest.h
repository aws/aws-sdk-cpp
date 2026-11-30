/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublicRequest.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/ImageIdentifier.h>
#include <aws/ecr-public/model/ImageStatus.h>
#include <aws/ecr-public/model/RepositoryType.h>

#include <utility>

namespace Aws {
namespace ECRPublic {
namespace Model {

/**
 */
class SetImageStatusRequest : public ECRPublicRequest {
 public:
  AWS_ECRPUBLIC_API SetImageStatusRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "SetImageStatus"; }

  AWS_ECRPUBLIC_API Aws::String SerializePayload() const override;

  AWS_ECRPUBLIC_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Web Services account ID that's associated with the public registry
   * that contains the image. If you do not specify a registry, the default public
   * registry is assumed. You can specify only your own account ID. Cross-account
   * access through a repository policy isn't supported for this operation.</p>
   */
  inline const Aws::String& GetRegistryId() const { return m_registryId; }
  inline bool RegistryIdHasBeenSet() const { return m_registryIdHasBeenSet; }
  template <typename RegistryIdT = Aws::String>
  void SetRegistryId(RegistryIdT&& value) {
    m_registryIdHasBeenSet = true;
    m_registryId = std::forward<RegistryIdT>(value);
  }
  template <typename RegistryIdT = Aws::String>
  SetImageStatusRequest& WithRegistryId(RegistryIdT&& value) {
    SetRegistryId(std::forward<RegistryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the repository that contains the image.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  inline bool RepositoryNameHasBeenSet() const { return m_repositoryNameHasBeenSet; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  SetImageStatusRequest& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the repository. You can set the image status only in a
   * <code>PREMIUM</code> repository.</p>
   */
  inline RepositoryType GetRepositoryType() const { return m_repositoryType; }
  inline bool RepositoryTypeHasBeenSet() const { return m_repositoryTypeHasBeenSet; }
  inline void SetRepositoryType(RepositoryType value) {
    m_repositoryTypeHasBeenSet = true;
    m_repositoryType = value;
  }
  inline SetImageStatusRequest& WithRepositoryType(RepositoryType value) {
    SetRepositoryType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The image ID of the image to set the status for. If you specify a tag, the
   * tag is resolved to the digest of the image that it currently points to, and the
   * status is set on that image.</p>
   */
  inline const ImageIdentifier& GetImageId() const { return m_imageId; }
  inline bool ImageIdHasBeenSet() const { return m_imageIdHasBeenSet; }
  template <typename ImageIdT = ImageIdentifier>
  void SetImageId(ImageIdT&& value) {
    m_imageIdHasBeenSet = true;
    m_imageId = std::forward<ImageIdT>(value);
  }
  template <typename ImageIdT = ImageIdentifier>
  SetImageStatusRequest& WithImageId(ImageIdT&& value) {
    SetImageId(std::forward<ImageIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status to set on the image. Valid values:</p> <ul> <li> <p>
   * <code>ACTIVE</code>: Cancels a pending deletion. You can do this only before the
   * scheduled deletion time.</p> </li> <li> <p> <code>DEPRECATED</code>: Schedules
   * the image for deletion after the deprecation period.</p> </li> </ul> <p>After
   * the scheduled deletion time, you can't change the status of the image.</p> <p>If
   * the image is part of a manifest list, Amazon ECR requires that a manifest list
   * is deleted before the images that it references. To deprecate an image that a
   * manifest list references, deprecate the manifest list first, with a scheduled
   * deletion time before the image's. You can't set a manifest list to
   * <code>ACTIVE</code> while it references deprecated images. Requests that break
   * these rules fail with <code>ValidationException</code>.</p>
   */
  inline ImageStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ImageStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline SetImageStatusRequest& WithStatus(ImageStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days that Amazon ECR waits before it deletes the deprecated
   * image. You can specify a value between 90 and 365. This parameter is required
   * when you set <code>status</code> to <code>DEPRECATED</code>. Don't specify it
   * when you set <code>status</code> to <code>ACTIVE</code>.</p>
   */
  inline int GetDeprecationPeriodDays() const { return m_deprecationPeriodDays; }
  inline bool DeprecationPeriodDaysHasBeenSet() const { return m_deprecationPeriodDaysHasBeenSet; }
  inline void SetDeprecationPeriodDays(int value) {
    m_deprecationPeriodDaysHasBeenSet = true;
    m_deprecationPeriodDays = value;
  }
  inline SetImageStatusRequest& WithDeprecationPeriodDays(int value) {
    SetDeprecationPeriodDays(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_registryId;

  Aws::String m_repositoryName;

  RepositoryType m_repositoryType{RepositoryType::NOT_SET};

  ImageIdentifier m_imageId;

  ImageStatus m_status{ImageStatus::NOT_SET};

  int m_deprecationPeriodDays{0};
  bool m_registryIdHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_repositoryTypeHasBeenSet = false;
  bool m_imageIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_deprecationPeriodDaysHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
