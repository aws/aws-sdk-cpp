/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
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
namespace BackupExternal {
namespace Model {
class StartResourceProviderAgentUpgradeResult {
 public:
  AWS_BACKUPEXTERNAL_API StartResourceProviderAgentUpgradeResult() = default;
  AWS_BACKUPEXTERNAL_API StartResourceProviderAgentUpgradeResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API StartResourceProviderAgentUpgradeResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The date and time that the resource provider's agent upgrade started.</p>
   */
  inline const Aws::Utils::DateTime& GetUpgradeStartedAt() const { return m_upgradeStartedAt; }
  template <typename UpgradeStartedAtT = Aws::Utils::DateTime>
  void SetUpgradeStartedAt(UpgradeStartedAtT&& value) {
    m_upgradeStartedAtHasBeenSet = true;
    m_upgradeStartedAt = std::forward<UpgradeStartedAtT>(value);
  }
  template <typename UpgradeStartedAtT = Aws::Utils::DateTime>
  StartResourceProviderAgentUpgradeResult& WithUpgradeStartedAt(UpgradeStartedAtT&& value) {
    SetUpgradeStartedAt(std::forward<UpgradeStartedAtT>(value));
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
  StartResourceProviderAgentUpgradeResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Utils::DateTime m_upgradeStartedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_upgradeStartedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
