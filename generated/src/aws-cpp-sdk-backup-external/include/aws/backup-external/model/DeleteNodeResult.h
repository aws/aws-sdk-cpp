/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/NodeManagementStatus.h>
#include <aws/core/http/HttpResponse.h>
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
namespace BackupExternal {
namespace Model {
class DeleteNodeResult {
 public:
  AWS_BACKUPEXTERNAL_API DeleteNodeResult() = default;
  AWS_BACKUPEXTERNAL_API DeleteNodeResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API DeleteNodeResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the appliance.</p>
   */
  inline const Aws::String& GetApplianceArn() const { return m_applianceArn; }
  template <typename ApplianceArnT = Aws::String>
  void SetApplianceArn(ApplianceArnT&& value) {
    m_applianceArnHasBeenSet = true;
    m_applianceArn = std::forward<ApplianceArnT>(value);
  }
  template <typename ApplianceArnT = Aws::String>
  DeleteNodeResult& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the appliance node.</p>
   */
  inline const Aws::String& GetNodeArn() const { return m_nodeArn; }
  template <typename NodeArnT = Aws::String>
  void SetNodeArn(NodeArnT&& value) {
    m_nodeArnHasBeenSet = true;
    m_nodeArn = std::forward<NodeArnT>(value);
  }
  template <typename NodeArnT = Aws::String>
  DeleteNodeResult& WithNodeArn(NodeArnT&& value) {
    SetNodeArn(std::forward<NodeArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The management status of the appliance node.</p>
   */
  inline NodeManagementStatus GetNodeManagementStatus() const { return m_nodeManagementStatus; }
  inline void SetNodeManagementStatus(NodeManagementStatus value) {
    m_nodeManagementStatusHasBeenSet = true;
    m_nodeManagementStatus = value;
  }
  inline DeleteNodeResult& WithNodeManagementStatus(NodeManagementStatus value) {
    SetNodeManagementStatus(value);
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
  DeleteNodeResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_applianceArn;

  Aws::String m_nodeArn;

  NodeManagementStatus m_nodeManagementStatus{NodeManagementStatus::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_applianceArnHasBeenSet = false;
  bool m_nodeArnHasBeenSet = false;
  bool m_nodeManagementStatusHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
