/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/ImageIdentifier.h>
#include <aws/ecr-public/model/ImageScanFindings.h>
#include <aws/ecr-public/model/ImageScanStatus.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace ECRPublic {
namespace Model {
class DescribeImageScanFindingsResult {
 public:
  AWS_ECRPUBLIC_API DescribeImageScanFindingsResult() = default;
  AWS_ECRPUBLIC_API DescribeImageScanFindingsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ECRPUBLIC_API DescribeImageScanFindingsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The registry ID that's associated with the request.</p>
   */
  inline const Aws::String& GetRegistryId() const { return m_registryId; }
  template <typename RegistryIdT = Aws::String>
  void SetRegistryId(RegistryIdT&& value) {
    m_registryIdHasBeenSet = true;
    m_registryId = std::forward<RegistryIdT>(value);
  }
  template <typename RegistryIdT = Aws::String>
  DescribeImageScanFindingsResult& WithRegistryId(RegistryIdT&& value) {
    SetRegistryId(std::forward<RegistryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The repository name that's associated with the request.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  DescribeImageScanFindingsResult& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The image ID that's associated with the request.</p>
   */
  inline const ImageIdentifier& GetImageId() const { return m_imageId; }
  template <typename ImageIdT = ImageIdentifier>
  void SetImageId(ImageIdT&& value) {
    m_imageIdHasBeenSet = true;
    m_imageId = std::forward<ImageIdT>(value);
  }
  template <typename ImageIdT = ImageIdentifier>
  DescribeImageScanFindingsResult& WithImageId(ImageIdT&& value) {
    SetImageId(std::forward<ImageIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current state of the scan.</p>
   */
  inline const ImageScanStatus& GetImageScanStatus() const { return m_imageScanStatus; }
  template <typename ImageScanStatusT = ImageScanStatus>
  void SetImageScanStatus(ImageScanStatusT&& value) {
    m_imageScanStatusHasBeenSet = true;
    m_imageScanStatus = std::forward<ImageScanStatusT>(value);
  }
  template <typename ImageScanStatusT = ImageScanStatus>
  DescribeImageScanFindingsResult& WithImageScanStatus(ImageScanStatusT&& value) {
    SetImageScanStatus(std::forward<ImageScanStatusT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The information about the last completed image scan.</p>
   */
  inline const ImageScanFindings& GetImageScanFindings() const { return m_imageScanFindings; }
  template <typename ImageScanFindingsT = ImageScanFindings>
  void SetImageScanFindings(ImageScanFindingsT&& value) {
    m_imageScanFindingsHasBeenSet = true;
    m_imageScanFindings = std::forward<ImageScanFindingsT>(value);
  }
  template <typename ImageScanFindingsT = ImageScanFindings>
  DescribeImageScanFindingsResult& WithImageScanFindings(ImageScanFindingsT&& value) {
    SetImageScanFindings(std::forward<ImageScanFindingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <code>nextToken</code> value to include in a future
   * <code>DescribeImageScanFindings</code> request. When the results of a
   * <code>DescribeImageScanFindings</code> request exceed <code>maxResults</code>,
   * you can use this value to retrieve the next page of results. If there are no
   * more results to return, this value is <code>null</code>.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  DescribeImageScanFindingsResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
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
  DescribeImageScanFindingsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_registryId;

  Aws::String m_repositoryName;

  ImageIdentifier m_imageId;

  ImageScanStatus m_imageScanStatus;

  ImageScanFindings m_imageScanFindings;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_registryIdHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_imageIdHasBeenSet = false;
  bool m_imageScanStatusHasBeenSet = false;
  bool m_imageScanFindingsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
