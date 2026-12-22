/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/account/Account_EXPORTS.h>
#include <aws/account/model/ConfigurationRequestDetails.h>
#include <aws/account/model/ProtectedActionsVersion.h>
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
class GetMpaConfigurationResult {
 public:
  AWS_ACCOUNT_API GetMpaConfigurationResult() = default;
  AWS_ACCOUNT_API GetMpaConfigurationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ACCOUNT_API GetMpaConfigurationResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the multi-party approval team associated
   * with the account. This member is omitted when multi-party approval isn't
   * enabled.</p>
   */
  inline const Aws::String& GetMpaApprovalTeamArn() const { return m_mpaApprovalTeamArn; }
  template <typename MpaApprovalTeamArnT = Aws::String>
  void SetMpaApprovalTeamArn(MpaApprovalTeamArnT&& value) {
    m_mpaApprovalTeamArnHasBeenSet = true;
    m_mpaApprovalTeamArn = std::forward<MpaApprovalTeamArnT>(value);
  }
  template <typename MpaApprovalTeamArnT = Aws::String>
  GetMpaConfigurationResult& WithMpaApprovalTeamArn(MpaApprovalTeamArnT&& value) {
    SetMpaApprovalTeamArn(std::forward<MpaApprovalTeamArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of protected actions in effect for the account. This member is
   * omitted when multi-party approval isn't enabled.</p>
   */
  inline ProtectedActionsVersion GetProtectedActionsVersion() const { return m_protectedActionsVersion; }
  inline void SetProtectedActionsVersion(ProtectedActionsVersion value) {
    m_protectedActionsVersionHasBeenSet = true;
    m_protectedActionsVersion = value;
  }
  inline GetMpaConfigurationResult& WithProtectedActionsVersion(ProtectedActionsVersion value) {
    SetProtectedActionsVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pending configuration request, if one exists. Otherwise, the most recent
   * completed configuration request. This member is omitted if the account has never
   * made a configuration request.</p>
   */
  inline const ConfigurationRequestDetails& GetConfigurationRequest() const { return m_configurationRequest; }
  template <typename ConfigurationRequestT = ConfigurationRequestDetails>
  void SetConfigurationRequest(ConfigurationRequestT&& value) {
    m_configurationRequestHasBeenSet = true;
    m_configurationRequest = std::forward<ConfigurationRequestT>(value);
  }
  template <typename ConfigurationRequestT = ConfigurationRequestDetails>
  GetMpaConfigurationResult& WithConfigurationRequest(ConfigurationRequestT&& value) {
    SetConfigurationRequest(std::forward<ConfigurationRequestT>(value));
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
  GetMpaConfigurationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_mpaApprovalTeamArn;

  ProtectedActionsVersion m_protectedActionsVersion{ProtectedActionsVersion::NOT_SET};

  ConfigurationRequestDetails m_configurationRequest;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_mpaApprovalTeamArnHasBeenSet = false;
  bool m_protectedActionsVersionHasBeenSet = false;
  bool m_configurationRequestHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Account
}  // namespace Aws
