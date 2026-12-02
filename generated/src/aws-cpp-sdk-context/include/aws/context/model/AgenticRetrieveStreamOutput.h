/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AgenticRetrieveResponseEvent.h>
#include <aws/context/model/AgenticRetrieveResultEvent.h>
#include <aws/context/model/AgenticRetrieveTraceEvent.h>
#include <aws/context/model/ResourceNotFoundException.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>Events produced during a streaming retrieval.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AgenticRetrieveStreamOutput">AWS
 * API Reference</a></p>
 */
class AgenticRetrieveStreamOutput {
 public:
  AWS_CONTEXT_API AgenticRetrieveStreamOutput() = default;
  AWS_CONTEXT_API AgenticRetrieveStreamOutput(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API AgenticRetrieveStreamOutput& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A progress event: a planning or retrieval step started, succeeded, or
   * failed.</p>
   */
  inline const AgenticRetrieveTraceEvent& GetTraceEvent() const { return m_traceEvent; }
  inline bool TraceEventHasBeenSet() const { return m_traceEventHasBeenSet; }
  template <typename TraceEventT = AgenticRetrieveTraceEvent>
  void SetTraceEvent(TraceEventT&& value) {
    m_traceEventHasBeenSet = true;
    m_traceEvent = std::forward<TraceEventT>(value);
  }
  template <typename TraceEventT = AgenticRetrieveTraceEvent>
  AgenticRetrieveStreamOutput& WithTraceEvent(TraceEventT&& value) {
    SetTraceEvent(std::forward<TraceEventT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A chunk of the generated answer. Concatenate the chunks, in the order
   * received, to get the complete answer.</p>
   */
  inline const AgenticRetrieveResponseEvent& GetResponseEvent() const { return m_responseEvent; }
  inline bool ResponseEventHasBeenSet() const { return m_responseEventHasBeenSet; }
  template <typename ResponseEventT = AgenticRetrieveResponseEvent>
  void SetResponseEvent(ResponseEventT&& value) {
    m_responseEventHasBeenSet = true;
    m_responseEvent = std::forward<ResponseEventT>(value);
  }
  template <typename ResponseEventT = AgenticRetrieveResponseEvent>
  AgenticRetrieveStreamOutput& WithResponseEvent(ResponseEventT&& value) {
    SetResponseEvent(std::forward<ResponseEventT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The final event of a successful stream: the complete answer and the context
   * retrieved for it.</p>
   */
  inline const AgenticRetrieveResultEvent& GetResult() const { return m_result; }
  inline bool ResultHasBeenSet() const { return m_resultHasBeenSet; }
  template <typename ResultT = AgenticRetrieveResultEvent>
  void SetResult(ResultT&& value) {
    m_resultHasBeenSet = true;
    m_result = std::forward<ResultT>(value);
  }
  template <typename ResultT = AgenticRetrieveResultEvent>
  AgenticRetrieveStreamOutput& WithResult(ResultT&& value) {
    SetResult(std::forward<ResultT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>You don't have sufficient access to perform this operation. The stream ends
   * after this event.</p>
   */
  inline const ContextError& GetAccessDeniedException() const { return m_accessDeniedException; }
  inline bool AccessDeniedExceptionHasBeenSet() const { return m_accessDeniedExceptionHasBeenSet; }
  template <typename AccessDeniedExceptionT = ContextError>
  void SetAccessDeniedException(AccessDeniedExceptionT&& value) {
    m_accessDeniedExceptionHasBeenSet = true;
    m_accessDeniedException = std::forward<AccessDeniedExceptionT>(value);
  }
  template <typename AccessDeniedExceptionT = ContextError>
  AgenticRetrieveStreamOutput& WithAccessDeniedException(AccessDeniedExceptionT&& value) {
    SetAccessDeniedException(std::forward<AccessDeniedExceptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A resource that the retrieval needs was not found. The stream ends after this
   * event.</p>
   */
  inline const ResourceNotFoundException& GetResourceNotFoundException() const { return m_resourceNotFoundException; }
  inline bool ResourceNotFoundExceptionHasBeenSet() const { return m_resourceNotFoundExceptionHasBeenSet; }
  template <typename ResourceNotFoundExceptionT = ResourceNotFoundException>
  void SetResourceNotFoundException(ResourceNotFoundExceptionT&& value) {
    m_resourceNotFoundExceptionHasBeenSet = true;
    m_resourceNotFoundException = std::forward<ResourceNotFoundExceptionT>(value);
  }
  template <typename ResourceNotFoundExceptionT = ResourceNotFoundException>
  AgenticRetrieveStreamOutput& WithResourceNotFoundException(ResourceNotFoundExceptionT&& value) {
    SetResourceNotFoundException(std::forward<ResourceNotFoundExceptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The retrieval failed because of an internal error. The stream ends after this
   * event.</p>
   */
  inline const ContextError& GetInternalServerException() const { return m_internalServerException; }
  inline bool InternalServerExceptionHasBeenSet() const { return m_internalServerExceptionHasBeenSet; }
  template <typename InternalServerExceptionT = ContextError>
  void SetInternalServerException(InternalServerExceptionT&& value) {
    m_internalServerExceptionHasBeenSet = true;
    m_internalServerException = std::forward<InternalServerExceptionT>(value);
  }
  template <typename InternalServerExceptionT = ContextError>
  AgenticRetrieveStreamOutput& WithInternalServerException(InternalServerExceptionT&& value) {
    SetInternalServerException(std::forward<InternalServerExceptionT>(value));
    return *this;
  }
  ///@}
 private:
  AgenticRetrieveTraceEvent m_traceEvent;

  AgenticRetrieveResponseEvent m_responseEvent;

  AgenticRetrieveResultEvent m_result;

  ContextError m_accessDeniedException;

  ResourceNotFoundException m_resourceNotFoundException;

  ContextError m_internalServerException;
  bool m_traceEventHasBeenSet = false;
  bool m_responseEventHasBeenSet = false;
  bool m_resultHasBeenSet = false;
  bool m_accessDeniedExceptionHasBeenSet = false;
  bool m_resourceNotFoundExceptionHasBeenSet = false;
  bool m_internalServerExceptionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
