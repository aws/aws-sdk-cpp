/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmniRequest.h>
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

/**
 */
class DeleteExperimentRunRequest : public CloudWatchOmniRequest {
 public:
  AWS_CLOUDWATCHOMNI_API DeleteExperimentRunRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteExperimentRun"; }

  AWS_CLOUDWATCHOMNI_API Aws::String SerializePayload() const override;

  AWS_CLOUDWATCHOMNI_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ID of the experiment the run belongs to. The experiment must exist.</p>
   */
  inline const Aws::String& GetExperimentId() const { return m_experimentId; }
  inline bool ExperimentIdHasBeenSet() const { return m_experimentIdHasBeenSet; }
  template <typename ExperimentIdT = Aws::String>
  void SetExperimentId(ExperimentIdT&& value) {
    m_experimentIdHasBeenSet = true;
    m_experimentId = std::forward<ExperimentIdT>(value);
  }
  template <typename ExperimentIdT = Aws::String>
  DeleteExperimentRunRequest& WithExperimentId(ExperimentIdT&& value) {
    SetExperimentId(std::forward<ExperimentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the run to delete.</p>
   */
  inline const Aws::String& GetRunId() const { return m_runId; }
  inline bool RunIdHasBeenSet() const { return m_runIdHasBeenSet; }
  template <typename RunIdT = Aws::String>
  void SetRunId(RunIdT&& value) {
    m_runIdHasBeenSet = true;
    m_runId = std::forward<RunIdT>(value);
  }
  template <typename RunIdT = Aws::String>
  DeleteExperimentRunRequest& WithRunId(RunIdT&& value) {
    SetRunId(std::forward<RunIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_experimentId;

  Aws::String m_runId;
  bool m_experimentIdHasBeenSet = false;
  bool m_runIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
