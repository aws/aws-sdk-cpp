/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AccessControlRule.h>
#include <aws/amplifygen3/model/AccessControlScope.h>
#include <aws/amplifygen3/model/AccessControlStatus.h>
#include <aws/amplifygen3/model/ProviderType.h>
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
class GetAccessControlResult {
 public:
  AWS_AMPLIFYGEN3_API GetAccessControlResult() = default;
  AWS_AMPLIFYGEN3_API GetAccessControlResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetAccessControlResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The name of the app.</p>
   */
  inline const Aws::String& GetAppName() const { return m_appName; }
  template <typename AppNameT = Aws::String>
  void SetAppName(AppNameT&& value) {
    m_appNameHasBeenSet = true;
    m_appName = std::forward<AppNameT>(value);
  }
  template <typename AppNameT = Aws::String>
  GetAccessControlResult& WithAppName(AppNameT&& value) {
    SetAppName(std::forward<AppNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the environment.</p>
   */
  inline const Aws::String& GetEnvironmentName() const { return m_environmentName; }
  template <typename EnvironmentNameT = Aws::String>
  void SetEnvironmentName(EnvironmentNameT&& value) {
    m_environmentNameHasBeenSet = true;
    m_environmentName = std::forward<EnvironmentNameT>(value);
  }
  template <typename EnvironmentNameT = Aws::String>
  GetAccessControlResult& WithEnvironmentName(EnvironmentNameT&& value) {
    SetEnvironmentName(std::forward<EnvironmentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of identity provider.</p>
   */
  inline ProviderType GetProviderType() const { return m_providerType; }
  inline void SetProviderType(ProviderType value) {
    m_providerTypeHasBeenSet = true;
    m_providerType = value;
  }
  inline GetAccessControlResult& WithProviderType(ProviderType value) {
    SetProviderType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope that the access control configuration applies to.</p>
   */
  inline AccessControlScope GetScope() const { return m_scope; }
  inline void SetScope(AccessControlScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline GetAccessControlResult& WithScope(AccessControlScope value) {
    SetScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The rule that determines which users are granted access.</p>
   */
  inline const AccessControlRule& GetRule() const { return m_rule; }
  template <typename RuleT = AccessControlRule>
  void SetRule(RuleT&& value) {
    m_ruleHasBeenSet = true;
    m_rule = std::forward<RuleT>(value);
  }
  template <typename RuleT = AccessControlRule>
  GetAccessControlResult& WithRule(RuleT&& value) {
    SetRule(std::forward<RuleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the access control configuration.</p>
   */
  inline AccessControlStatus GetStatus() const { return m_status; }
  inline void SetStatus(AccessControlStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetAccessControlResult& WithStatus(AccessControlStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the status.</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  GetAccessControlResult& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which access control was enabled for the environment.</p>
   */
  inline const Aws::Utils::DateTime& GetEnabledAt() const { return m_enabledAt; }
  template <typename EnabledAtT = Aws::Utils::DateTime>
  void SetEnabledAt(EnabledAtT&& value) {
    m_enabledAtHasBeenSet = true;
    m_enabledAt = std::forward<EnabledAtT>(value);
  }
  template <typename EnabledAtT = Aws::Utils::DateTime>
  GetAccessControlResult& WithEnabledAt(EnabledAtT&& value) {
    SetEnabledAt(std::forward<EnabledAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the access control configuration was last updated. The
   * value is in ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetAccessControlResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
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
  GetAccessControlResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_appName;

  Aws::String m_environmentName;

  ProviderType m_providerType{ProviderType::NOT_SET};

  AccessControlScope m_scope{AccessControlScope::NOT_SET};

  AccessControlRule m_rule;

  AccessControlStatus m_status{AccessControlStatus::NOT_SET};

  Aws::String m_statusReason;

  Aws::Utils::DateTime m_enabledAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_appNameHasBeenSet = false;
  bool m_environmentNameHasBeenSet = false;
  bool m_providerTypeHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_ruleHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_enabledAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
