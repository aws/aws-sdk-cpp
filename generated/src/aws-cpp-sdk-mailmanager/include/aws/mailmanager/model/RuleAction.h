/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/crt/cbor/Cbor.h>
#include <aws/mailmanager/MailManager_EXPORTS.h>
#include <aws/mailmanager/model/AddHeaderAction.h>
#include <aws/mailmanager/model/ArchiveAction.h>
#include <aws/mailmanager/model/BounceAction.h>
#include <aws/mailmanager/model/DeliverToMailboxAction.h>
#include <aws/mailmanager/model/DeliverToQBusinessAction.h>
#include <aws/mailmanager/model/DropAction.h>
#include <aws/mailmanager/model/InvokeLambdaAction.h>
#include <aws/mailmanager/model/RelayAction.h>
#include <aws/mailmanager/model/ReplaceRecipientAction.h>
#include <aws/mailmanager/model/ReplyAction.h>
#include <aws/mailmanager/model/S3Action.h>
#include <aws/mailmanager/model/SendAction.h>
#include <aws/mailmanager/model/SnsAction.h>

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
 * <p>The action for a rule to take. Only one of the contained actions can be
 * set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mailmanager-2023-10-17/RuleAction">AWS
 * API Reference</a></p>
 */
class RuleAction {
 public:
  AWS_MAILMANAGER_API RuleAction() = default;
  AWS_MAILMANAGER_API RuleAction(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API RuleAction& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>This action terminates the evaluation of rules in the rule set.</p>
   */
  inline const DropAction& GetDrop() const { return m_drop; }
  inline bool DropHasBeenSet() const { return m_dropHasBeenSet; }
  template <typename DropT = DropAction>
  void SetDrop(DropT&& value) {
    m_dropHasBeenSet = true;
    m_drop = std::forward<DropT>(value);
  }
  template <typename DropT = DropAction>
  RuleAction& WithDrop(DropT&& value) {
    SetDrop(std::forward<DropT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This action relays the email to another SMTP server.</p>
   */
  inline const RelayAction& GetRelay() const { return m_relay; }
  inline bool RelayHasBeenSet() const { return m_relayHasBeenSet; }
  template <typename RelayT = RelayAction>
  void SetRelay(RelayT&& value) {
    m_relayHasBeenSet = true;
    m_relay = std::forward<RelayT>(value);
  }
  template <typename RelayT = RelayAction>
  RuleAction& WithRelay(RelayT&& value) {
    SetRelay(std::forward<RelayT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This action archives the email. This can be used to deliver an email to an
   * archive.</p>
   */
  inline const ArchiveAction& GetArchive() const { return m_archive; }
  inline bool ArchiveHasBeenSet() const { return m_archiveHasBeenSet; }
  template <typename ArchiveT = ArchiveAction>
  void SetArchive(ArchiveT&& value) {
    m_archiveHasBeenSet = true;
    m_archive = std::forward<ArchiveT>(value);
  }
  template <typename ArchiveT = ArchiveAction>
  RuleAction& WithArchive(ArchiveT&& value) {
    SetArchive(std::forward<ArchiveT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This action writes the MIME content of the email to an S3 bucket.</p>
   */
  inline const S3Action& GetWriteToS3() const { return m_writeToS3; }
  inline bool WriteToS3HasBeenSet() const { return m_writeToS3HasBeenSet; }
  template <typename WriteToS3T = S3Action>
  void SetWriteToS3(WriteToS3T&& value) {
    m_writeToS3HasBeenSet = true;
    m_writeToS3 = std::forward<WriteToS3T>(value);
  }
  template <typename WriteToS3T = S3Action>
  RuleAction& WithWriteToS3(WriteToS3T&& value) {
    SetWriteToS3(std::forward<WriteToS3T>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This action sends the email to the internet.</p>
   */
  inline const SendAction& GetSend() const { return m_send; }
  inline bool SendHasBeenSet() const { return m_sendHasBeenSet; }
  template <typename SendT = SendAction>
  void SetSend(SendT&& value) {
    m_sendHasBeenSet = true;
    m_send = std::forward<SendT>(value);
  }
  template <typename SendT = SendAction>
  RuleAction& WithSend(SendT&& value) {
    SetSend(std::forward<SendT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This action adds a header. This can be used to add arbitrary email
   * headers.</p>
   */
  inline const AddHeaderAction& GetAddHeader() const { return m_addHeader; }
  inline bool AddHeaderHasBeenSet() const { return m_addHeaderHasBeenSet; }
  template <typename AddHeaderT = AddHeaderAction>
  void SetAddHeader(AddHeaderT&& value) {
    m_addHeaderHasBeenSet = true;
    m_addHeader = std::forward<AddHeaderT>(value);
  }
  template <typename AddHeaderT = AddHeaderAction>
  RuleAction& WithAddHeader(AddHeaderT&& value) {
    SetAddHeader(std::forward<AddHeaderT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The action replaces certain or all recipients with a different set of
   * recipients.</p>
   */
  inline const ReplaceRecipientAction& GetReplaceRecipient() const { return m_replaceRecipient; }
  inline bool ReplaceRecipientHasBeenSet() const { return m_replaceRecipientHasBeenSet; }
  template <typename ReplaceRecipientT = ReplaceRecipientAction>
  void SetReplaceRecipient(ReplaceRecipientT&& value) {
    m_replaceRecipientHasBeenSet = true;
    m_replaceRecipient = std::forward<ReplaceRecipientT>(value);
  }
  template <typename ReplaceRecipientT = ReplaceRecipientAction>
  RuleAction& WithReplaceRecipient(ReplaceRecipientT&& value) {
    SetReplaceRecipient(std::forward<ReplaceRecipientT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This action delivers an email to a WorkMail mailbox.</p>
   */
  inline const DeliverToMailboxAction& GetDeliverToMailbox() const { return m_deliverToMailbox; }
  inline bool DeliverToMailboxHasBeenSet() const { return m_deliverToMailboxHasBeenSet; }
  template <typename DeliverToMailboxT = DeliverToMailboxAction>
  void SetDeliverToMailbox(DeliverToMailboxT&& value) {
    m_deliverToMailboxHasBeenSet = true;
    m_deliverToMailbox = std::forward<DeliverToMailboxT>(value);
  }
  template <typename DeliverToMailboxT = DeliverToMailboxAction>
  RuleAction& WithDeliverToMailbox(DeliverToMailboxT&& value) {
    SetDeliverToMailbox(std::forward<DeliverToMailboxT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This action delivers an email to an Amazon Q Business application for
   * ingestion into its knowledge base.</p>
   */
  inline const DeliverToQBusinessAction& GetDeliverToQBusiness() const { return m_deliverToQBusiness; }
  inline bool DeliverToQBusinessHasBeenSet() const { return m_deliverToQBusinessHasBeenSet; }
  template <typename DeliverToQBusinessT = DeliverToQBusinessAction>
  void SetDeliverToQBusiness(DeliverToQBusinessT&& value) {
    m_deliverToQBusinessHasBeenSet = true;
    m_deliverToQBusiness = std::forward<DeliverToQBusinessT>(value);
  }
  template <typename DeliverToQBusinessT = DeliverToQBusinessAction>
  RuleAction& WithDeliverToQBusiness(DeliverToQBusinessT&& value) {
    SetDeliverToQBusiness(std::forward<DeliverToQBusinessT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This action publishes the email content to an Amazon SNS topic.</p>
   */
  inline const SnsAction& GetPublishToSns() const { return m_publishToSns; }
  inline bool PublishToSnsHasBeenSet() const { return m_publishToSnsHasBeenSet; }
  template <typename PublishToSnsT = SnsAction>
  void SetPublishToSns(PublishToSnsT&& value) {
    m_publishToSnsHasBeenSet = true;
    m_publishToSns = std::forward<PublishToSnsT>(value);
  }
  template <typename PublishToSnsT = SnsAction>
  RuleAction& WithPublishToSns(PublishToSnsT&& value) {
    SetPublishToSns(std::forward<PublishToSnsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This action sends a bounce response for the email.</p>
   */
  inline const BounceAction& GetBounce() const { return m_bounce; }
  inline bool BounceHasBeenSet() const { return m_bounceHasBeenSet; }
  template <typename BounceT = BounceAction>
  void SetBounce(BounceT&& value) {
    m_bounceHasBeenSet = true;
    m_bounce = std::forward<BounceT>(value);
  }
  template <typename BounceT = BounceAction>
  RuleAction& WithBounce(BounceT&& value) {
    SetBounce(std::forward<BounceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This action invokes an Amazon Web Services Lambda function to process the
   * email.</p>
   */
  inline const InvokeLambdaAction& GetInvokeLambda() const { return m_invokeLambda; }
  inline bool InvokeLambdaHasBeenSet() const { return m_invokeLambdaHasBeenSet; }
  template <typename InvokeLambdaT = InvokeLambdaAction>
  void SetInvokeLambda(InvokeLambdaT&& value) {
    m_invokeLambdaHasBeenSet = true;
    m_invokeLambda = std::forward<InvokeLambdaT>(value);
  }
  template <typename InvokeLambdaT = InvokeLambdaAction>
  RuleAction& WithInvokeLambda(InvokeLambdaT&& value) {
    SetInvokeLambda(std::forward<InvokeLambdaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This action sends a reply to the sender of the email. An engine that you
   * specify generates the reply. The engine is an Amazon Web Services Lambda
   * function or an Amazon Bedrock AgentCore Runtime.</p>
   */
  inline const ReplyAction& GetReply() const { return m_reply; }
  inline bool ReplyHasBeenSet() const { return m_replyHasBeenSet; }
  template <typename ReplyT = ReplyAction>
  void SetReply(ReplyT&& value) {
    m_replyHasBeenSet = true;
    m_reply = std::forward<ReplyT>(value);
  }
  template <typename ReplyT = ReplyAction>
  RuleAction& WithReply(ReplyT&& value) {
    SetReply(std::forward<ReplyT>(value));
    return *this;
  }
  ///@}
 private:
  DropAction m_drop;

  RelayAction m_relay;

  ArchiveAction m_archive;

  S3Action m_writeToS3;

  SendAction m_send;

  AddHeaderAction m_addHeader;

  ReplaceRecipientAction m_replaceRecipient;

  DeliverToMailboxAction m_deliverToMailbox;

  DeliverToQBusinessAction m_deliverToQBusiness;

  SnsAction m_publishToSns;

  BounceAction m_bounce;

  InvokeLambdaAction m_invokeLambda;

  ReplyAction m_reply;
  bool m_dropHasBeenSet = false;
  bool m_relayHasBeenSet = false;
  bool m_archiveHasBeenSet = false;
  bool m_writeToS3HasBeenSet = false;
  bool m_sendHasBeenSet = false;
  bool m_addHeaderHasBeenSet = false;
  bool m_replaceRecipientHasBeenSet = false;
  bool m_deliverToMailboxHasBeenSet = false;
  bool m_deliverToQBusinessHasBeenSet = false;
  bool m_publishToSnsHasBeenSet = false;
  bool m_bounceHasBeenSet = false;
  bool m_invokeLambdaHasBeenSet = false;
  bool m_replyHasBeenSet = false;
};

}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
