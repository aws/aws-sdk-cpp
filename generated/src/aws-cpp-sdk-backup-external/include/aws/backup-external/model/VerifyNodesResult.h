/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/VerifiedApplianceNodeListMember.h>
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
namespace BackupExternal {
namespace Model {
class VerifyNodesResult {
 public:
  AWS_BACKUPEXTERNAL_API VerifyNodesResult() = default;
  AWS_BACKUPEXTERNAL_API VerifyNodesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API VerifyNodesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The verification results for the specified appliance nodes.</p>
   */
  inline const Aws::Vector<VerifiedApplianceNodeListMember>& GetVerifiedNodes() const { return m_verifiedNodes; }
  template <typename VerifiedNodesT = Aws::Vector<VerifiedApplianceNodeListMember>>
  void SetVerifiedNodes(VerifiedNodesT&& value) {
    m_verifiedNodesHasBeenSet = true;
    m_verifiedNodes = std::forward<VerifiedNodesT>(value);
  }
  template <typename VerifiedNodesT = Aws::Vector<VerifiedApplianceNodeListMember>>
  VerifyNodesResult& WithVerifiedNodes(VerifiedNodesT&& value) {
    SetVerifiedNodes(std::forward<VerifiedNodesT>(value));
    return *this;
  }
  template <typename VerifiedNodesT = VerifiedApplianceNodeListMember>
  VerifyNodesResult& AddVerifiedNodes(VerifiedNodesT&& value) {
    m_verifiedNodesHasBeenSet = true;
    m_verifiedNodes.emplace_back(std::forward<VerifiedNodesT>(value));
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
  VerifyNodesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<VerifiedApplianceNodeListMember> m_verifiedNodes;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_verifiedNodesHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
