/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/FileReference.h>
#include <aws/amplifygen3/model/FolderReference.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
class GetFolderResult {
 public:
  AWS_AMPLIFYGEN3_API GetFolderResult() = default;
  AWS_AMPLIFYGEN3_API GetFolderResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetFolderResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The path of the folder that was listed.</p>
   */
  inline const Aws::String& GetFolderPath() const { return m_folderPath; }
  template <typename FolderPathT = Aws::String>
  void SetFolderPath(FolderPathT&& value) {
    m_folderPathHasBeenSet = true;
    m_folderPath = std::forward<FolderPathT>(value);
  }
  template <typename FolderPathT = Aws::String>
  GetFolderResult& WithFolderPath(FolderPathT&& value) {
    SetFolderPath(std::forward<FolderPathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The folders directly inside the folder.</p>
   */
  inline const Aws::Vector<FolderReference>& GetSubFolders() const { return m_subFolders; }
  template <typename SubFoldersT = Aws::Vector<FolderReference>>
  void SetSubFolders(SubFoldersT&& value) {
    m_subFoldersHasBeenSet = true;
    m_subFolders = std::forward<SubFoldersT>(value);
  }
  template <typename SubFoldersT = Aws::Vector<FolderReference>>
  GetFolderResult& WithSubFolders(SubFoldersT&& value) {
    SetSubFolders(std::forward<SubFoldersT>(value));
    return *this;
  }
  template <typename SubFoldersT = FolderReference>
  GetFolderResult& AddSubFolders(SubFoldersT&& value) {
    m_subFoldersHasBeenSet = true;
    m_subFolders.emplace_back(std::forward<SubFoldersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The files directly inside the folder.</p>
   */
  inline const Aws::Vector<FileReference>& GetFiles() const { return m_files; }
  template <typename FilesT = Aws::Vector<FileReference>>
  void SetFiles(FilesT&& value) {
    m_filesHasBeenSet = true;
    m_files = std::forward<FilesT>(value);
  }
  template <typename FilesT = Aws::Vector<FileReference>>
  GetFolderResult& WithFiles(FilesT&& value) {
    SetFiles(std::forward<FilesT>(value));
    return *this;
  }
  template <typename FilesT = FileReference>
  GetFolderResult& AddFiles(FilesT&& value) {
    m_filesHasBeenSet = true;
    m_files.emplace_back(std::forward<FilesT>(value));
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
  GetFolderResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_folderPath;

  Aws::Vector<FolderReference> m_subFolders;

  Aws::Vector<FileReference> m_files;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_folderPathHasBeenSet = false;
  bool m_subFoldersHasBeenSet = false;
  bool m_filesHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
