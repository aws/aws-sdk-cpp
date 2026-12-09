/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/mailmanager/MailManager_EXPORTS.h>
#include <aws/mailmanager/model/ActionFailurePolicy.h>
#include <aws/mailmanager/model/ReplyEngine.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace MailManager {
namespace Model {

/**
 * <p>The action to reply to the sender of the email. When executed, this action
 * sends the email to the engine that you specify. The engine generates the reply,
 * or tells the action not to send a reply. The action sends the reply with Amazon
 * SES.</p> <p>The action does not send a reply if the sender of the email is not
 * authenticated, or if the email is an automatic message, such as a bulk or
 * auto-submitted email.</p> <p>A rule can have one Reply action. A rule set can
 * have up to 10 Reply actions.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mailmanager-2023-10-17/ReplyAction">AWS
 * API Reference</a></p>
 */
class ReplyAction {
 public:
  AWS_MAILMANAGER_API ReplyAction() = default;
  AWS_MAILMANAGER_API ReplyAction(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API ReplyAction& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A policy that states what to do in the case of failure. The action will fail
   * if there are configuration errors. For example, the engine no longer exists.</p>
   */
  inline ActionFailurePolicy GetActionFailurePolicy() const { return m_actionFailurePolicy; }
  inline bool ActionFailurePolicyHasBeenSet() const { return m_actionFailurePolicyHasBeenSet; }
  inline void SetActionFailurePolicy(ActionFailurePolicy value) {
    m_actionFailurePolicyHasBeenSet = true;
    m_actionFailurePolicy = value;
  }
  inline ReplyAction& WithActionFailurePolicy(ActionFailurePolicy value) {
    SetActionFailurePolicy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role to use to invoke the engine
   * and to send the reply.</p>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  inline bool RoleArnHasBeenSet() const { return m_roleArnHasBeenSet; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  ReplyAction& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The engine that generates the reply.</p>
   */
  inline const ReplyEngine& GetEngine() const { return m_engine; }
  inline bool EngineHasBeenSet() const { return m_engineHasBeenSet; }
  template <typename EngineT = ReplyEngine>
  void SetEngine(EngineT&& value) {
    m_engineHasBeenSet = true;
    m_engine = std::forward<EngineT>(value);
  }
  template <typename EngineT = ReplyEngine>
  ReplyAction& WithEngine(EngineT&& value) {
    SetEngine(std::forward<EngineT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The email address that the reply is sent from. You can include a display
   * name. For example, <code>Example Support &lt;support@example.com&gt;</code>. The
   * value can have a maximum of 998 characters and cannot contain carriage returns
   * or line feeds.</p>
   */
  inline const Aws::String& GetFromEmailAddress() const { return m_fromEmailAddress; }
  inline bool FromEmailAddressHasBeenSet() const { return m_fromEmailAddressHasBeenSet; }
  template <typename FromEmailAddressT = Aws::String>
  void SetFromEmailAddress(FromEmailAddressT&& value) {
    m_fromEmailAddressHasBeenSet = true;
    m_fromEmailAddress = std::forward<FromEmailAddressT>(value);
  }
  template <typename FromEmailAddressT = Aws::String>
  ReplyAction& WithFromEmailAddress(FromEmailAddressT&& value) {
    SetFromEmailAddress(std::forward<FromEmailAddressT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum time in minutes that the email processing can be retried if the
   * reply fails. The maximum value is 2160 minutes (36 hours).</p>
   */
  inline int64_t GetRetryTimeMinutes() const { return m_retryTimeMinutes; }
  inline bool RetryTimeMinutesHasBeenSet() const { return m_retryTimeMinutesHasBeenSet; }
  inline void SetRetryTimeMinutes(int64_t value) {
    m_retryTimeMinutesHasBeenSet = true;
    m_retryTimeMinutes = value;
  }
  inline ReplyAction& WithRetryTimeMinutes(int64_t value) {
    SetRetryTimeMinutes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Amazon SES configuration set to use when sending the
   * reply.</p>
   */
  inline const Aws::String& GetConfigurationSetName() const { return m_configurationSetName; }
  inline bool ConfigurationSetNameHasBeenSet() const { return m_configurationSetNameHasBeenSet; }
  template <typename ConfigurationSetNameT = Aws::String>
  void SetConfigurationSetName(ConfigurationSetNameT&& value) {
    m_configurationSetNameHasBeenSet = true;
    m_configurationSetName = std::forward<ConfigurationSetNameT>(value);
  }
  template <typename ConfigurationSetNameT = Aws::String>
  ReplyAction& WithConfigurationSetName(ConfigurationSetNameT&& value) {
    SetConfigurationSetName(std::forward<ConfigurationSetNameT>(value));
    return *this;
  }
  ///@}
 private:
  ActionFailurePolicy m_actionFailurePolicy{ActionFailurePolicy::NOT_SET};

  Aws::String m_roleArn;

  ReplyEngine m_engine;

  Aws::String m_fromEmailAddress;

  int64_t m_retryTimeMinutes{0};

  Aws::String m_configurationSetName;
  bool m_actionFailurePolicyHasBeenSet = false;
  bool m_roleArnHasBeenSet = false;
  bool m_engineHasBeenSet = false;
  bool m_fromEmailAddressHasBeenSet = false;
  bool m_retryTimeMinutesHasBeenSet = false;
  bool m_configurationSetNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
