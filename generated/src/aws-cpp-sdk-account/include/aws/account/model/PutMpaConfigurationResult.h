/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/account/Account_EXPORTS.h>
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
class PutMpaConfigurationResult {
 public:
  AWS_ACCOUNT_API PutMpaConfigurationResult() = default;
  AWS_ACCOUNT_API PutMpaConfigurationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ACCOUNT_API PutMpaConfigurationResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the approval session for the currently
   * associated team. This member is present only when you change an existing
   * team.</p>
   */
  inline const Aws::String& GetCurrentTeamSessionArn() const { return m_currentTeamSessionArn; }
  template <typename CurrentTeamSessionArnT = Aws::String>
  void SetCurrentTeamSessionArn(CurrentTeamSessionArnT&& value) {
    m_currentTeamSessionArnHasBeenSet = true;
    m_currentTeamSessionArn = std::forward<CurrentTeamSessionArnT>(value);
  }
  template <typename CurrentTeamSessionArnT = Aws::String>
  PutMpaConfigurationResult& WithCurrentTeamSessionArn(CurrentTeamSessionArnT&& value) {
    SetCurrentTeamSessionArn(std::forward<CurrentTeamSessionArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the approval session for the new team.</p>
   */
  inline const Aws::String& GetNewTeamSessionArn() const { return m_newTeamSessionArn; }
  template <typename NewTeamSessionArnT = Aws::String>
  void SetNewTeamSessionArn(NewTeamSessionArnT&& value) {
    m_newTeamSessionArnHasBeenSet = true;
    m_newTeamSessionArn = std::forward<NewTeamSessionArnT>(value);
  }
  template <typename NewTeamSessionArnT = Aws::String>
  PutMpaConfigurationResult& WithNewTeamSessionArn(NewTeamSessionArnT&& value) {
    SetNewTeamSessionArn(std::forward<NewTeamSessionArnT>(value));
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
  PutMpaConfigurationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_currentTeamSessionArn;

  Aws::String m_newTeamSessionArn;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_currentTeamSessionArnHasBeenSet = false;
  bool m_newTeamSessionArnHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Account
}  // namespace Aws
