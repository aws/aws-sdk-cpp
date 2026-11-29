/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/CaseWriteResult.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {
class PutExperimentRunResultsResult {
 public:
  AWS_CLOUDWATCHOMNI_API PutExperimentRunResultsResult() = default;
  AWS_CLOUDWATCHOMNI_API PutExperimentRunResultsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CLOUDWATCHOMNI_API PutExperimentRunResultsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The ID of the experiment the run belongs to.</p>
   */
  inline const Aws::String& GetExperimentId() const { return m_experimentId; }
  template <typename ExperimentIdT = Aws::String>
  void SetExperimentId(ExperimentIdT&& value) {
    m_experimentIdHasBeenSet = true;
    m_experimentId = std::forward<ExperimentIdT>(value);
  }
  template <typename ExperimentIdT = Aws::String>
  PutExperimentRunResultsResult& WithExperimentId(ExperimentIdT&& value) {
    SetExperimentId(std::forward<ExperimentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the run the cases were reported for.</p>
   */
  inline const Aws::String& GetRunId() const { return m_runId; }
  template <typename RunIdT = Aws::String>
  void SetRunId(RunIdT&& value) {
    m_runIdHasBeenSet = true;
    m_runId = std::forward<RunIdT>(value);
  }
  template <typename RunIdT = Aws::String>
  PutExperimentRunResultsResult& WithRunId(RunIdT&& value) {
    SetRunId(std::forward<RunIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>One entry for each reported case, with the status the service derived from
   * its scores and the run's rule.</p>
   */
  inline const Aws::Vector<CaseWriteResult>& GetCaseWrites() const { return m_caseWrites; }
  template <typename CaseWritesT = Aws::Vector<CaseWriteResult>>
  void SetCaseWrites(CaseWritesT&& value) {
    m_caseWritesHasBeenSet = true;
    m_caseWrites = std::forward<CaseWritesT>(value);
  }
  template <typename CaseWritesT = Aws::Vector<CaseWriteResult>>
  PutExperimentRunResultsResult& WithCaseWrites(CaseWritesT&& value) {
    SetCaseWrites(std::forward<CaseWritesT>(value));
    return *this;
  }
  template <typename CaseWritesT = CaseWriteResult>
  PutExperimentRunResultsResult& AddCaseWrites(CaseWritesT&& value) {
    m_caseWritesHasBeenSet = true;
    m_caseWrites.emplace_back(std::forward<CaseWritesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether this call created the run.</p>
   */
  inline bool GetRunCreated() const { return m_runCreated; }
  inline void SetRunCreated(bool value) {
    m_runCreatedHasBeenSet = true;
    m_runCreated = value;
  }
  inline PutExperimentRunResultsResult& WithRunCreated(bool value) {
    SetRunCreated(value);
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
  PutExperimentRunResultsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_experimentId;

  Aws::String m_runId;

  Aws::Vector<CaseWriteResult> m_caseWrites;

  bool m_runCreated{false};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_experimentIdHasBeenSet = false;
  bool m_runIdHasBeenSet = false;
  bool m_caseWritesHasBeenSet = false;
  bool m_runCreatedHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
