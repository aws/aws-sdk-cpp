/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AccessControlConfig.h>
#include <aws/context/model/TraceFormat.h>
#include <aws/core/utils/Array.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class PutTraceRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API PutTraceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutTrace"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The agent session this trace belongs to and the grouping key: multiple
   * PutTrace calls with the same <code>sessionId</code> are one session. Optional.
   * If you omit it, the service generates one and returns it in the response. It is
   * not the <code>traceId</code>: an OTLP batch carries many trace_ids under one
   * session.</p>
   */
  inline const Aws::String& GetSessionId() const { return m_sessionId; }
  inline bool SessionIdHasBeenSet() const { return m_sessionIdHasBeenSet; }
  template <typename SessionIdT = Aws::String>
  void SetSessionId(SessionIdT&& value) {
    m_sessionIdHasBeenSet = true;
    m_sessionId = std::forward<SessionIdT>(value);
  }
  template <typename SessionIdT = Aws::String>
  PutTraceRequest& WithSessionId(SessionIdT&& value) {
    SetSessionId(std::forward<SessionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Makes the call idempotent. A retry with the same token and the same request
   * returns the same <code>sessionId</code> and does not write the traces again.
   * Reusing the token fails with <code>ValidationException</code> if the request is
   * different, or if another caller reuses it when <code>accessControlConfig</code>
   * names no entries. A token is honored for 8 hours after its first use. When
   * <code>accessControlConfig</code> names no entries and the caller's end user
   * cannot be resolved at the time of the retry, the retry fails with
   * <code>ValidationException</code> even if the first attempt stored traces. To
   * complete them, resend with explicit entries under a new token.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  PutTraceRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The format of the documents in <code>traceDocuments</code>. Valid values:</p>
   * <ul> <li> <p> <code>OTEL</code> - OpenTelemetry traces in OTLP/JSON.</p> </li>
   * <li> <p> <code>ANTHROPIC</code> - Claude Code session logs, one log line per
   * document.</p> </li> <li> <p> <code>BEDROCK_CONVERSE</code> - Amazon Bedrock
   * Converse messages, one message (<code>role</code> and <code>content</code>) per
   * document, in conversation order.</p> </li> <li> <p> <code>KIRO</code> - Kiro IDE
   * or Kiro CLI session logs.</p> </li> </ul>
   */
  inline TraceFormat GetFormat() const { return m_format; }
  inline bool FormatHasBeenSet() const { return m_formatHasBeenSet; }
  inline void SetFormat(TraceFormat value) {
    m_formatHasBeenSet = true;
    m_format = value;
  }
  inline PutTraceRequest& WithFormat(TraceFormat value) {
    SetFormat(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The raw trace documents, in the trace schema that <code>format</code>
   * selects. You can send 1–100 documents per call, and each document can be up to 5
   * MiB (5,242,880 bytes) before encoding. If you use an AWS SDK, pass each
   * document's raw bytes. If you call PutTrace through the agent context's MCP
   * server or another JSON client, send each document as a base64-encoded
   * string.</p>
   */
  inline const Aws::Vector<Aws::Utils::CryptoBuffer>& GetTraceDocuments() const { return m_traceDocuments; }
  inline bool TraceDocumentsHasBeenSet() const { return m_traceDocumentsHasBeenSet; }
  template <typename TraceDocumentsT = Aws::Vector<Aws::Utils::CryptoBuffer>>
  void SetTraceDocuments(TraceDocumentsT&& value) {
    m_traceDocumentsHasBeenSet = true;
    m_traceDocuments = std::forward<TraceDocumentsT>(value);
  }
  template <typename TraceDocumentsT = Aws::Vector<Aws::Utils::CryptoBuffer>>
  PutTraceRequest& WithTraceDocuments(TraceDocumentsT&& value) {
    SetTraceDocuments(std::forward<TraceDocumentsT>(value));
    return *this;
  }
  template <typename TraceDocumentsT = Aws::Utils::CryptoBuffer>
  PutTraceRequest& AddTraceDocuments(TraceDocumentsT&& value) {
    m_traceDocumentsHasBeenSet = true;
    m_traceDocuments.emplace_back(std::forward<TraceDocumentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARNs of the agent contexts that the traces are about: 1–10
   * <code>agent-context/</code> ARNs that name at most 5 distinct agent contexts, in
   * this Region and partition, all in your account. If you name more, the request
   * fails with <code>ValidationException</code>. AWS Context authorizes
   * <code>context:PutTrace</code> once for each agent context. If any authorization
   * is denied, the whole call fails with <code>AccessDeniedException</code>, and
   * nothing is stored. After authorization, if trace analysis is disabled for an
   * agent context, the call fails with <code>ValidationException</code>, and nothing
   * is stored.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAgentContextArns() const { return m_agentContextArns; }
  inline bool AgentContextArnsHasBeenSet() const { return m_agentContextArnsHasBeenSet; }
  template <typename AgentContextArnsT = Aws::Vector<Aws::String>>
  void SetAgentContextArns(AgentContextArnsT&& value) {
    m_agentContextArnsHasBeenSet = true;
    m_agentContextArns = std::forward<AgentContextArnsT>(value);
  }
  template <typename AgentContextArnsT = Aws::Vector<Aws::String>>
  PutTraceRequest& WithAgentContextArns(AgentContextArnsT&& value) {
    SetAgentContextArns(std::forward<AgentContextArnsT>(value));
    return *this;
  }
  template <typename AgentContextArnsT = Aws::String>
  PutTraceRequest& AddAgentContextArns(AgentContextArnsT&& value) {
    m_agentContextArnsHasBeenSet = true;
    m_agentContextArns.emplace_back(std::forward<AgentContextArnsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Client-supplied key-value pairs, stored with the traces as-is. The key
   * <code>analysisMode</code> is reserved. A request that sets it fails with
   * <code>AccessDeniedException</code>.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTraceMetadata() const { return m_traceMetadata; }
  inline bool TraceMetadataHasBeenSet() const { return m_traceMetadataHasBeenSet; }
  template <typename TraceMetadataT = Aws::Map<Aws::String, Aws::String>>
  void SetTraceMetadata(TraceMetadataT&& value) {
    m_traceMetadataHasBeenSet = true;
    m_traceMetadata = std::forward<TraceMetadataT>(value);
  }
  template <typename TraceMetadataT = Aws::Map<Aws::String, Aws::String>>
  PutTraceRequest& WithTraceMetadata(TraceMetadataT&& value) {
    SetTraceMetadata(std::forward<TraceMetadataT>(value));
    return *this;
  }
  template <typename TraceMetadataKeyT = Aws::String, typename TraceMetadataValueT = Aws::String>
  PutTraceRequest& AddTraceMetadata(TraceMetadataKeyT&& key, TraceMetadataValueT&& value) {
    m_traceMetadataHasBeenSet = true;
    m_traceMetadata.emplace(std::forward<TraceMetadataKeyT>(key), std::forward<TraceMetadataValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The principals who can see the insights that AWS Context generates from the
   * traces. If you provide entries, the caller is not included unless an entry names
   * it.</p> <p>If you provide no entries (<code>accessControlConfig</code> absent,
   * or <code>accessControlList</code> absent or empty), only the end user that the
   * caller's trusted identity propagation session names can see the insights. If the
   * session names no end user, or there is no session, the call fails with
   * <code>ValidationException</code> and stores nothing. In that case, name the
   * principals, or send <code>ALLOW</code> for <code>*</code> so that every reader
   * of the agent contexts can see the insights.</p> <p>An entry other than
   * <code>*</code> without <code>principalType</code>, a <code>principalId</code>
   * that is not valid Unicode, or entries that total more than 65,536 bytes of UTF-8
   * are rejected with <code>ValidationException</code>. AWS Context stores principal
   * IDs as given and does not verify them against a directory. A session's access
   * control is the union of its traces' entries. A call that would take that union
   * over 100 entries, or over 65,536 bytes of UTF-8, fails with
   * <code>ValidationException</code> and stores nothing.</p>
   */
  inline const AccessControlConfig& GetAccessControlConfig() const { return m_accessControlConfig; }
  inline bool AccessControlConfigHasBeenSet() const { return m_accessControlConfigHasBeenSet; }
  template <typename AccessControlConfigT = AccessControlConfig>
  void SetAccessControlConfig(AccessControlConfigT&& value) {
    m_accessControlConfigHasBeenSet = true;
    m_accessControlConfig = std::forward<AccessControlConfigT>(value);
  }
  template <typename AccessControlConfigT = AccessControlConfig>
  PutTraceRequest& WithAccessControlConfig(AccessControlConfigT&& value) {
    SetAccessControlConfig(std::forward<AccessControlConfigT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sessionId;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  TraceFormat m_format{TraceFormat::NOT_SET};

  Aws::Vector<Aws::Utils::CryptoBuffer> m_traceDocuments;

  Aws::Vector<Aws::String> m_agentContextArns;

  Aws::Map<Aws::String, Aws::String> m_traceMetadata;

  AccessControlConfig m_accessControlConfig;
  bool m_sessionIdHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_formatHasBeenSet = false;
  bool m_traceDocumentsHasBeenSet = false;
  bool m_agentContextArnsHasBeenSet = false;
  bool m_traceMetadataHasBeenSet = false;
  bool m_accessControlConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
