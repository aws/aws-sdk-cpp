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
class StartResourceProviderMigrationResult {
 public:
  AWS_BACKUPEXTERNAL_API StartResourceProviderMigrationResult() = default;
  AWS_BACKUPEXTERNAL_API StartResourceProviderMigrationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API StartResourceProviderMigrationResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The date and time that migration of the resource provider started.</p>
   */
  inline const Aws::Utils::DateTime& GetMigrationStartedAt() const { return m_migrationStartedAt; }
  template <typename MigrationStartedAtT = Aws::Utils::DateTime>
  void SetMigrationStartedAt(MigrationStartedAtT&& value) {
    m_migrationStartedAtHasBeenSet = true;
    m_migrationStartedAt = std::forward<MigrationStartedAtT>(value);
  }
  template <typename MigrationStartedAtT = Aws::Utils::DateTime>
  StartResourceProviderMigrationResult& WithMigrationStartedAt(MigrationStartedAtT&& value) {
    SetMigrationStartedAt(std::forward<MigrationStartedAtT>(value));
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
  StartResourceProviderMigrationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Utils::DateTime m_migrationStartedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_migrationStartedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
