/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/AssessmentOutcomeDataPoint.h>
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
namespace Assurance {
namespace Model {
/**
 * <p>Output of <code>ListAssessmentOutcomes</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListAssessmentOutcomesOutput">AWS
 * API Reference</a></p>
 */
class ListAssessmentOutcomesResult {
 public:
  AWS_ASSURANCE_API ListAssessmentOutcomesResult() = default;
  AWS_ASSURANCE_API ListAssessmentOutcomesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ASSURANCE_API ListAssessmentOutcomesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The points in the window, newest first. Buckets that have no score aren't
   * included.</p>
   */
  inline const Aws::Vector<AssessmentOutcomeDataPoint>& GetAssessmentOutcomes() const { return m_assessmentOutcomes; }
  template <typename AssessmentOutcomesT = Aws::Vector<AssessmentOutcomeDataPoint>>
  void SetAssessmentOutcomes(AssessmentOutcomesT&& value) {
    m_assessmentOutcomesHasBeenSet = true;
    m_assessmentOutcomes = std::forward<AssessmentOutcomesT>(value);
  }
  template <typename AssessmentOutcomesT = Aws::Vector<AssessmentOutcomeDataPoint>>
  ListAssessmentOutcomesResult& WithAssessmentOutcomes(AssessmentOutcomesT&& value) {
    SetAssessmentOutcomes(std::forward<AssessmentOutcomesT>(value));
    return *this;
  }
  template <typename AssessmentOutcomesT = AssessmentOutcomeDataPoint>
  ListAssessmentOutcomesResult& AddAssessmentOutcomes(AssessmentOutcomesT&& value) {
    m_assessmentOutcomesHasBeenSet = true;
    m_assessmentOutcomes.emplace_back(std::forward<AssessmentOutcomesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token to pass to get the next page of results. Absent on the last
   * page.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListAssessmentOutcomesResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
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
  ListAssessmentOutcomesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<AssessmentOutcomeDataPoint> m_assessmentOutcomes;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_assessmentOutcomesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
