/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/AutoInvestigationEntry.h>
#include <aws/cloudwatchomni/model/IntelligenceNotificationTargetEntry.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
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
/**
 * <p>The intelligence configuration for the calling account after the
 * update.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/PutIntelligenceConfigurationOutput">AWS
 * API Reference</a></p>
 */
class PutIntelligenceConfigurationResult {
 public:
  AWS_CLOUDWATCHOMNI_API PutIntelligenceConfigurationResult() = default;
  AWS_CLOUDWATCHOMNI_API PutIntelligenceConfigurationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CLOUDWATCHOMNI_API PutIntelligenceConfigurationResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The AWS account ID this configuration applies to.</p>
   */
  inline const Aws::String& GetAccountId() const { return m_accountId; }
  template <typename AccountIdT = Aws::String>
  void SetAccountId(AccountIdT&& value) {
    m_accountIdHasBeenSet = true;
    m_accountId = std::forward<AccountIdT>(value);
  }
  template <typename AccountIdT = Aws::String>
  PutIntelligenceConfigurationResult& WithAccountId(AccountIdT&& value) {
    SetAccountId(std::forward<AccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether Observations, which detects anomalies and correlates them into
   * observations, is enabled for the account. It is false when the account has not
   * enabled it.</p> <p>Observations is in preview release and is subject to
   * change.</p>
   */
  inline bool GetIntelligenceEnabled() const { return m_intelligenceEnabled; }
  inline void SetIntelligenceEnabled(bool value) {
    m_intelligenceEnabledHasBeenSet = true;
    m_intelligenceEnabled = value;
  }
  inline PutIntelligenceConfigurationResult& WithIntelligenceEnabled(bool value) {
    SetIntelligenceEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The currently active KMS key ARN for customer-managed encryption, if
   * configured.</p>
   */
  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  PutIntelligenceConfigurationResult& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ISO-8601 timestamp of the last update.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  PutIntelligenceConfigurationResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ISO-8601 timestamp of initial creation.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  PutIntelligenceConfigurationResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The destinations Intelligence notifications are sent to. Every entry carries
   * its service-assigned targetId.</p> <p>Observations is in preview release and is
   * subject to change.</p>
   */
  inline const Aws::Vector<IntelligenceNotificationTargetEntry>& GetNotificationTargets() const { return m_notificationTargets; }
  template <typename NotificationTargetsT = Aws::Vector<IntelligenceNotificationTargetEntry>>
  void SetNotificationTargets(NotificationTargetsT&& value) {
    m_notificationTargetsHasBeenSet = true;
    m_notificationTargets = std::forward<NotificationTargetsT>(value);
  }
  template <typename NotificationTargetsT = Aws::Vector<IntelligenceNotificationTargetEntry>>
  PutIntelligenceConfigurationResult& WithNotificationTargets(NotificationTargetsT&& value) {
    SetNotificationTargets(std::forward<NotificationTargetsT>(value));
    return *this;
  }
  template <typename NotificationTargetsT = IntelligenceNotificationTargetEntry>
  PutIntelligenceConfigurationResult& AddNotificationTargets(NotificationTargetsT&& value) {
    m_notificationTargetsHasBeenSet = true;
    m_notificationTargets.emplace_back(std::forward<NotificationTargetsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The automatic-investigation entries for the account in this Region. Absent or
   * empty means automatic investigations are off.</p> <p>Observations is in preview
   * release and is subject to change.</p>
   */
  inline const Aws::Vector<AutoInvestigationEntry>& GetAutoInvestigations() const { return m_autoInvestigations; }
  template <typename AutoInvestigationsT = Aws::Vector<AutoInvestigationEntry>>
  void SetAutoInvestigations(AutoInvestigationsT&& value) {
    m_autoInvestigationsHasBeenSet = true;
    m_autoInvestigations = std::forward<AutoInvestigationsT>(value);
  }
  template <typename AutoInvestigationsT = Aws::Vector<AutoInvestigationEntry>>
  PutIntelligenceConfigurationResult& WithAutoInvestigations(AutoInvestigationsT&& value) {
    SetAutoInvestigations(std::forward<AutoInvestigationsT>(value));
    return *this;
  }
  template <typename AutoInvestigationsT = AutoInvestigationEntry>
  PutIntelligenceConfigurationResult& AddAutoInvestigations(AutoInvestigationsT&& value) {
    m_autoInvestigationsHasBeenSet = true;
    m_autoInvestigations.emplace_back(std::forward<AutoInvestigationsT>(value));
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
  PutIntelligenceConfigurationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_accountId;

  bool m_intelligenceEnabled{false};

  Aws::String m_kmsKeyArn;

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Vector<IntelligenceNotificationTargetEntry> m_notificationTargets;

  Aws::Vector<AutoInvestigationEntry> m_autoInvestigations;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_accountIdHasBeenSet = false;
  bool m_intelligenceEnabledHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_notificationTargetsHasBeenSet = false;
  bool m_autoInvestigationsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
