/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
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
class GetAgentUpgradeSettingsResult {
 public:
  AWS_BACKUPEXTERNAL_API GetAgentUpgradeSettingsResult() = default;
  AWS_BACKUPEXTERNAL_API GetAgentUpgradeSettingsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API GetAgentUpgradeSettingsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Specifies whether automatic agent upgrades are enabled for the appliance.</p>
   */
  inline bool GetEnableAutoUpgrade() const { return m_enableAutoUpgrade; }
  inline void SetEnableAutoUpgrade(bool value) {
    m_enableAutoUpgradeHasBeenSet = true;
    m_enableAutoUpgrade = value;
  }
  inline GetAgentUpgradeSettingsResult& WithEnableAutoUpgrade(bool value) {
    SetEnableAutoUpgrade(value);
    return *this;
  }
  ///@}

  ///@{

  inline int GetStartHourUtc() const { return m_startHourUtc; }
  inline void SetStartHourUtc(int value) {
    m_startHourUtcHasBeenSet = true;
    m_startHourUtc = value;
  }
  inline GetAgentUpgradeSettingsResult& WithStartHourUtc(int value) {
    SetStartHourUtc(value);
    return *this;
  }
  ///@}

  ///@{

  inline int GetEndHourUtc() const { return m_endHourUtc; }
  inline void SetEndHourUtc(int value) {
    m_endHourUtcHasBeenSet = true;
    m_endHourUtc = value;
  }
  inline GetAgentUpgradeSettingsResult& WithEndHourUtc(int value) {
    SetEndHourUtc(value);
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
  GetAgentUpgradeSettingsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  bool m_enableAutoUpgrade{false};

  int m_startHourUtc{0};

  int m_endHourUtc{0};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_enableAutoUpgradeHasBeenSet = false;
  bool m_startHourUtcHasBeenSet = false;
  bool m_endHourUtcHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
