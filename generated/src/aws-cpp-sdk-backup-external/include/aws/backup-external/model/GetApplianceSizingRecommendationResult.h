/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/SizingProjection.h>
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
class GetApplianceSizingRecommendationResult {
 public:
  AWS_BACKUPEXTERNAL_API GetApplianceSizingRecommendationResult() = default;
  AWS_BACKUPEXTERNAL_API GetApplianceSizingRecommendationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API GetApplianceSizingRecommendationResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The yearly appliance sizing projections for the specified workloads.</p>
   */
  inline const Aws::Vector<SizingProjection>& GetProjections() const { return m_projections; }
  template <typename ProjectionsT = Aws::Vector<SizingProjection>>
  void SetProjections(ProjectionsT&& value) {
    m_projectionsHasBeenSet = true;
    m_projections = std::forward<ProjectionsT>(value);
  }
  template <typename ProjectionsT = Aws::Vector<SizingProjection>>
  GetApplianceSizingRecommendationResult& WithProjections(ProjectionsT&& value) {
    SetProjections(std::forward<ProjectionsT>(value));
    return *this;
  }
  template <typename ProjectionsT = SizingProjection>
  GetApplianceSizingRecommendationResult& AddProjections(ProjectionsT&& value) {
    m_projectionsHasBeenSet = true;
    m_projections.emplace_back(std::forward<ProjectionsT>(value));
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
  GetApplianceSizingRecommendationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<SizingProjection> m_projections;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_projectionsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
