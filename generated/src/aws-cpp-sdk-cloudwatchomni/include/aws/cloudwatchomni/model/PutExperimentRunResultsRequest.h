/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmniRequest.h>
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/ExperimentCaseResult.h>
#include <aws/cloudwatchomni/model/ReportedRunInfo.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

/**
 */
class PutExperimentRunResultsRequest : public CloudWatchOmniRequest {
 public:
  AWS_CLOUDWATCHOMNI_API PutExperimentRunResultsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutExperimentRunResults"; }

  AWS_CLOUDWATCHOMNI_API Aws::String SerializePayload() const override;

  AWS_CLOUDWATCHOMNI_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ID of the experiment the run belongs to.</p>
   */
  inline const Aws::String& GetExperimentId() const { return m_experimentId; }
  inline bool ExperimentIdHasBeenSet() const { return m_experimentIdHasBeenSet; }
  template <typename ExperimentIdT = Aws::String>
  void SetExperimentId(ExperimentIdT&& value) {
    m_experimentIdHasBeenSet = true;
    m_experimentId = std::forward<ExperimentIdT>(value);
  }
  template <typename ExperimentIdT = Aws::String>
  PutExperimentRunResultsRequest& WithExperimentId(ExperimentIdT&& value) {
    SetExperimentId(std::forward<ExperimentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the run, chosen by the caller. A runId that is new to the
   * experiment creates a run. A call that fails validation does not create the
   * run.</p>
   */
  inline const Aws::String& GetRunId() const { return m_runId; }
  inline bool RunIdHasBeenSet() const { return m_runIdHasBeenSet; }
  template <typename RunIdT = Aws::String>
  void SetRunId(RunIdT&& value) {
    m_runIdHasBeenSet = true;
    m_runId = std::forward<RunIdT>(value);
  }
  template <typename RunIdT = Aws::String>
  PutExperimentRunResultsRequest& WithRunId(RunIdT&& value) {
    SetRunId(std::forward<RunIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Idempotency token for safe retries. Repeated requests with the same token and
   * identical input return the recorded response. A call that fails validation frees
   * the token, so the corrected batch can be resent with the same token.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  PutExperimentRunResultsRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The details of the run. Required on the call that creates the run; optional
   * afterwards, and must match the run when present.</p>
   */
  inline const ReportedRunInfo& GetRun() const { return m_run; }
  inline bool RunHasBeenSet() const { return m_runHasBeenSet; }
  template <typename RunT = ReportedRunInfo>
  void SetRun(RunT&& value) {
    m_runHasBeenSet = true;
    m_run = std::forward<RunT>(value);
  }
  template <typename RunT = ReportedRunInfo>
  PutExperimentRunResultsRequest& WithRun(RunT&& value) {
    SetRun(std::forward<RunT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cases to report: up to 25 distinct cases, written atomically so that all
   * are accepted or none are. Each item is at most 256 KB as canonical JSON.</p>
   */
  inline const Aws::Vector<ExperimentCaseResult>& GetResults() const { return m_results; }
  inline bool ResultsHasBeenSet() const { return m_resultsHasBeenSet; }
  template <typename ResultsT = Aws::Vector<ExperimentCaseResult>>
  void SetResults(ResultsT&& value) {
    m_resultsHasBeenSet = true;
    m_results = std::forward<ResultsT>(value);
  }
  template <typename ResultsT = Aws::Vector<ExperimentCaseResult>>
  PutExperimentRunResultsRequest& WithResults(ResultsT&& value) {
    SetResults(std::forward<ResultsT>(value));
    return *this;
  }
  template <typename ResultsT = ExperimentCaseResult>
  PutExperimentRunResultsRequest& AddResults(ResultsT&& value) {
    m_resultsHasBeenSet = true;
    m_results.emplace_back(std::forward<ResultsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_experimentId;

  Aws::String m_runId;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  ReportedRunInfo m_run;

  Aws::Vector<ExperimentCaseResult> m_results;
  bool m_experimentIdHasBeenSet = false;
  bool m_runIdHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_runHasBeenSet = false;
  bool m_resultsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
