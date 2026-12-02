/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/RepositoryState.h>
#include <aws/ecr-public/model/RepositoryType.h>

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
class SetRepositoryStateResult {
 public:
  AWS_ECRPUBLIC_API SetRepositoryStateResult() = default;
  AWS_ECRPUBLIC_API SetRepositoryStateResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ECRPUBLIC_API SetRepositoryStateResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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
  SetRepositoryStateResult& WithRegistryId(RegistryIdT&& value) {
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
  SetRepositoryStateResult& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the repository.</p>
   */
  inline RepositoryType GetRepositoryType() const { return m_repositoryType; }
  inline void SetRepositoryType(RepositoryType value) {
    m_repositoryTypeHasBeenSet = true;
    m_repositoryType = value;
  }
  inline SetRepositoryStateResult& WithRepositoryType(RepositoryType value) {
    SetRepositoryType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the repository after the update. Valid values:</p> <ul> <li> <p>
   * <code>AVAILABLE</code>: Entitled buyers can pull from the repository, and it's
   * listed in the Amazon ECR Public Gallery when at least one of its Amazon Web
   * Services Marketplace products is public.</p> </li> <li> <p> <code>HIDDEN</code>:
   * The repository isn't listed in the Amazon ECR Public Gallery. Buyers with an
   * active entitlement can still pull from it.</p> </li> </ul>
   */
  inline RepositoryState GetState() const { return m_state; }
  inline void SetState(RepositoryState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline SetRepositoryStateResult& WithState(RepositoryState value) {
    SetState(value);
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
  SetRepositoryStateResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_registryId;

  Aws::String m_repositoryName;

  RepositoryType m_repositoryType{RepositoryType::NOT_SET};

  RepositoryState m_state{RepositoryState::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_registryIdHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_repositoryTypeHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
