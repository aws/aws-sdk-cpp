/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/Array.h>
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
class GetFileResult {
 public:
  AWS_AMPLIFYGEN3_API GetFileResult() = default;
  AWS_AMPLIFYGEN3_API GetFileResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetFileResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The path of the file that was returned.</p>
   */
  inline const Aws::String& GetFilePath() const { return m_filePath; }
  template <typename FilePathT = Aws::String>
  void SetFilePath(FilePathT&& value) {
    m_filePathHasBeenSet = true;
    m_filePath = std::forward<FilePathT>(value);
  }
  template <typename FilePathT = Aws::String>
  GetFileResult& WithFilePath(FilePathT&& value) {
    SetFilePath(std::forward<FilePathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The contents of the file.</p>
   */
  inline const Aws::Utils::ByteBuffer& GetContent() const { return m_content; }
  template <typename ContentT = Aws::Utils::ByteBuffer>
  void SetContent(ContentT&& value) {
    m_contentHasBeenSet = true;
    m_content = std::forward<ContentT>(value);
  }
  template <typename ContentT = Aws::Utils::ByteBuffer>
  GetFileResult& WithContent(ContentT&& value) {
    SetContent(std::forward<ContentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Git object ID (blob SHA) of the file's contents. It changes whenever the
   * file's contents change.</p>
   */
  inline const Aws::String& GetSha() const { return m_sha; }
  template <typename ShaT = Aws::String>
  void SetSha(ShaT&& value) {
    m_shaHasBeenSet = true;
    m_sha = std::forward<ShaT>(value);
  }
  template <typename ShaT = Aws::String>
  GetFileResult& WithSha(ShaT&& value) {
    SetSha(std::forward<ShaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The size of the file, in bytes.</p>
   */
  inline long long GetSize() const { return m_size; }
  inline void SetSize(long long value) {
    m_sizeHasBeenSet = true;
    m_size = value;
  }
  inline GetFileResult& WithSize(long long value) {
    SetSize(value);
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
  GetFileResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_filePath;

  Aws::Utils::ByteBuffer m_content{};

  Aws::String m_sha;

  long long m_size{0};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_filePathHasBeenSet = false;
  bool m_contentHasBeenSet = false;
  bool m_shaHasBeenSet = false;
  bool m_sizeHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
