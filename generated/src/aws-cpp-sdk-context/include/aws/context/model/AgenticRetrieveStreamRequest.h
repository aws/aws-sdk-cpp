/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AgenticRetrieveStreamHandler.h>
#include <aws/context/model/AnalysisConfiguration.h>
#include <aws/context/model/Message.h>
#include <aws/context/model/StreamRetrievalConfiguration.h>
#include <aws/core/utils/event/EventStreamDecoder.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 * <p>A question to answer against an agent context, and optional settings for how
 * the answer is retrieved.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AgenticRetrieveStreamRequest">AWS
 * API Reference</a></p>
 */
class AgenticRetrieveStreamRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API AgenticRetrieveStreamRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AgenticRetrieveStream"; }

  inline virtual bool HasEventStreamResponse() const override { return true; }
  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  /**
   * Underlying Event Stream Decoder.
   */
  inline Aws::Utils::Event::EventStreamDecoder& GetEventStreamDecoder() { return m_decoder; }

  /**
   * Underlying Event Stream Handler which is used to define callback functions.
   */
  inline AgenticRetrieveStreamHandler& GetEventStreamHandler() { return m_handler; }

  /**
   * Underlying Event Stream Handler which is used to define callback functions.
   */
  inline void SetEventStreamHandler(const AgenticRetrieveStreamHandler& value) {
    m_handler = value;
    m_decoder.ResetEventStreamHandler(&m_handler);
  }

  /**
   * Underlying Event Stream Handler which is used to define callback functions.
   */
  inline AgenticRetrieveStreamRequest& WithEventStreamHandler(const AgenticRetrieveStreamHandler& value) {
    SetEventStreamHandler(value);
    return *this;
  }

  ///@{
  /**
   * <p>The agent context to retrieve from, by its ID or ARN.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  inline bool AgentContextIdHasBeenSet() const { return m_agentContextIdHasBeenSet; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  AgenticRetrieveStreamRequest& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The conversation, as an ordered list of turns. A single-question caller sends
   * one user message. The list carries multi-turn history so a follow-up resolves
   * against earlier turns.</p>
   */
  inline const Aws::Vector<Message>& GetMessages() const { return m_messages; }
  inline bool MessagesHasBeenSet() const { return m_messagesHasBeenSet; }
  template <typename MessagesT = Aws::Vector<Message>>
  void SetMessages(MessagesT&& value) {
    m_messagesHasBeenSet = true;
    m_messages = std::forward<MessagesT>(value);
  }
  template <typename MessagesT = Aws::Vector<Message>>
  AgenticRetrieveStreamRequest& WithMessages(MessagesT&& value) {
    SetMessages(std::forward<MessagesT>(value));
    return *this;
  }
  template <typename MessagesT = Message>
  AgenticRetrieveStreamRequest& AddMessages(MessagesT&& value) {
    m_messagesHasBeenSet = true;
    m_messages.emplace_back(std::forward<MessagesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional. A key that you supply to group related calls, for example the turns
   * of one conversation, for trace storage and analysis. Grouping is per account,
   * across agent contexts, so use a value that is unique to each conversation.</p>
   */
  inline const Aws::String& GetSessionId() const { return m_sessionId; }
  inline bool SessionIdHasBeenSet() const { return m_sessionIdHasBeenSet; }
  template <typename SessionIdT = Aws::String>
  void SetSessionId(SessionIdT&& value) {
    m_sessionIdHasBeenSet = true;
    m_sessionId = std::forward<SessionIdT>(value);
  }
  template <typename SessionIdT = Aws::String>
  AgenticRetrieveStreamRequest& WithSessionId(SessionIdT&& value) {
    SetSessionId(std::forward<SessionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional controls for post-call analysis of the retrieval: whether its trace
   * is stored for analysis. Trace events are streamed either way.</p>
   */
  inline const AnalysisConfiguration& GetAnalysisConfiguration() const { return m_analysisConfiguration; }
  inline bool AnalysisConfigurationHasBeenSet() const { return m_analysisConfigurationHasBeenSet; }
  template <typename AnalysisConfigurationT = AnalysisConfiguration>
  void SetAnalysisConfiguration(AnalysisConfigurationT&& value) {
    m_analysisConfigurationHasBeenSet = true;
    m_analysisConfiguration = std::forward<AnalysisConfigurationT>(value);
  }
  template <typename AnalysisConfigurationT = AnalysisConfiguration>
  AgenticRetrieveStreamRequest& WithAnalysisConfiguration(AnalysisConfigurationT&& value) {
    SetAnalysisConfiguration(std::forward<AnalysisConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional bounds and configuration for the agent loop.</p>
   */
  inline const StreamRetrievalConfiguration& GetRetrievalConfiguration() const { return m_retrievalConfiguration; }
  inline bool RetrievalConfigurationHasBeenSet() const { return m_retrievalConfigurationHasBeenSet; }
  template <typename RetrievalConfigurationT = StreamRetrievalConfiguration>
  void SetRetrievalConfiguration(RetrievalConfigurationT&& value) {
    m_retrievalConfigurationHasBeenSet = true;
    m_retrievalConfiguration = std::forward<RetrievalConfigurationT>(value);
  }
  template <typename RetrievalConfigurationT = StreamRetrievalConfiguration>
  AgenticRetrieveStreamRequest& WithRetrievalConfiguration(RetrievalConfigurationT&& value) {
    SetRetrievalConfiguration(std::forward<RetrievalConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentContextId;

  Aws::Vector<Message> m_messages;

  Aws::String m_sessionId;

  AnalysisConfiguration m_analysisConfiguration;

  StreamRetrievalConfiguration m_retrievalConfiguration;
  AgenticRetrieveStreamHandler m_handler;
  Aws::Utils::Event::EventStreamDecoder m_decoder{Utils::Event::EventStreamDecoder(&m_handler)};

  bool m_agentContextIdHasBeenSet = false;
  bool m_messagesHasBeenSet = false;
  bool m_sessionIdHasBeenSet = false;
  bool m_analysisConfigurationHasBeenSet = false;
  bool m_retrievalConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
