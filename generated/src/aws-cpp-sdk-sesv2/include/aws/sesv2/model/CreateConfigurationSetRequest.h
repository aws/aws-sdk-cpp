/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sesv2/SESV2Request.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/ArchivingOptions.h>
#include <aws/sesv2/model/ContactListOptions.h>
#include <aws/sesv2/model/DeliveryOptions.h>
#include <aws/sesv2/model/MessageSecurityOptions.h>
#include <aws/sesv2/model/ReputationOptions.h>
#include <aws/sesv2/model/SendingOptions.h>
#include <aws/sesv2/model/SuppressionOptions.h>
#include <aws/sesv2/model/Tag.h>
#include <aws/sesv2/model/TrackingOptions.h>
#include <aws/sesv2/model/VdmOptions.h>

#include <utility>

namespace Aws {
namespace SESV2 {
namespace Model {

/**
 * <p>A request to create a configuration set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/CreateConfigurationSetRequest">AWS
 * API Reference</a></p>
 */
class CreateConfigurationSetRequest : public SESV2Request {
 public:
  AWS_SESV2_API CreateConfigurationSetRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateConfigurationSet"; }

  AWS_SESV2_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the configuration set. The name can contain up to 64 alphanumeric
   * characters, including letters, numbers, hyphens (-) and underscores (_)
   * only.</p>
   */
  inline const Aws::String& GetConfigurationSetName() const { return m_configurationSetName; }
  inline bool ConfigurationSetNameHasBeenSet() const { return m_configurationSetNameHasBeenSet; }
  template <typename ConfigurationSetNameT = Aws::String>
  void SetConfigurationSetName(ConfigurationSetNameT&& value) {
    m_configurationSetNameHasBeenSet = true;
    m_configurationSetName = std::forward<ConfigurationSetNameT>(value);
  }
  template <typename ConfigurationSetNameT = Aws::String>
  CreateConfigurationSetRequest& WithConfigurationSetName(ConfigurationSetNameT&& value) {
    SetConfigurationSetName(std::forward<ConfigurationSetNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An object that defines the open and click tracking options for emails that
   * you send using the configuration set.</p>
   */
  inline const TrackingOptions& GetTrackingOptions() const { return m_trackingOptions; }
  inline bool TrackingOptionsHasBeenSet() const { return m_trackingOptionsHasBeenSet; }
  template <typename TrackingOptionsT = TrackingOptions>
  void SetTrackingOptions(TrackingOptionsT&& value) {
    m_trackingOptionsHasBeenSet = true;
    m_trackingOptions = std::forward<TrackingOptionsT>(value);
  }
  template <typename TrackingOptionsT = TrackingOptions>
  CreateConfigurationSetRequest& WithTrackingOptions(TrackingOptionsT&& value) {
    SetTrackingOptions(std::forward<TrackingOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An object that defines the dedicated IP pool that is used to send emails that
   * you send using the configuration set.</p>
   */
  inline const DeliveryOptions& GetDeliveryOptions() const { return m_deliveryOptions; }
  inline bool DeliveryOptionsHasBeenSet() const { return m_deliveryOptionsHasBeenSet; }
  template <typename DeliveryOptionsT = DeliveryOptions>
  void SetDeliveryOptions(DeliveryOptionsT&& value) {
    m_deliveryOptionsHasBeenSet = true;
    m_deliveryOptions = std::forward<DeliveryOptionsT>(value);
  }
  template <typename DeliveryOptionsT = DeliveryOptions>
  CreateConfigurationSetRequest& WithDeliveryOptions(DeliveryOptionsT&& value) {
    SetDeliveryOptions(std::forward<DeliveryOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An object that defines whether or not Amazon SES collects reputation metrics
   * for the emails that you send that use the configuration set.</p>
   */
  inline const ReputationOptions& GetReputationOptions() const { return m_reputationOptions; }
  inline bool ReputationOptionsHasBeenSet() const { return m_reputationOptionsHasBeenSet; }
  template <typename ReputationOptionsT = ReputationOptions>
  void SetReputationOptions(ReputationOptionsT&& value) {
    m_reputationOptionsHasBeenSet = true;
    m_reputationOptions = std::forward<ReputationOptionsT>(value);
  }
  template <typename ReputationOptionsT = ReputationOptions>
  CreateConfigurationSetRequest& WithReputationOptions(ReputationOptionsT&& value) {
    SetReputationOptions(std::forward<ReputationOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An object that defines whether or not Amazon SES can send email that you send
   * using the configuration set.</p>
   */
  inline const SendingOptions& GetSendingOptions() const { return m_sendingOptions; }
  inline bool SendingOptionsHasBeenSet() const { return m_sendingOptionsHasBeenSet; }
  template <typename SendingOptionsT = SendingOptions>
  void SetSendingOptions(SendingOptionsT&& value) {
    m_sendingOptionsHasBeenSet = true;
    m_sendingOptions = std::forward<SendingOptionsT>(value);
  }
  template <typename SendingOptionsT = SendingOptions>
  CreateConfigurationSetRequest& WithSendingOptions(SendingOptionsT&& value) {
    SetSendingOptions(std::forward<SendingOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An array of objects that define the tags (keys and values) to associate with
   * the configuration set.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateConfigurationSetRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateConfigurationSetRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An object that contains information about the suppression list preferences
   * for the configuration set. You can optionally include a
   * <code>SuppressionScope</code> to override the tenant or account suppression
   * scope for emails sent using this configuration set.</p>
   */
  inline const SuppressionOptions& GetSuppressionOptions() const { return m_suppressionOptions; }
  inline bool SuppressionOptionsHasBeenSet() const { return m_suppressionOptionsHasBeenSet; }
  template <typename SuppressionOptionsT = SuppressionOptions>
  void SetSuppressionOptions(SuppressionOptionsT&& value) {
    m_suppressionOptionsHasBeenSet = true;
    m_suppressionOptions = std::forward<SuppressionOptionsT>(value);
  }
  template <typename SuppressionOptionsT = SuppressionOptions>
  CreateConfigurationSetRequest& WithSuppressionOptions(SuppressionOptionsT&& value) {
    SetSuppressionOptions(std::forward<SuppressionOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An object that defines the VDM options for emails that you send using the
   * configuration set.</p>
   */
  inline const VdmOptions& GetVdmOptions() const { return m_vdmOptions; }
  inline bool VdmOptionsHasBeenSet() const { return m_vdmOptionsHasBeenSet; }
  template <typename VdmOptionsT = VdmOptions>
  void SetVdmOptions(VdmOptionsT&& value) {
    m_vdmOptionsHasBeenSet = true;
    m_vdmOptions = std::forward<VdmOptionsT>(value);
  }
  template <typename VdmOptionsT = VdmOptions>
  CreateConfigurationSetRequest& WithVdmOptions(VdmOptionsT&& value) {
    SetVdmOptions(std::forward<VdmOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An object that defines the MailManager archiving options for emails that you
   * send using the configuration set.</p>
   */
  inline const ArchivingOptions& GetArchivingOptions() const { return m_archivingOptions; }
  inline bool ArchivingOptionsHasBeenSet() const { return m_archivingOptionsHasBeenSet; }
  template <typename ArchivingOptionsT = ArchivingOptions>
  void SetArchivingOptions(ArchivingOptionsT&& value) {
    m_archivingOptionsHasBeenSet = true;
    m_archivingOptions = std::forward<ArchivingOptionsT>(value);
  }
  template <typename ArchivingOptionsT = ArchivingOptions>
  CreateConfigurationSetRequest& WithArchivingOptions(ArchivingOptionsT&& value) {
    SetArchivingOptions(std::forward<ArchivingOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The message security options to apply to the configuration set, such as the
   * signing scheme used for messages that you send with the configuration set.</p>
   */
  inline const MessageSecurityOptions& GetMessageSecurityOptions() const { return m_messageSecurityOptions; }
  inline bool MessageSecurityOptionsHasBeenSet() const { return m_messageSecurityOptionsHasBeenSet; }
  template <typename MessageSecurityOptionsT = MessageSecurityOptions>
  void SetMessageSecurityOptions(MessageSecurityOptionsT&& value) {
    m_messageSecurityOptionsHasBeenSet = true;
    m_messageSecurityOptions = std::forward<MessageSecurityOptionsT>(value);
  }
  template <typename MessageSecurityOptionsT = MessageSecurityOptions>
  CreateConfigurationSetRequest& WithMessageSecurityOptions(MessageSecurityOptionsT&& value) {
    SetMessageSecurityOptions(std::forward<MessageSecurityOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An object that contains the contact list, and optionally the topic, that
   * Amazon SES applies to emails that you send using the configuration set.</p>
   * <p>If the contact list or the topic that you specify doesn't exist, the request
   * fails with a <code>NotFoundException</code>.</p> <p>When you specify a contact
   * list, Amazon SES API v2 authorizes the request against both the configuration
   * set and the contact list. Your IAM policy must allow
   * <code>ses:CreateConfigurationSet</code> on the contact list's ARN as well as on
   * the configuration set's ARN. Otherwise, the request fails with an
   * <code>AccessDeniedException</code>.</p>
   */
  inline const ContactListOptions& GetContactListOptions() const { return m_contactListOptions; }
  inline bool ContactListOptionsHasBeenSet() const { return m_contactListOptionsHasBeenSet; }
  template <typename ContactListOptionsT = ContactListOptions>
  void SetContactListOptions(ContactListOptionsT&& value) {
    m_contactListOptionsHasBeenSet = true;
    m_contactListOptions = std::forward<ContactListOptionsT>(value);
  }
  template <typename ContactListOptionsT = ContactListOptions>
  CreateConfigurationSetRequest& WithContactListOptions(ContactListOptionsT&& value) {
    SetContactListOptions(std::forward<ContactListOptionsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_configurationSetName;

  TrackingOptions m_trackingOptions;

  DeliveryOptions m_deliveryOptions;

  ReputationOptions m_reputationOptions;

  SendingOptions m_sendingOptions;

  Aws::Vector<Tag> m_tags;

  SuppressionOptions m_suppressionOptions;

  VdmOptions m_vdmOptions;

  ArchivingOptions m_archivingOptions;

  MessageSecurityOptions m_messageSecurityOptions;

  ContactListOptions m_contactListOptions;
  bool m_configurationSetNameHasBeenSet = false;
  bool m_trackingOptionsHasBeenSet = false;
  bool m_deliveryOptionsHasBeenSet = false;
  bool m_reputationOptionsHasBeenSet = false;
  bool m_sendingOptionsHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_suppressionOptionsHasBeenSet = false;
  bool m_vdmOptionsHasBeenSet = false;
  bool m_archivingOptionsHasBeenSet = false;
  bool m_messageSecurityOptionsHasBeenSet = false;
  bool m_contactListOptionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
