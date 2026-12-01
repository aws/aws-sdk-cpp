/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/ZipUpload.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {
class GetSourceUploadResult {
 public:
  AWS_AMPLIFYGEN3_API GetSourceUploadResult() = default;
  AWS_AMPLIFYGEN3_API GetSourceUploadResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetSourceUploadResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the source upload.</p>
   */
  inline const Aws::String& GetSourceUploadId() const { return m_sourceUploadId; }
  template <typename SourceUploadIdT = Aws::String>
  void SetSourceUploadId(SourceUploadIdT&& value) {
    m_sourceUploadIdHasBeenSet = true;
    m_sourceUploadId = std::forward<SourceUploadIdT>(value);
  }
  template <typename SourceUploadIdT = Aws::String>
  GetSourceUploadResult& WithSourceUploadId(SourceUploadIdT&& value) {
    SetSourceUploadId(std::forward<SourceUploadIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The .zip file upload information.</p>
   */
  inline const ZipUpload& GetZipUpload() const { return m_zipUpload; }
  template <typename ZipUploadT = ZipUpload>
  void SetZipUpload(ZipUploadT&& value) {
    m_zipUploadHasBeenSet = true;
    m_zipUpload = std::forward<ZipUploadT>(value);
  }
  template <typename ZipUploadT = ZipUpload>
  GetSourceUploadResult& WithZipUpload(ZipUploadT&& value) {
    SetZipUpload(std::forward<ZipUploadT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the source upload was created. The value is in ISO-8601
   * format.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetSourceUploadResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the upload expires. The value is in ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetUploadExpiresAt() const { return m_uploadExpiresAt; }
  template <typename UploadExpiresAtT = Aws::Utils::DateTime>
  void SetUploadExpiresAt(UploadExpiresAtT&& value) {
    m_uploadExpiresAtHasBeenSet = true;
    m_uploadExpiresAt = std::forward<UploadExpiresAtT>(value);
  }
  template <typename UploadExpiresAtT = Aws::Utils::DateTime>
  GetSourceUploadResult& WithUploadExpiresAt(UploadExpiresAtT&& value) {
    SetUploadExpiresAt(std::forward<UploadExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The size of the source upload, in bytes.</p>
   */
  inline long long GetSizeInBytes() const { return m_sizeInBytes; }
  inline void SetSizeInBytes(long long value) {
    m_sizeInBytesHasBeenSet = true;
    m_sizeInBytes = value;
  }
  inline GetSourceUploadResult& WithSizeInBytes(long long value) {
    SetSizeInBytes(value);
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetSourceUploadResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_sourceUploadId;

  ZipUpload m_zipUpload;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_uploadExpiresAt{};

  long long m_sizeInBytes{0};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_sourceUploadIdHasBeenSet = false;
  bool m_zipUploadHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_uploadExpiresAtHasBeenSet = false;
  bool m_sizeInBytesHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
