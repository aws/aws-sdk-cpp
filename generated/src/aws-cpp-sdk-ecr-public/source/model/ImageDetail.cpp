/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/ImageDetail.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {

ImageDetail::ImageDetail(JsonView jsonValue) { *this = jsonValue; }

ImageDetail& ImageDetail::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("registryId")) {
    m_registryId = jsonValue.GetString("registryId");
    m_registryIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("repositoryName")) {
    m_repositoryName = jsonValue.GetString("repositoryName");
    m_repositoryNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("repositoryType")) {
    m_repositoryType = RepositoryTypeMapper::GetRepositoryTypeForName(jsonValue.GetString("repositoryType"));
    m_repositoryTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imageDigest")) {
    m_imageDigest = jsonValue.GetString("imageDigest");
    m_imageDigestHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imageTags")) {
    Aws::Utils::Array<JsonView> imageTagsJsonList = jsonValue.GetArray("imageTags");
    for (unsigned imageTagsIndex = 0; imageTagsIndex < imageTagsJsonList.GetLength(); ++imageTagsIndex) {
      m_imageTags.push_back(imageTagsJsonList[imageTagsIndex].AsString());
    }
    m_imageTagsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imageSizeInBytes")) {
    m_imageSizeInBytes = jsonValue.GetInt64("imageSizeInBytes");
    m_imageSizeInBytesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imagePushedAt")) {
    m_imagePushedAt = jsonValue.GetDouble("imagePushedAt");
    m_imagePushedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imageManifestMediaType")) {
    m_imageManifestMediaType = jsonValue.GetString("imageManifestMediaType");
    m_imageManifestMediaTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("artifactMediaType")) {
    m_artifactMediaType = jsonValue.GetString("artifactMediaType");
    m_artifactMediaTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("subjectManifestDigest")) {
    m_subjectManifestDigest = jsonValue.GetString("subjectManifestDigest");
    m_subjectManifestDigestHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imageStatus")) {
    m_imageStatus = ImageStatusMapper::GetImageStatusForName(jsonValue.GetString("imageStatus"));
    m_imageStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("scheduledDeletionAt")) {
    m_scheduledDeletionAt = jsonValue.GetDouble("scheduledDeletionAt");
    m_scheduledDeletionAtHasBeenSet = true;
  }
  return *this;
}

JsonValue ImageDetail::Jsonize() const {
  JsonValue payload;

  if (m_registryIdHasBeenSet) {
    payload.WithString("registryId", m_registryId);
  }

  if (m_repositoryNameHasBeenSet) {
    payload.WithString("repositoryName", m_repositoryName);
  }

  if (m_repositoryTypeHasBeenSet) {
    payload.WithString("repositoryType", RepositoryTypeMapper::GetNameForRepositoryType(m_repositoryType));
  }

  if (m_imageDigestHasBeenSet) {
    payload.WithString("imageDigest", m_imageDigest);
  }

  if (m_imageTagsHasBeenSet) {
    Aws::Utils::Array<JsonValue> imageTagsJsonList(m_imageTags.size());
    for (unsigned imageTagsIndex = 0; imageTagsIndex < imageTagsJsonList.GetLength(); ++imageTagsIndex) {
      imageTagsJsonList[imageTagsIndex].AsString(m_imageTags[imageTagsIndex]);
    }
    payload.WithArray("imageTags", std::move(imageTagsJsonList));
  }

  if (m_imageSizeInBytesHasBeenSet) {
    payload.WithInt64("imageSizeInBytes", m_imageSizeInBytes);
  }

  if (m_imagePushedAtHasBeenSet) {
    payload.WithDouble("imagePushedAt", m_imagePushedAt.SecondsWithMSPrecision());
  }

  if (m_imageManifestMediaTypeHasBeenSet) {
    payload.WithString("imageManifestMediaType", m_imageManifestMediaType);
  }

  if (m_artifactMediaTypeHasBeenSet) {
    payload.WithString("artifactMediaType", m_artifactMediaType);
  }

  if (m_subjectManifestDigestHasBeenSet) {
    payload.WithString("subjectManifestDigest", m_subjectManifestDigest);
  }

  if (m_imageStatusHasBeenSet) {
    payload.WithString("imageStatus", ImageStatusMapper::GetNameForImageStatus(m_imageStatus));
  }

  if (m_scheduledDeletionAtHasBeenSet) {
    payload.WithDouble("scheduledDeletionAt", m_scheduledDeletionAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
