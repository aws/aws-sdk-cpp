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
class CreateSourceUploadResult {
 public:
  AWS_AMPLIFYGEN3_API CreateSourceUploadResult() = default;
  AWS_AMPLIFYGEN3_API CreateSourceUploadResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API CreateSourceUploadResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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
  CreateSourceUploadResult& WithSourceUploadId(SourceUploadIdT&& value) {
    SetSourceUploadId(std::forward<SourceUploadIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The upload details, including the presigned URL for uploading the .zip
   * file.</p>
   */
  inline const ZipUpload& GetZipUpload() const { return m_zipUpload; }
  template <typename ZipUploadT = ZipUpload>
  void SetZipUpload(ZipUploadT&& value) {
    m_zipUploadHasBeenSet = true;
    m_zipUpload = std::forward<ZipUploadT>(value);
  }
  template <typename ZipUploadT = ZipUpload>
  CreateSourceUploadResult& WithZipUpload(ZipUploadT&& value) {
    SetZipUpload(std::forward<ZipUploadT>(value));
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
  CreateSourceUploadResult& WithUploadExpiresAt(UploadExpiresAtT&& value) {
    SetUploadExpiresAt(std::forward<UploadExpiresAtT>(value));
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
  CreateSourceUploadResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_sourceUploadId;

  ZipUpload m_zipUpload;

  Aws::Utils::DateTime m_uploadExpiresAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_sourceUploadIdHasBeenSet = false;
  bool m_zipUploadHasBeenSet = false;
  bool m_uploadExpiresAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
