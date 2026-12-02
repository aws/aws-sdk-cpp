/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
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
class DisassociateRepositoriesResult {
 public:
  AWS_ECRPUBLIC_API DisassociateRepositoriesResult() = default;
  AWS_ECRPUBLIC_API DisassociateRepositoriesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ECRPUBLIC_API DisassociateRepositoriesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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
  DisassociateRepositoriesResult& WithRegistryId(RegistryIdT&& value) {
    SetRegistryId(std::forward<RegistryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the source repository.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  DisassociateRepositoriesResult& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the source repository.</p>
   */
  inline RepositoryType GetRepositoryType() const { return m_repositoryType; }
  inline void SetRepositoryType(RepositoryType value) {
    m_repositoryTypeHasBeenSet = true;
    m_repositoryType = value;
  }
  inline DisassociateRepositoriesResult& WithRepositoryType(RepositoryType value) {
    SetRepositoryType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the repository that was disassociated from the source
   * repository.</p>
   */
  inline const Aws::String& GetAssociatedRepositoryName() const { return m_associatedRepositoryName; }
  template <typename AssociatedRepositoryNameT = Aws::String>
  void SetAssociatedRepositoryName(AssociatedRepositoryNameT&& value) {
    m_associatedRepositoryNameHasBeenSet = true;
    m_associatedRepositoryName = std::forward<AssociatedRepositoryNameT>(value);
  }
  template <typename AssociatedRepositoryNameT = Aws::String>
  DisassociateRepositoriesResult& WithAssociatedRepositoryName(AssociatedRepositoryNameT&& value) {
    SetAssociatedRepositoryName(std::forward<AssociatedRepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the repository that was disassociated from the source
   * repository.</p>
   */
  inline RepositoryType GetAssociatedRepositoryType() const { return m_associatedRepositoryType; }
  inline void SetAssociatedRepositoryType(RepositoryType value) {
    m_associatedRepositoryTypeHasBeenSet = true;
    m_associatedRepositoryType = value;
  }
  inline DisassociateRepositoriesResult& WithAssociatedRepositoryType(RepositoryType value) {
    SetAssociatedRepositoryType(value);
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
  DisassociateRepositoriesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_registryId;

  Aws::String m_repositoryName;

  RepositoryType m_repositoryType{RepositoryType::NOT_SET};

  Aws::String m_associatedRepositoryName;

  RepositoryType m_associatedRepositoryType{RepositoryType::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_registryIdHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
  bool m_repositoryTypeHasBeenSet = false;
  bool m_associatedRepositoryNameHasBeenSet = false;
  bool m_associatedRepositoryTypeHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
