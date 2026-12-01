/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmniRequest.h>
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/AutoInvestigationEntry.h>
#include <aws/cloudwatchomni/model/IntelligenceNotificationTargetEntry.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>The request for updating the intelligence configuration of the calling
 * account.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/PutIntelligenceConfigurationInput">AWS
 * API Reference</a></p>
 */
class PutIntelligenceConfigurationRequest : public CloudWatchOmniRequest {
 public:
  AWS_CLOUDWATCHOMNI_API PutIntelligenceConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutIntelligenceConfiguration"; }

  AWS_CLOUDWATCHOMNI_API Aws::String SerializePayload() const override;

  AWS_CLOUDWATCHOMNI_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>Whether to enable Observations, which detects anomalies and correlates them
   * into observations, for the calling account. Set it to true to enable and to
   * false to disable.</p> <p>Observations is in preview release and is subject to
   * change.</p>
   */
  inline bool GetIntelligenceEnabled() const { return m_intelligenceEnabled; }
  inline bool IntelligenceEnabledHasBeenSet() const { return m_intelligenceEnabledHasBeenSet; }
  inline void SetIntelligenceEnabled(bool value) {
    m_intelligenceEnabledHasBeenSet = true;
    m_intelligenceEnabled = value;
  }
  inline PutIntelligenceConfigurationRequest& WithIntelligenceEnabled(bool value) {
    SetIntelligenceEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional KMS key ARN to configure customer-managed encryption for anomaly
   * data. The key must be in the calling account and in the current Region. A key in
   * another account or another Region fails with ValidationException and nothing is
   * saved.</p>
   */
  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  inline bool KmsKeyArnHasBeenSet() const { return m_kmsKeyArnHasBeenSet; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  PutIntelligenceConfigurationRequest& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Set to true to disassociate the configured KMS key. Mutually exclusive with
   * kmsKeyArn; the service returns ValidationException if both are provided.</p>
   */
  inline bool GetRemoveKmsKey() const { return m_removeKmsKey; }
  inline bool RemoveKmsKeyHasBeenSet() const { return m_removeKmsKeyHasBeenSet; }
  inline void SetRemoveKmsKey(bool value) {
    m_removeKmsKeyHasBeenSet = true;
    m_removeKmsKey = value;
  }
  inline PutIntelligenceConfigurationRequest& WithRemoveKmsKey(bool value) {
    SetRemoveKmsKey(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A token that identifies the request: 1 to 64 printable ASCII characters, with
   * no spaces. For this operation, the token does not make a retry safe: the service
   * checks only its format, and does not store the token or compare it with earlier
   * requests, so a request sent again with the same token is processed again as a
   * new request, not answered with the first result. Sending the same settings again
   * saves them again, and a notification target sent without a targetId is added
   * again with a new targetId. A retry fails with ConflictException only if another
   * update of the configuration is saved while the retry is being processed. To find
   * out whether an earlier attempt was saved, call GetIntelligenceConfiguration.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  PutIntelligenceConfigurationRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The destinations Intelligence notifications are sent to. Omit it to leave the
   * stored targets unchanged, send an empty list to remove all targets, and send any
   * other list to replace the stored list in full.</p> <p>Send a new entry without a
   * targetId; the service assigns one. For an existing entry, echo its targetId and
   * its target, including metadata, unchanged; its filter may change. Every write
   * that changes the list re-validates all of its targets, and if any target fails,
   * the request fails with ValidationException and nothing is stored.</p> <p>A save
   * that adds a target, or changes the filter of a stored target, needs Intelligence
   * already enabled on the account and not turned off by the same request,
   * permission to view observations (cloudwatch:ListObservations), and kms:Decrypt
   * on the configuration's customer managed key when one is set. A save that adds a
   * slack or pagerduty target, or changes its filter, also needs
   * cloudwatch:InvokeIntegration on its integration. A save that adds an sns target
   * also needs sns:GetTopicAttributes on its topic. Removing targets and sending an
   * empty list need none of these.</p> <p>The list replaces the targets stored when
   * the service reads the configuration for this request, so of two requests that
   * change the targets one after the other, the later one replaces the list the
   * earlier one saved. If the stored targets change while the request is being
   * saved, the request fails with ConflictException and nothing is stored, so the
   * caller reads the configuration again and retries. There is no version member to
   * send for the targets: the service compares against the targets it read for this
   * request.</p> <p>Observations is in preview release and is subject to change.</p>
   */
  inline const Aws::Vector<IntelligenceNotificationTargetEntry>& GetNotificationTargets() const { return m_notificationTargets; }
  inline bool NotificationTargetsHasBeenSet() const { return m_notificationTargetsHasBeenSet; }
  template <typename NotificationTargetsT = Aws::Vector<IntelligenceNotificationTargetEntry>>
  void SetNotificationTargets(NotificationTargetsT&& value) {
    m_notificationTargetsHasBeenSet = true;
    m_notificationTargets = std::forward<NotificationTargetsT>(value);
  }
  template <typename NotificationTargetsT = Aws::Vector<IntelligenceNotificationTargetEntry>>
  PutIntelligenceConfigurationRequest& WithNotificationTargets(NotificationTargetsT&& value) {
    SetNotificationTargets(std::forward<NotificationTargetsT>(value));
    return *this;
  }
  template <typename NotificationTargetsT = IntelligenceNotificationTargetEntry>
  PutIntelligenceConfigurationRequest& AddNotificationTargets(NotificationTargetsT&& value) {
    m_notificationTargetsHasBeenSet = true;
    m_notificationTargets.emplace_back(std::forward<NotificationTargetsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The automatic-investigation entries for the account in this Region. Omit it
   * to leave the stored entries unchanged, send an empty list to turn automatic
   * investigations off, and send any other list to replace the stored entries in
   * full. An entry for the stored integration sent without minimumSeverity keeps the
   * stored minimumSeverity.</p> <p>Each entry names the ARN of an active AWS DevOps
   * Agent integration in the account and Region. For each entry that the request
   * adds, or whose integration or effective minimumSeverity it changes, the caller
   * needs permission to view and to invoke that integration. At most one entry is
   * accepted, and it covers the entire account. If any check fails, the request
   * fails and nothing is stored. If the stored entries change while the request is
   * being saved, the request fails with ConflictException and nothing is stored, so
   * the caller reads the configuration again and retries. There is no version member
   * to send for these entries: the service compares against the entries it read for
   * this request.</p> <p>Observations is in preview release and is subject to
   * change.</p>
   */
  inline const Aws::Vector<AutoInvestigationEntry>& GetAutoInvestigations() const { return m_autoInvestigations; }
  inline bool AutoInvestigationsHasBeenSet() const { return m_autoInvestigationsHasBeenSet; }
  template <typename AutoInvestigationsT = Aws::Vector<AutoInvestigationEntry>>
  void SetAutoInvestigations(AutoInvestigationsT&& value) {
    m_autoInvestigationsHasBeenSet = true;
    m_autoInvestigations = std::forward<AutoInvestigationsT>(value);
  }
  template <typename AutoInvestigationsT = Aws::Vector<AutoInvestigationEntry>>
  PutIntelligenceConfigurationRequest& WithAutoInvestigations(AutoInvestigationsT&& value) {
    SetAutoInvestigations(std::forward<AutoInvestigationsT>(value));
    return *this;
  }
  template <typename AutoInvestigationsT = AutoInvestigationEntry>
  PutIntelligenceConfigurationRequest& AddAutoInvestigations(AutoInvestigationsT&& value) {
    m_autoInvestigationsHasBeenSet = true;
    m_autoInvestigations.emplace_back(std::forward<AutoInvestigationsT>(value));
    return *this;
  }
  ///@}
 private:
  bool m_intelligenceEnabled{false};

  Aws::String m_kmsKeyArn;

  bool m_removeKmsKey{false};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::Vector<IntelligenceNotificationTargetEntry> m_notificationTargets;

  Aws::Vector<AutoInvestigationEntry> m_autoInvestigations;
  bool m_intelligenceEnabledHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_removeKmsKeyHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_notificationTargetsHasBeenSet = false;
  bool m_autoInvestigationsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
