/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/agent-registry-control/model/AssociationStatus.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AgentRegistryControl {
namespace Model {

/**
 * <p>The association between a registry record and a publisher.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/RegistryRecordPublisherAssociation">AWS
 * API Reference</a></p>
 */
class RegistryRecordPublisherAssociation {
 public:
  AWS_AGENTREGISTRYCONTROL_API RegistryRecordPublisherAssociation() = default;
  AWS_AGENTREGISTRYCONTROL_API RegistryRecordPublisherAssociation(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API RegistryRecordPublisherAssociation& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The public identifier assigned to the registry record. It has the form
   * <code>urn:air:authority:[category/...]name[:kind]</code>:</p> <ul> <li> <p>
   * <code>authority</code> - The publisher's domain, prefixed by the subdomain if
   * you specified one, in lowercase.</p> </li> <li> <p> <code>category</code> - The
   * categories that you specified, in order, each followed by <code>/</code>. Absent
   * if you specified none.</p> </li> <li> <p> <code>name</code> - The registry
   * record's name.</p> </li> <li> <p> <code>kind</code> - A suffix derived from the
   * record type: <code>mcp</code> for <code>MCP</code>, <code>agent</code> for
   * <code>AGENT</code> and <code>CUSTOM</code>, <code>skill</code> for
   * <code>SKILL</code>, and <code>webbot</code> for <code>WEB_BOT</code>. Gateway
   * records have no suffix.</p> </li> </ul> <p>For example,
   * <code>urn:air:example.com:finance-agent</code>,
   * <code>urn:air:agents.example.com:financial/money/finance-agent</code>, and
   * <code>urn:air:example.com:weather:mcp</code>.</p>
   */
  inline const Aws::String& GetPublicIdentifier() const { return m_publicIdentifier; }
  inline bool PublicIdentifierHasBeenSet() const { return m_publicIdentifierHasBeenSet; }
  template <typename PublicIdentifierT = Aws::String>
  void SetPublicIdentifier(PublicIdentifierT&& value) {
    m_publicIdentifierHasBeenSet = true;
    m_publicIdentifier = std::forward<PublicIdentifierT>(value);
  }
  template <typename PublicIdentifierT = Aws::String>
  RegistryRecordPublisherAssociation& WithPublicIdentifier(PublicIdentifierT&& value) {
    SetPublicIdentifier(std::forward<PublicIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the publisher that the registry record is
   * associated with.</p>
   */
  inline const Aws::String& GetPublisherArn() const { return m_publisherArn; }
  inline bool PublisherArnHasBeenSet() const { return m_publisherArnHasBeenSet; }
  template <typename PublisherArnT = Aws::String>
  void SetPublisherArn(PublisherArnT&& value) {
    m_publisherArnHasBeenSet = true;
    m_publisherArn = std::forward<PublisherArnT>(value);
  }
  template <typename PublisherArnT = Aws::String>
  RegistryRecordPublisherAssociation& WithPublisherArn(PublisherArnT&& value) {
    SetPublisherArn(std::forward<PublisherArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the association.</p>
   */
  inline AssociationStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AssociationStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline RegistryRecordPublisherAssociation& WithStatus(AssociationStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the association's current status, such as why it is suspended.
   * Present only when a reason is available.</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  inline bool StatusReasonHasBeenSet() const { return m_statusReasonHasBeenSet; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  RegistryRecordPublisherAssociation& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_publicIdentifier;

  Aws::String m_publisherArn;

  AssociationStatus m_status{AssociationStatus::NOT_SET};

  Aws::String m_statusReason;
  bool m_publicIdentifierHasBeenSet = false;
  bool m_publisherArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
