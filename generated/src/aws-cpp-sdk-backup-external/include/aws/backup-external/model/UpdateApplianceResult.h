/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ApplianceOperationMode.h>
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
class UpdateApplianceResult {
 public:
  AWS_BACKUPEXTERNAL_API UpdateApplianceResult() = default;
  AWS_BACKUPEXTERNAL_API UpdateApplianceResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API UpdateApplianceResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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
  UpdateApplianceResult& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the appliance.</p>
   */
  inline const Aws::String& GetApplianceName() const { return m_applianceName; }
  template <typename ApplianceNameT = Aws::String>
  void SetApplianceName(ApplianceNameT&& value) {
    m_applianceNameHasBeenSet = true;
    m_applianceName = std::forward<ApplianceNameT>(value);
  }
  template <typename ApplianceNameT = Aws::String>
  UpdateApplianceResult& WithApplianceName(ApplianceNameT&& value) {
    SetApplianceName(std::forward<ApplianceNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operation mode of the appliance.</p>
   */
  inline ApplianceOperationMode GetApplianceOperationMode() const { return m_applianceOperationMode; }
  inline void SetApplianceOperationMode(ApplianceOperationMode value) {
    m_applianceOperationModeHasBeenSet = true;
    m_applianceOperationMode = value;
  }
  inline UpdateApplianceResult& WithApplianceOperationMode(ApplianceOperationMode value) {
    SetApplianceOperationMode(value);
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
  UpdateApplianceResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_applianceArn;

  Aws::String m_applianceName;

  ApplianceOperationMode m_applianceOperationMode{ApplianceOperationMode::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_applianceArnHasBeenSet = false;
  bool m_applianceNameHasBeenSet = false;
  bool m_applianceOperationModeHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
