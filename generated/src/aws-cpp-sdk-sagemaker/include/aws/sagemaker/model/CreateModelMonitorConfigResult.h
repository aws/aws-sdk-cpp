/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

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
class CreateModelMonitorConfigResult {
 public:
  AWS_SAGEMAKER_API CreateModelMonitorConfigResult() = default;
  AWS_SAGEMAKER_API CreateModelMonitorConfigResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SAGEMAKER_API CreateModelMonitorConfigResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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
  CreateModelMonitorConfigResult& WithModelMonitorConfigArn(ModelMonitorConfigArnT&& value) {
    SetModelMonitorConfigArn(std::forward<ModelMonitorConfigArnT>(value));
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
  CreateModelMonitorConfigResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_modelMonitorConfigArn;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_modelMonitorConfigArnHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
