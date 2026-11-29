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
class StartResourceProviderSyncResult {
 public:
  AWS_BACKUPEXTERNAL_API StartResourceProviderSyncResult() = default;
  AWS_BACKUPEXTERNAL_API StartResourceProviderSyncResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API StartResourceProviderSyncResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The date and time that synchronization of the resource provider's resource
   * targets started.</p>
   */
  inline const Aws::Utils::DateTime& GetSyncStartedAt() const { return m_syncStartedAt; }
  template <typename SyncStartedAtT = Aws::Utils::DateTime>
  void SetSyncStartedAt(SyncStartedAtT&& value) {
    m_syncStartedAtHasBeenSet = true;
    m_syncStartedAt = std::forward<SyncStartedAtT>(value);
  }
  template <typename SyncStartedAtT = Aws::Utils::DateTime>
  StartResourceProviderSyncResult& WithSyncStartedAt(SyncStartedAtT&& value) {
    SetSyncStartedAt(std::forward<SyncStartedAtT>(value));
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
  StartResourceProviderSyncResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Utils::DateTime m_syncStartedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_syncStartedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
