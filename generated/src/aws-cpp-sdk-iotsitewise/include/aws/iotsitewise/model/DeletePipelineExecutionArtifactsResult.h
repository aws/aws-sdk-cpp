/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iotsitewise/IoTSiteWise_EXPORTS.h>
#include <aws/iotsitewise/model/ArtifactsPersistenceStatus.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace IoTSiteWise {
namespace Model {
/**
 * <p>Response structure for DeletePipelineExecutionArtifacts
 * operation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iotsitewise-2019-12-02/DeletePipelineExecutionArtifactsResponse">AWS
 * API Reference</a></p>
 */
class DeletePipelineExecutionArtifactsResult {
 public:
  AWS_IOTSITEWISE_API DeletePipelineExecutionArtifactsResult() = default;
  AWS_IOTSITEWISE_API DeletePipelineExecutionArtifactsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_IOTSITEWISE_API DeletePipelineExecutionArtifactsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The deletion status of the pipeline execution's retained artifacts. Can only
   * be DELETING or DELETED.</p>
   */
  inline ArtifactsPersistenceStatus GetArtifactsPersistenceStatus() const { return m_artifactsPersistenceStatus; }
  inline void SetArtifactsPersistenceStatus(ArtifactsPersistenceStatus value) {
    m_artifactsPersistenceStatusHasBeenSet = true;
    m_artifactsPersistenceStatus = value;
  }
  inline DeletePipelineExecutionArtifactsResult& WithArtifactsPersistenceStatus(ArtifactsPersistenceStatus value) {
    SetArtifactsPersistenceStatus(value);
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
  DeletePipelineExecutionArtifactsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  ArtifactsPersistenceStatus m_artifactsPersistenceStatus{ArtifactsPersistenceStatus::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_artifactsPersistenceStatusHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace IoTSiteWise
}  // namespace Aws
