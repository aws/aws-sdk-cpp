/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {
class GetRestoreWindowResult {
 public:
  AWS_AMPLIFYGEN3_API GetRestoreWindowResult() = default;
  AWS_AMPLIFYGEN3_API GetRestoreWindowResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetRestoreWindowResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The earliest time that you can restore the production branch to. Absent when
   * no restore window is available yet.</p>
   */
  inline const Aws::Utils::DateTime& GetEarliestRestorableTime() const { return m_earliestRestorableTime; }
  template <typename EarliestRestorableTimeT = Aws::Utils::DateTime>
  void SetEarliestRestorableTime(EarliestRestorableTimeT&& value) {
    m_earliestRestorableTimeHasBeenSet = true;
    m_earliestRestorableTime = std::forward<EarliestRestorableTimeT>(value);
  }
  template <typename EarliestRestorableTimeT = Aws::Utils::DateTime>
  GetRestoreWindowResult& WithEarliestRestorableTime(EarliestRestorableTimeT&& value) {
    SetEarliestRestorableTime(std::forward<EarliestRestorableTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The latest time that you can restore the production branch to. Absent when no
   * restore window is available yet.</p>
   */
  inline const Aws::Utils::DateTime& GetLatestRestorableTime() const { return m_latestRestorableTime; }
  template <typename LatestRestorableTimeT = Aws::Utils::DateTime>
  void SetLatestRestorableTime(LatestRestorableTimeT&& value) {
    m_latestRestorableTimeHasBeenSet = true;
    m_latestRestorableTime = std::forward<LatestRestorableTimeT>(value);
  }
  template <typename LatestRestorableTimeT = Aws::Utils::DateTime>
  GetRestoreWindowResult& WithLatestRestorableTime(LatestRestorableTimeT&& value) {
    SetLatestRestorableTime(std::forward<LatestRestorableTimeT>(value));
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
  GetRestoreWindowResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Utils::DateTime m_earliestRestorableTime{};

  Aws::Utils::DateTime m_latestRestorableTime{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_earliestRestorableTimeHasBeenSet = false;
  bool m_latestRestorableTimeHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
