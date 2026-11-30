/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/Image.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {

Image::Image(JsonView jsonValue) { *this = jsonValue; }

Image& Image::operator=(JsonView jsonValue) {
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
  if (jsonValue.ValueExists("imageId")) {
    m_imageId = jsonValue.GetObject("imageId");
    m_imageIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imageManifest")) {
    m_imageManifest = jsonValue.GetString("imageManifest");
    m_imageManifestHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imageManifestMediaType")) {
    m_imageManifestMediaType = jsonValue.GetString("imageManifestMediaType");
    m_imageManifestMediaTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("subjectManifestDigest")) {
    m_subjectManifestDigest = jsonValue.GetString("subjectManifestDigest");
    m_subjectManifestDigestHasBeenSet = true;
  }
  return *this;
}

JsonValue Image::Jsonize() const {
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

  if (m_imageIdHasBeenSet) {
    payload.WithObject("imageId", m_imageId.Jsonize());
  }

  if (m_imageManifestHasBeenSet) {
    payload.WithString("imageManifest", m_imageManifest);
  }

  if (m_imageManifestMediaTypeHasBeenSet) {
    payload.WithString("imageManifestMediaType", m_imageManifestMediaType);
  }

  if (m_subjectManifestDigestHasBeenSet) {
    payload.WithString("subjectManifestDigest", m_subjectManifestDigest);
  }

  return payload;
}

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
