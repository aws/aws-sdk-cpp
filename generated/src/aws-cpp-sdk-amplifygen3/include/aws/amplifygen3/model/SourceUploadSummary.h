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
 * <p>Summary information for a source upload.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/SourceUploadSummary">AWS
 * API Reference</a></p>
 */
class SourceUploadSummary {
 public:
  AWS_AMPLIFYGEN3_API SourceUploadSummary() = default;
  AWS_AMPLIFYGEN3_API SourceUploadSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API SourceUploadSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the source upload.</p>
   */
  inline const Aws::String& GetSourceUploadId() const { return m_sourceUploadId; }
  inline bool SourceUploadIdHasBeenSet() const { return m_sourceUploadIdHasBeenSet; }
  template <typename SourceUploadIdT = Aws::String>
  void SetSourceUploadId(SourceUploadIdT&& value) {
    m_sourceUploadIdHasBeenSet = true;
    m_sourceUploadId = std::forward<SourceUploadIdT>(value);
  }
  template <typename SourceUploadIdT = Aws::String>
  SourceUploadSummary& WithSourceUploadId(SourceUploadIdT&& value) {
    SetSourceUploadId(std::forward<SourceUploadIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the source upload was created. The value is in ISO-8601
   * format.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  SourceUploadSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the upload expires. The value is in ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetUploadExpiresAt() const { return m_uploadExpiresAt; }
  inline bool UploadExpiresAtHasBeenSet() const { return m_uploadExpiresAtHasBeenSet; }
  template <typename UploadExpiresAtT = Aws::Utils::DateTime>
  void SetUploadExpiresAt(UploadExpiresAtT&& value) {
    m_uploadExpiresAtHasBeenSet = true;
    m_uploadExpiresAt = std::forward<UploadExpiresAtT>(value);
  }
  template <typename UploadExpiresAtT = Aws::Utils::DateTime>
  SourceUploadSummary& WithUploadExpiresAt(UploadExpiresAtT&& value) {
    SetUploadExpiresAt(std::forward<UploadExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The size of the source upload, in bytes.</p>
   */
  inline long long GetSizeInBytes() const { return m_sizeInBytes; }
  inline bool SizeInBytesHasBeenSet() const { return m_sizeInBytesHasBeenSet; }
  inline void SetSizeInBytes(long long value) {
    m_sizeInBytesHasBeenSet = true;
    m_sizeInBytes = value;
  }
  inline SourceUploadSummary& WithSizeInBytes(long long value) {
    SetSizeInBytes(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_sourceUploadId;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_uploadExpiresAt{};

  long long m_sizeInBytes{0};
  bool m_sourceUploadIdHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_uploadExpiresAtHasBeenSet = false;
  bool m_sizeInBytesHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
