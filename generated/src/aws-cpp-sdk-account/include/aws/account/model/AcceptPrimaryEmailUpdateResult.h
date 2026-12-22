/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/account/Account_EXPORTS.h>
#include <aws/account/model/PrimaryEmailUpdateStatus.h>
#include <aws/core/http/HttpResponse.h>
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
namespace Account {
namespace Model {
class AcceptPrimaryEmailUpdateResult {
 public:
  AWS_ACCOUNT_API AcceptPrimaryEmailUpdateResult() = default;
  AWS_ACCOUNT_API AcceptPrimaryEmailUpdateResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ACCOUNT_API AcceptPrimaryEmailUpdateResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Retrieves the status of the accepted primary email update request. When the
   * account is protected by multi-party approval, accepting the update starts an
   * approval session and the status is <code>PENDING_APPROVAL</code>, which means
   * the update is waiting for approval from the account's multi-party approval team.
   * The primary email address changes only after the approval session is
   * approved.</p>
   */
  inline PrimaryEmailUpdateStatus GetStatus() const { return m_status; }
  inline void SetStatus(PrimaryEmailUpdateStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AcceptPrimaryEmailUpdateResult& WithStatus(PrimaryEmailUpdateStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the approval session started for the
   * associated team. This member is present only when the update requires approval.
   * When the update requires approval, the <code>Status</code> is
   * <code>PENDING_APPROVAL</code> and the primary email address changes only after
   * the session is approved.</p>
   */
  inline const Aws::String& GetMpaSessionArn() const { return m_mpaSessionArn; }
  template <typename MpaSessionArnT = Aws::String>
  void SetMpaSessionArn(MpaSessionArnT&& value) {
    m_mpaSessionArnHasBeenSet = true;
    m_mpaSessionArn = std::forward<MpaSessionArnT>(value);
  }
  template <typename MpaSessionArnT = Aws::String>
  AcceptPrimaryEmailUpdateResult& WithMpaSessionArn(MpaSessionArnT&& value) {
    SetMpaSessionArn(std::forward<MpaSessionArnT>(value));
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
  AcceptPrimaryEmailUpdateResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  PrimaryEmailUpdateStatus m_status{PrimaryEmailUpdateStatus::NOT_SET};

  Aws::String m_mpaSessionArn;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_statusHasBeenSet = false;
  bool m_mpaSessionArnHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Account
}  // namespace Aws
