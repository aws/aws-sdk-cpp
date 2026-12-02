/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/PremiumRepository.h>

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
class DeletePremiumRepositoryResult {
 public:
  AWS_ECRPUBLIC_API DeletePremiumRepositoryResult() = default;
  AWS_ECRPUBLIC_API DeletePremiumRepositoryResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ECRPUBLIC_API DeletePremiumRepositoryResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The premium repository that was deleted. Only the <code>registryId</code>,
   * <code>repositoryName</code>, <code>repositoryArn</code>,
   * <code>repositoryUri</code>, and <code>createdAt</code> fields are returned.</p>
   */
  inline const PremiumRepository& GetPremiumRepository() const { return m_premiumRepository; }
  template <typename PremiumRepositoryT = PremiumRepository>
  void SetPremiumRepository(PremiumRepositoryT&& value) {
    m_premiumRepositoryHasBeenSet = true;
    m_premiumRepository = std::forward<PremiumRepositoryT>(value);
  }
  template <typename PremiumRepositoryT = PremiumRepository>
  DeletePremiumRepositoryResult& WithPremiumRepository(PremiumRepositoryT&& value) {
    SetPremiumRepository(std::forward<PremiumRepositoryT>(value));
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
  DeletePremiumRepositoryResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  PremiumRepository m_premiumRepository;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_premiumRepositoryHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
