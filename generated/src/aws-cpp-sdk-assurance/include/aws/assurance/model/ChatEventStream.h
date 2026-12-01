/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ChatChunkEvent.h>
#include <aws/assurance/model/ChatErrorEvent.h>
#include <aws/assurance/model/ChatResponseEvent.h>
#include <aws/assurance/model/ChatToolCallEvent.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>Streaming union of chat events emitted during a session.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ChatEventStream">AWS
 * API Reference</a></p>
 */
class ChatEventStream {
 public:
  AWS_ASSURANCE_API ChatEventStream() = default;
  AWS_ASSURANCE_API ChatEventStream(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API ChatEventStream& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A partial streamed text chunk of the assistant response.</p>
   */
  inline const ChatChunkEvent& GetChunk() const { return m_chunk; }
  inline bool ChunkHasBeenSet() const { return m_chunkHasBeenSet; }
  template <typename ChunkT = ChatChunkEvent>
  void SetChunk(ChunkT&& value) {
    m_chunkHasBeenSet = true;
    m_chunk = std::forward<ChunkT>(value);
  }
  template <typename ChunkT = ChatChunkEvent>
  ChatEventStream& WithChunk(ChunkT&& value) {
    SetChunk(std::forward<ChunkT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An event indicating the agent invoked a tool.</p>
   */
  inline const ChatToolCallEvent& GetToolCall() const { return m_toolCall; }
  inline bool ToolCallHasBeenSet() const { return m_toolCallHasBeenSet; }
  template <typename ToolCallT = ChatToolCallEvent>
  void SetToolCall(ToolCallT&& value) {
    m_toolCallHasBeenSet = true;
    m_toolCall = std::forward<ToolCallT>(value);
  }
  template <typename ToolCallT = ChatToolCallEvent>
  ChatEventStream& WithToolCall(ToolCallT&& value) {
    SetToolCall(std::forward<ToolCallT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An event marking the end of the assistant response. Receiving this event
   * confirms that the stream completed successfully rather than being dropped.</p>
   */
  inline const ChatResponseEvent& GetResponse() const { return m_response; }
  inline bool ResponseHasBeenSet() const { return m_responseHasBeenSet; }
  template <typename ResponseT = ChatResponseEvent>
  void SetResponse(ResponseT&& value) {
    m_responseHasBeenSet = true;
    m_response = std::forward<ResponseT>(value);
  }
  template <typename ResponseT = ChatResponseEvent>
  ChatEventStream& WithResponse(ResponseT&& value) {
    SetResponse(std::forward<ResponseT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An error event in the stream. The stream carries this event when an error
   * occurs after the response has started; otherwise the operation returns a
   * standard exception.</p>
   */
  inline const ChatErrorEvent& GetError() const { return m_error; }
  inline bool ErrorHasBeenSet() const { return m_errorHasBeenSet; }
  template <typename ErrorT = ChatErrorEvent>
  void SetError(ErrorT&& value) {
    m_errorHasBeenSet = true;
    m_error = std::forward<ErrorT>(value);
  }
  template <typename ErrorT = ChatErrorEvent>
  ChatEventStream& WithError(ErrorT&& value) {
    SetError(std::forward<ErrorT>(value));
    return *this;
  }
  ///@}
 private:
  ChatChunkEvent m_chunk;

  ChatToolCallEvent m_toolCall;

  ChatResponseEvent m_response;

  ChatErrorEvent m_error;
  bool m_chunkHasBeenSet = false;
  bool m_toolCallHasBeenSet = false;
  bool m_responseHasBeenSet = false;
  bool m_errorHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
