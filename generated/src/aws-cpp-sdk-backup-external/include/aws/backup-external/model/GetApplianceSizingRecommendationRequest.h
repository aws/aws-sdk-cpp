/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalRequest.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/SizingNodeType.h>
#include <aws/backup-external/model/SizingWorkload.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace BackupExternal {
namespace Model {

/**
 */
class GetApplianceSizingRecommendationRequest : public BackupExternalRequest {
 public:
  AWS_BACKUPEXTERNAL_API GetApplianceSizingRecommendationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetApplianceSizingRecommendation"; }

  AWS_BACKUPEXTERNAL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The workloads for which to calculate appliance sizing recommendations.</p>
   */
  inline const Aws::Vector<SizingWorkload>& GetWorkloads() const { return m_workloads; }
  inline bool WorkloadsHasBeenSet() const { return m_workloadsHasBeenSet; }
  template <typename WorkloadsT = Aws::Vector<SizingWorkload>>
  void SetWorkloads(WorkloadsT&& value) {
    m_workloadsHasBeenSet = true;
    m_workloads = std::forward<WorkloadsT>(value);
  }
  template <typename WorkloadsT = Aws::Vector<SizingWorkload>>
  GetApplianceSizingRecommendationRequest& WithWorkloads(WorkloadsT&& value) {
    SetWorkloads(std::forward<WorkloadsT>(value));
    return *this;
  }
  template <typename WorkloadsT = SizingWorkload>
  GetApplianceSizingRecommendationRequest& AddWorkloads(WorkloadsT&& value) {
    m_workloadsHasBeenSet = true;
    m_workloads.emplace_back(std::forward<WorkloadsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of years for which to calculate appliance sizing projections.</p>
   */
  inline int GetProjectionYears() const { return m_projectionYears; }
  inline bool ProjectionYearsHasBeenSet() const { return m_projectionYearsHasBeenSet; }
  inline void SetProjectionYears(int value) {
    m_projectionYearsHasBeenSet = true;
    m_projectionYears = value;
  }
  inline GetApplianceSizingRecommendationRequest& WithProjectionYears(int value) {
    SetProjectionYears(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of node failures that the appliance can tolerate.</p>
   */
  inline int GetNodeFaultTolerance() const { return m_nodeFaultTolerance; }
  inline bool NodeFaultToleranceHasBeenSet() const { return m_nodeFaultToleranceHasBeenSet; }
  inline void SetNodeFaultTolerance(int value) {
    m_nodeFaultToleranceHasBeenSet = true;
    m_nodeFaultTolerance = value;
  }
  inline GetApplianceSizingRecommendationRequest& WithNodeFaultTolerance(int value) {
    SetNodeFaultTolerance(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of appliance node to use in the sizing calculation.</p>
   */
  inline SizingNodeType GetNodeType() const { return m_nodeType; }
  inline bool NodeTypeHasBeenSet() const { return m_nodeTypeHasBeenSet; }
  inline void SetNodeType(SizingNodeType value) {
    m_nodeTypeHasBeenSet = true;
    m_nodeType = value;
  }
  inline GetApplianceSizingRecommendationRequest& WithNodeType(SizingNodeType value) {
    SetNodeType(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<SizingWorkload> m_workloads;

  int m_projectionYears{0};

  int m_nodeFaultTolerance{0};

  SizingNodeType m_nodeType{SizingNodeType::NOT_SET};
  bool m_workloadsHasBeenSet = false;
  bool m_projectionYearsHasBeenSet = false;
  bool m_nodeFaultToleranceHasBeenSet = false;
  bool m_nodeTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
