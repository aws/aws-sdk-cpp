/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/ReferencedImageDetail.h>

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
 * <p>An object that represents the image tag details for an image in a premium
 * repository that you're entitled to.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/EntitledImageTagDetail">AWS
 * API Reference</a></p>
 */
class EntitledImageTagDetail {
 public:
  AWS_ECRPUBLIC_API EntitledImageTagDetail() = default;
  AWS_ECRPUBLIC_API EntitledImageTagDetail(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API EntitledImageTagDetail& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The tag that's associated with the image.</p>
   */
  inline const Aws::String& GetImageTag() const { return m_imageTag; }
  inline bool ImageTagHasBeenSet() const { return m_imageTagHasBeenSet; }
  template <typename ImageTagT = Aws::String>
  void SetImageTag(ImageTagT&& value) {
    m_imageTagHasBeenSet = true;
    m_imageTag = std::forward<ImageTagT>(value);
  }
  template <typename ImageTagT = Aws::String>
  EntitledImageTagDetail& WithImageTag(ImageTagT&& value) {
    SetImageTag(std::forward<ImageTagT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time stamp that indicates when the image tag was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  EntitledImageTagDetail& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An object that describes the details of the image.</p>
   */
  inline const ReferencedImageDetail& GetImageDetail() const { return m_imageDetail; }
  inline bool ImageDetailHasBeenSet() const { return m_imageDetailHasBeenSet; }
  template <typename ImageDetailT = ReferencedImageDetail>
  void SetImageDetail(ImageDetailT&& value) {
    m_imageDetailHasBeenSet = true;
    m_imageDetail = std::forward<ImageDetailT>(value);
  }
  template <typename ImageDetailT = ReferencedImageDetail>
  EntitledImageTagDetail& WithImageDetail(ImageDetailT&& value) {
    SetImageDetail(std::forward<ImageDetailT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_imageTag;

  Aws::Utils::DateTime m_createdAt{};

  ReferencedImageDetail m_imageDetail;
  bool m_imageTagHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_imageDetailHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
