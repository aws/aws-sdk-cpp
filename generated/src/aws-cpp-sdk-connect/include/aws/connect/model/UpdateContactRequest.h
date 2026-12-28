/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/ConnectRequest.h>
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AgentContactHandlingConfig.h>
#include <aws/connect/model/Endpoint.h>
#include <aws/connect/model/NullableAdditionalRecipients.h>
#include <aws/connect/model/QueueInfoInput.h>
#include <aws/connect/model/Reference.h>
#include <aws/connect/model/SegmentAttributeValue.h>
#include <aws/connect/model/UserInfo.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Connect {
namespace Model {

/**
 */
class UpdateContactRequest : public ConnectRequest {
 public:
  AWS_CONNECT_API UpdateContactRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateContact"; }

  AWS_CONNECT_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier of the Connect Customer instance. You can <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/find-instance-arn.html">find
   * the instance ID</a> in the Amazon Resource Name (ARN) of the instance.</p>
   */
  inline const Aws::String& GetInstanceId() const { return m_instanceId; }
  inline bool InstanceIdHasBeenSet() const { return m_instanceIdHasBeenSet; }
  template <typename InstanceIdT = Aws::String>
  void SetInstanceId(InstanceIdT&& value) {
    m_instanceIdHasBeenSet = true;
    m_instanceId = std::forward<InstanceIdT>(value);
  }
  template <typename InstanceIdT = Aws::String>
  UpdateContactRequest& WithInstanceId(InstanceIdT&& value) {
    SetInstanceId(std::forward<InstanceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the contact. This is the identifier of the contact
   * associated with the first interaction with your contact center.</p>
   */
  inline const Aws::String& GetContactId() const { return m_contactId; }
  inline bool ContactIdHasBeenSet() const { return m_contactIdHasBeenSet; }
  template <typename ContactIdT = Aws::String>
  void SetContactId(ContactIdT&& value) {
    m_contactIdHasBeenSet = true;
    m_contactId = std::forward<ContactIdT>(value);
  }
  template <typename ContactIdT = Aws::String>
  UpdateContactRequest& WithContactId(ContactIdT&& value) {
    SetContactId(std::forward<ContactIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the contact.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateContactRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the contact.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateContactRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Well-formed data on contact, shown to agents on Contact Control Panel
   * (CCP).</p>
   */
  inline const Aws::Map<Aws::String, Reference>& GetReferences() const { return m_references; }
  inline bool ReferencesHasBeenSet() const { return m_referencesHasBeenSet; }
  template <typename ReferencesT = Aws::Map<Aws::String, Reference>>
  void SetReferences(ReferencesT&& value) {
    m_referencesHasBeenSet = true;
    m_references = std::forward<ReferencesT>(value);
  }
  template <typename ReferencesT = Aws::Map<Aws::String, Reference>>
  UpdateContactRequest& WithReferences(ReferencesT&& value) {
    SetReferences(std::forward<ReferencesT>(value));
    return *this;
  }
  template <typename ReferencesKeyT = Aws::String, typename ReferencesValueT = Reference>
  UpdateContactRequest& AddReferences(ReferencesKeyT&& key, ReferencesValueT&& value) {
    m_referencesHasBeenSet = true;
    m_references.emplace(std::forward<ReferencesKeyT>(key), std::forward<ReferencesValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A set of system defined key-value pairs stored on individual contact segments
   * (unique contact ID) using an attribute map. The attributes are standard Connect
   * Customer attributes. They can be accessed in flows.</p> <p>Attribute keys can
   * include only alphanumeric, -, and _.</p> <p>This field can be used to show
   * channel subtype, such as <code>connect:Guide</code>.</p> <p>Contact Expiry, and
   * user-defined attributes (String - String) that are defined in predefined
   * attributes, can be updated by using the UpdateContact API.</p>
   */
  inline const Aws::Map<Aws::String, SegmentAttributeValue>& GetSegmentAttributes() const { return m_segmentAttributes; }
  inline bool SegmentAttributesHasBeenSet() const { return m_segmentAttributesHasBeenSet; }
  template <typename SegmentAttributesT = Aws::Map<Aws::String, SegmentAttributeValue>>
  void SetSegmentAttributes(SegmentAttributesT&& value) {
    m_segmentAttributesHasBeenSet = true;
    m_segmentAttributes = std::forward<SegmentAttributesT>(value);
  }
  template <typename SegmentAttributesT = Aws::Map<Aws::String, SegmentAttributeValue>>
  UpdateContactRequest& WithSegmentAttributes(SegmentAttributesT&& value) {
    SetSegmentAttributes(std::forward<SegmentAttributesT>(value));
    return *this;
  }
  template <typename SegmentAttributesKeyT = Aws::String, typename SegmentAttributesValueT = SegmentAttributeValue>
  UpdateContactRequest& AddSegmentAttributes(SegmentAttributesKeyT&& key, SegmentAttributesValueT&& value) {
    m_segmentAttributesHasBeenSet = true;
    m_segmentAttributes.emplace(std::forward<SegmentAttributesKeyT>(key), std::forward<SegmentAttributesValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> Information about the queue associated with a contact. This parameter can
   * only be updated for external audio contacts. It is used when you integrate
   * third-party systems with Contact Lens for analytics. For more information, see
   * <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/contact-lens-integration.html">Connect
   * Customer Contact Lens integration</a> in the <i> Connect Customer Administrator
   * Guide</i>.</p>
   */
  inline const QueueInfoInput& GetQueueInfo() const { return m_queueInfo; }
  inline bool QueueInfoHasBeenSet() const { return m_queueInfoHasBeenSet; }
  template <typename QueueInfoT = QueueInfoInput>
  void SetQueueInfo(QueueInfoT&& value) {
    m_queueInfoHasBeenSet = true;
    m_queueInfo = std::forward<QueueInfoT>(value);
  }
  template <typename QueueInfoT = QueueInfoInput>
  UpdateContactRequest& WithQueueInfo(QueueInfoT&& value) {
    SetQueueInfo(std::forward<QueueInfoT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Information about the agent associated with a contact. This parameter can
   * only be updated for external audio contacts. It is used when you integrate
   * third-party systems with Contact Lens for analytics. For more information, see
   * <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/contact-lens-integration.html">Connect
   * Customer Contact Lens integration</a> in the <i> Connect Customer Administrator
   * Guide</i>.</p>
   */
  inline const UserInfo& GetUserInfo() const { return m_userInfo; }
  inline bool UserInfoHasBeenSet() const { return m_userInfoHasBeenSet; }
  template <typename UserInfoT = UserInfo>
  void SetUserInfo(UserInfoT&& value) {
    m_userInfoHasBeenSet = true;
    m_userInfo = std::forward<UserInfoT>(value);
  }
  template <typename UserInfoT = UserInfo>
  UpdateContactRequest& WithUserInfo(UserInfoT&& value) {
    SetUserInfo(std::forward<UserInfoT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The endpoint of the customer for which the contact was initiated. For
   * external audio contacts, this is usually the end customer's phone number. This
   * value can only be updated for external audio contacts. For more information, see
   * <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/contact-lens-integration.html">Connect
   * Customer Contact Lens integration</a> in the <i>Connect Customer Administrator
   * Guide</i>. For email contacts with an <code>OUTBOUND</code> or
   * <code>AGENT_REPLY</code> initiation method, this value can be updated while the
   * outbound email is still a draft, before you send it.</p>
   */
  inline const Endpoint& GetCustomerEndpoint() const { return m_customerEndpoint; }
  inline bool CustomerEndpointHasBeenSet() const { return m_customerEndpointHasBeenSet; }
  template <typename CustomerEndpointT = Endpoint>
  void SetCustomerEndpoint(CustomerEndpointT&& value) {
    m_customerEndpointHasBeenSet = true;
    m_customerEndpoint = std::forward<CustomerEndpointT>(value);
  }
  template <typename CustomerEndpointT = Endpoint>
  UpdateContactRequest& WithCustomerEndpoint(CustomerEndpointT&& value) {
    SetCustomerEndpoint(std::forward<CustomerEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>External system endpoint for the contact was initiated. For external audio
   * contacts, this is the phone number of the external system such as the contact
   * center. This value can only be updated for external audio contacts. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/contact-lens-integration.html">Connect
   * Customer Contact Lens integration</a> in the <i>Connect Customer Administrator
   * Guide</i>. For email contacts with an <code>OUTBOUND</code> or
   * <code>AGENT_REPLY</code> initiation method, this value can be updated while the
   * outbound email is still a draft, before you send it.</p>
   */
  inline const Endpoint& GetSystemEndpoint() const { return m_systemEndpoint; }
  inline bool SystemEndpointHasBeenSet() const { return m_systemEndpointHasBeenSet; }
  template <typename SystemEndpointT = Endpoint>
  void SetSystemEndpoint(SystemEndpointT&& value) {
    m_systemEndpointHasBeenSet = true;
    m_systemEndpoint = std::forward<SystemEndpointT>(value);
  }
  template <typename SystemEndpointT = Endpoint>
  UpdateContactRequest& WithSystemEndpoint(SystemEndpointT&& value) {
    SetSystemEndpoint(std::forward<SystemEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The additional recipients of an outbound email. Use this field to update the
   * CC email address recipients of a contact. An empty list clears the existing CC
   * recipients.</p>
   */
  inline const NullableAdditionalRecipients& GetAdditionalRecipients() const { return m_additionalRecipients; }
  inline bool AdditionalRecipientsHasBeenSet() const { return m_additionalRecipientsHasBeenSet; }
  template <typename AdditionalRecipientsT = NullableAdditionalRecipients>
  void SetAdditionalRecipients(AdditionalRecipientsT&& value) {
    m_additionalRecipientsHasBeenSet = true;
    m_additionalRecipients = std::forward<AdditionalRecipientsT>(value);
  }
  template <typename AdditionalRecipientsT = NullableAdditionalRecipients>
  UpdateContactRequest& WithAdditionalRecipients(AdditionalRecipientsT&& value) {
    SetAdditionalRecipients(std::forward<AdditionalRecipientsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Information about how after contact work (ACW) is handled for the contact.
   * Use this parameter to enable or disable ACW for a contact that the agent is
   * handling.</p> <p>The ACW mode of the agent must be <code>ON_DEMAND</code> for
   * the channel of the contact. This parameter cannot be updated for external audio
   * contacts.</p> <p>When you include this parameter, you cannot include
   * <code>Name</code>, <code>Description</code>, <code>References</code>, or
   * <code>SegmentAttributes</code> in the same request.</p> <p>Only the Connect
   * Customer agent workspace and Contact Control Panel (CCP) can set this parameter.
   * They call <code>UpdateContact</code> through the Connect Customer service-linked
   * role. If you include this parameter in a request made with other credentials,
   * the request fails with <code>InvalidRequestException</code>.</p>
   */
  inline const AgentContactHandlingConfig& GetAgentContactHandlingConfig() const { return m_agentContactHandlingConfig; }
  inline bool AgentContactHandlingConfigHasBeenSet() const { return m_agentContactHandlingConfigHasBeenSet; }
  template <typename AgentContactHandlingConfigT = AgentContactHandlingConfig>
  void SetAgentContactHandlingConfig(AgentContactHandlingConfigT&& value) {
    m_agentContactHandlingConfigHasBeenSet = true;
    m_agentContactHandlingConfig = std::forward<AgentContactHandlingConfigT>(value);
  }
  template <typename AgentContactHandlingConfigT = AgentContactHandlingConfig>
  UpdateContactRequest& WithAgentContactHandlingConfig(AgentContactHandlingConfigT&& value) {
    SetAgentContactHandlingConfig(std::forward<AgentContactHandlingConfigT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_instanceId;

  Aws::String m_contactId;

  Aws::String m_name;

  Aws::String m_description;

  Aws::Map<Aws::String, Reference> m_references;

  Aws::Map<Aws::String, SegmentAttributeValue> m_segmentAttributes;

  QueueInfoInput m_queueInfo;

  UserInfo m_userInfo;

  Endpoint m_customerEndpoint;

  Endpoint m_systemEndpoint;

  NullableAdditionalRecipients m_additionalRecipients;

  AgentContactHandlingConfig m_agentContactHandlingConfig;
  bool m_instanceIdHasBeenSet = false;
  bool m_contactIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_referencesHasBeenSet = false;
  bool m_segmentAttributesHasBeenSet = false;
  bool m_queueInfoHasBeenSet = false;
  bool m_userInfoHasBeenSet = false;
  bool m_customerEndpointHasBeenSet = false;
  bool m_systemEndpointHasBeenSet = false;
  bool m_additionalRecipientsHasBeenSet = false;
  bool m_agentContactHandlingConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
