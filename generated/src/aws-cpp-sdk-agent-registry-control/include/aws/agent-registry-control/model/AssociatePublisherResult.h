/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/agent-registry-control/model/AssociationStatus.h>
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
namespace AgentRegistryControl {
namespace Model {
/**
 * <p>The association between the registry record and the publisher, including the
 * record's public identifier. A retry with the original <code>clientToken</code>
 * returns the original association.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/AssociatePublisherResponse">AWS
 * API Reference</a></p>
 */
class AssociatePublisherResult {
 public:
  AWS_AGENTREGISTRYCONTROL_API AssociatePublisherResult() = default;
  AWS_AGENTREGISTRYCONTROL_API AssociatePublisherResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AGENTREGISTRYCONTROL_API AssociatePublisherResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the associated registry record.</p>
   */
  inline const Aws::String& GetRecordArn() const { return m_recordArn; }
  template <typename RecordArnT = Aws::String>
  void SetRecordArn(RecordArnT&& value) {
    m_recordArnHasBeenSet = true;
    m_recordArn = std::forward<RecordArnT>(value);
  }
  template <typename RecordArnT = Aws::String>
  AssociatePublisherResult& WithRecordArn(RecordArnT&& value) {
    SetRecordArn(std::forward<RecordArnT>(value));
    return *this;
  }
  ///@}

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
  template <typename PublicIdentifierT = Aws::String>
  void SetPublicIdentifier(PublicIdentifierT&& value) {
    m_publicIdentifierHasBeenSet = true;
    m_publicIdentifier = std::forward<PublicIdentifierT>(value);
  }
  template <typename PublicIdentifierT = Aws::String>
  AssociatePublisherResult& WithPublicIdentifier(PublicIdentifierT&& value) {
    SetPublicIdentifier(std::forward<PublicIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the publisher that the registry record is
   * associated with.</p>
   */
  inline const Aws::String& GetPublisher() const { return m_publisher; }
  template <typename PublisherT = Aws::String>
  void SetPublisher(PublisherT&& value) {
    m_publisherHasBeenSet = true;
    m_publisher = std::forward<PublisherT>(value);
  }
  template <typename PublisherT = Aws::String>
  AssociatePublisherResult& WithPublisher(PublisherT&& value) {
    SetPublisher(std::forward<PublisherT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the association. A newly created association is
   * <code>PENDING_APPROVAL</code>. A retry with the original
   * <code>clientToken</code> returns the association's current status, which is one
   * of the following:</p> <ul> <li> <p> <code>PENDING_APPROVAL</code> - The
   * association is waiting for a curator to approve or reject it.</p> </li> <li> <p>
   * <code>APPROVED</code> - A curator approved the association.</p> </li> <li> <p>
   * <code>REJECTED</code> - A curator rejected the association.</p> </li> <li> <p>
   * <code>SUSPENDED</code> - The association was approved but is suspended, for
   * example because the publisher's domain could no longer be verified.
   * <code>statusReason</code>, when present, describes why.</p> </li> </ul>
   */
  inline AssociationStatus GetStatus() const { return m_status; }
  inline void SetStatus(AssociationStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AssociatePublisherResult& WithStatus(AssociationStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the association's current status. Present only when a reason
   * is available.</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  AssociatePublisherResult& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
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
  AssociatePublisherResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_recordArn;

  Aws::String m_publicIdentifier;

  Aws::String m_publisher;

  AssociationStatus m_status{AssociationStatus::NOT_SET};

  Aws::String m_statusReason;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_recordArnHasBeenSet = false;
  bool m_publicIdentifierHasBeenSet = false;
  bool m_publisherHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
