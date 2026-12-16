/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/HealthStatus.h>
#include <aws/sesv2/model/HealthVital.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {
/**
 * <p>The health of your account.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/GetHealthResponse">AWS
 * API Reference</a></p>
 */
class GetHealthResult {
 public:
  AWS_SESV2_API GetHealthResult() = default;
  AWS_SESV2_API GetHealthResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SESV2_API GetHealthResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The health score, out of 100. It is the sum of the vitals' scores, and the
   * vitals' <code>MaxScore</code> values add up to 100 when fully scored. Absent
   * when Amazon SES has no account health score to report.</p>
   */
  inline int GetScore() const { return m_score; }
  inline void SetScore(int value) {
    m_scoreHasBeenSet = true;
    m_score = value;
  }
  inline GetHealthResult& WithScore(int value) {
    SetScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The account health status. Amazon SES returns <code>HEALTHY</code>,
   * <code>INFO</code>, <code>WARNING</code>, or <code>INSUFFICIENT_DATA</code>.</p>
   */
  inline HealthStatus GetStatus() const { return m_status; }
  inline void SetStatus(HealthStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetHealthResult& WithStatus(HealthStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when Amazon SES last updated the health of the account.</p>
   */
  inline const Aws::Utils::DateTime& GetLastUpdatedTimestamp() const { return m_lastUpdatedTimestamp; }
  template <typename LastUpdatedTimestampT = Aws::Utils::DateTime>
  void SetLastUpdatedTimestamp(LastUpdatedTimestampT&& value) {
    m_lastUpdatedTimestampHasBeenSet = true;
    m_lastUpdatedTimestamp = std::forward<LastUpdatedTimestampT>(value);
  }
  template <typename LastUpdatedTimestampT = Aws::Utils::DateTime>
  GetHealthResult& WithLastUpdatedTimestamp(LastUpdatedTimestampT&& value) {
    SetLastUpdatedTimestamp(std::forward<LastUpdatedTimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The deliverability categories that make up your account health score.</p>
   */
  inline const Aws::Vector<HealthVital>& GetVitals() const { return m_vitals; }
  template <typename VitalsT = Aws::Vector<HealthVital>>
  void SetVitals(VitalsT&& value) {
    m_vitalsHasBeenSet = true;
    m_vitals = std::forward<VitalsT>(value);
  }
  template <typename VitalsT = Aws::Vector<HealthVital>>
  GetHealthResult& WithVitals(VitalsT&& value) {
    SetVitals(std::forward<VitalsT>(value));
    return *this;
  }
  template <typename VitalsT = HealthVital>
  GetHealthResult& AddVitals(VitalsT&& value) {
    m_vitalsHasBeenSet = true;
    m_vitals.emplace_back(std::forward<VitalsT>(value));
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
  GetHealthResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  int m_score{0};

  HealthStatus m_status{HealthStatus::NOT_SET};

  Aws::Utils::DateTime m_lastUpdatedTimestamp{};

  Aws::Vector<HealthVital> m_vitals;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_scoreHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_lastUpdatedTimestampHasBeenSet = false;
  bool m_vitalsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
