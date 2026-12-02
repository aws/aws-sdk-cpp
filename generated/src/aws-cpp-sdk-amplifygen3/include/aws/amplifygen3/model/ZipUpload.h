/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The .zip file upload information for a source upload.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ZipUpload">AWS
 * API Reference</a></p>
 */
class ZipUpload {
 public:
  AWS_AMPLIFYGEN3_API ZipUpload() = default;
  AWS_AMPLIFYGEN3_API ZipUpload(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API ZipUpload& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The digest of the uploaded .zip file.</p>
   */
  inline const Aws::String& GetDigest() const { return m_digest; }
  inline bool DigestHasBeenSet() const { return m_digestHasBeenSet; }
  template <typename DigestT = Aws::String>
  void SetDigest(DigestT&& value) {
    m_digestHasBeenSet = true;
    m_digest = std::forward<DigestT>(value);
  }
  template <typename DigestT = Aws::String>
  ZipUpload& WithDigest(DigestT&& value) {
    SetDigest(std::forward<DigestT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The presigned URL to upload the .zip file to.</p>
   */
  inline const Aws::String& GetUploadUrl() const { return m_uploadUrl; }
  inline bool UploadUrlHasBeenSet() const { return m_uploadUrlHasBeenSet; }
  template <typename UploadUrlT = Aws::String>
  void SetUploadUrl(UploadUrlT&& value) {
    m_uploadUrlHasBeenSet = true;
    m_uploadUrl = std::forward<UploadUrlT>(value);
  }
  template <typename UploadUrlT = Aws::String>
  ZipUpload& WithUploadUrl(UploadUrlT&& value) {
    SetUploadUrl(std::forward<UploadUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the URL expires. The value is in ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetUrlExpiresAt() const { return m_urlExpiresAt; }
  inline bool UrlExpiresAtHasBeenSet() const { return m_urlExpiresAtHasBeenSet; }
  template <typename UrlExpiresAtT = Aws::Utils::DateTime>
  void SetUrlExpiresAt(UrlExpiresAtT&& value) {
    m_urlExpiresAtHasBeenSet = true;
    m_urlExpiresAt = std::forward<UrlExpiresAtT>(value);
  }
  template <typename UrlExpiresAtT = Aws::Utils::DateTime>
  ZipUpload& WithUrlExpiresAt(UrlExpiresAtT&& value) {
    SetUrlExpiresAt(std::forward<UrlExpiresAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_digest;

  Aws::String m_uploadUrl;

  Aws::Utils::DateTime m_urlExpiresAt{};
  bool m_digestHasBeenSet = false;
  bool m_uploadUrlHasBeenSet = false;
  bool m_urlExpiresAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
