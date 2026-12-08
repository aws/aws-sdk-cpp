/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/ScoringConfiguration.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace resiliencehubv2 {
namespace Model {
class PutScoringConfigurationResult {
 public:
  AWS_RESILIENCEHUBV2_API PutScoringConfigurationResult() = default;
  AWS_RESILIENCEHUBV2_API PutScoringConfigurationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_RESILIENCEHUBV2_API PutScoringConfigurationResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The saved scoring configuration.</p>
   */
  inline const ScoringConfiguration& GetScoringConfiguration() const { return m_scoringConfiguration; }
  template <typename ScoringConfigurationT = ScoringConfiguration>
  void SetScoringConfiguration(ScoringConfigurationT&& value) {
    m_scoringConfigurationHasBeenSet = true;
    m_scoringConfiguration = std::forward<ScoringConfigurationT>(value);
  }
  template <typename ScoringConfigurationT = ScoringConfiguration>
  PutScoringConfigurationResult& WithScoringConfiguration(ScoringConfigurationT&& value) {
    SetScoringConfiguration(std::forward<ScoringConfigurationT>(value));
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
  PutScoringConfigurationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  ScoringConfiguration m_scoringConfiguration;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_scoringConfigurationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
