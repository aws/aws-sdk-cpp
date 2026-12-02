/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/ModelMonitorConfigStatus.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {
class UpdateModelMonitorConfigResult {
 public:
  AWS_SAGEMAKER_API UpdateModelMonitorConfigResult() = default;
  AWS_SAGEMAKER_API UpdateModelMonitorConfigResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SAGEMAKER_API UpdateModelMonitorConfigResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the model monitor configuration.</p>
   */
  inline const Aws::String& GetModelMonitorConfigArn() const { return m_modelMonitorConfigArn; }
  template <typename ModelMonitorConfigArnT = Aws::String>
  void SetModelMonitorConfigArn(ModelMonitorConfigArnT&& value) {
    m_modelMonitorConfigArnHasBeenSet = true;
    m_modelMonitorConfigArn = std::forward<ModelMonitorConfigArnT>(value);
  }
  template <typename ModelMonitorConfigArnT = Aws::String>
  UpdateModelMonitorConfigResult& WithModelMonitorConfigArn(ModelMonitorConfigArnT&& value) {
    SetModelMonitorConfigArn(std::forward<ModelMonitorConfigArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the model monitor configuration after the update is
   * applied.</p>
   */
  inline long long GetVersion() const { return m_version; }
  inline void SetVersion(long long value) {
    m_versionHasBeenSet = true;
    m_version = value;
  }
  inline UpdateModelMonitorConfigResult& WithVersion(long long value) {
    SetVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the model monitor configuration after the update is applied:
   * <code>Active</code> if the configuration is enabled, or <code>Inactive</code> if
   * it's disabled. Use this field to confirm that a pause or resume took effect.</p>
   */
  inline ModelMonitorConfigStatus GetStatus() const { return m_status; }
  inline void SetStatus(ModelMonitorConfigStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline UpdateModelMonitorConfigResult& WithStatus(ModelMonitorConfigStatus value) {
    SetStatus(value);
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
  UpdateModelMonitorConfigResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_modelMonitorConfigArn;

  long long m_version{0};

  ModelMonitorConfigStatus m_status{ModelMonitorConfigStatus::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_modelMonitorConfigArnHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
