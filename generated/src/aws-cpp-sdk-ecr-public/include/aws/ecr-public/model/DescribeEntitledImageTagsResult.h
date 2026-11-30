/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/EntitledImageTagDetail.h>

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
class DescribeEntitledImageTagsResult {
 public:
  AWS_ECRPUBLIC_API DescribeEntitledImageTagsResult() = default;
  AWS_ECRPUBLIC_API DescribeEntitledImageTagsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ECRPUBLIC_API DescribeEntitledImageTagsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The name of the premium repository that's associated with the request.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  DescribeEntitledImageTagsResult& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The registry alias that's associated with the request.</p>
   */
  inline const Aws::String& GetRegistryAlias() const { return m_registryAlias; }
  template <typename RegistryAliasT = Aws::String>
  void SetRegistryAlias(RegistryAliasT&& value) {
    m_registryAliasHasBeenSet = true;
    m_registryAlias = std::forward<RegistryAliasT>(value);
  }
  template <typename RegistryAliasT = Aws::String>
  DescribeEntitledImageTagsResult& WithRegistryAlias(RegistryAliasT&& value) {
    SetRegistryAlias(std::forward<RegistryAliasT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The image tag details for the images in the premium repository.</p>
   */
  inline const Aws::Vector<EntitledImageTagDetail>& GetImageTagDetails() const { return m_imageTagDetails; }
  template <typename ImageTagDetailsT = Aws::Vector<EntitledImageTagDetail>>
  void SetImageTagDetails(ImageTagDetailsT&& value) {
    m_imageTagDetailsHasBeenSet = true;
    m_imageTagDetails = std::forward<ImageTagDetailsT>(value);
  }
  template <typename ImageTagDetailsT = Aws::Vector<EntitledImageTagDetail>>
  DescribeEntitledImageTagsResult& WithImageTagDetails(ImageTagDetailsT&& value) {
    SetImageTagDetails(std::forward<ImageTagDetailsT>(value));
    return *this;
  }
  template <typename ImageTagDetailsT = EntitledImageTagDetail>
  DescribeEntitledImageTagsResult& AddImageTagDetails(ImageTagDetailsT&& value) {
    m_imageTagDetailsHasBeenSet = true;
    m_imageTagDetails.emplace_back(std::forward<ImageTagDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <code>nextToken</code> value to include in a future
   * <code>DescribeEntitledImageTags</code> request. When the results of a
   * <code>DescribeEntitledImageTags</code> request exceed <code>maxResults</code>,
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
  DescribeEntitledImageTagsResult& WithNextToken(NextTokenT&& value) {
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
  DescribeEntitledImageTagsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_repositoryName;

  Aws::String m_registryAlias;

  Aws::Vector<EntitledImageTagDetail> m_imageTagDetails;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_repositoryNameHasBeenSet = false;
  bool m_registryAliasHasBeenSet = false;
  bool m_imageTagDetailsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
