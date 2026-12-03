/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/ContextAgentTracesStatus.h>
#include <aws/context/model/TraceAnalysisStatus.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>An agent context's agentic trace analysis settings.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/TraceAnalysisConfig">AWS
 * API Reference</a></p>
 */
class TraceAnalysisConfig {
 public:
  AWS_CONTEXT_API TraceAnalysisConfig() = default;
  AWS_CONTEXT_API TraceAnalysisConfig(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API TraceAnalysisConfig& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Specifies whether you allow AWS Context to use <code>traceAnalysisRole</code>
   * to analyze this agent context's agent traces, and to capture its own agents'
   * traces as <code>includeContextAgentTraces</code> specifies. Defaults to
   * <code>ENABLED</code> when you set <code>traceAnalysisConfig</code> on
   * CreateAgentContext. Setting it to <code>ENABLED</code> requires
   * <code>traceAnalysisRole</code>. Setting it to <code>DISABLED</code> removes the
   * role. An agent context that has never set it reads <code>ENABLED</code> when it
   * has a <code>traceAnalysisRole</code>, and <code>DISABLED</code> otherwise.</p>
   */
  inline TraceAnalysisStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(TraceAnalysisStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline TraceAnalysisConfig& WithStatus(TraceAnalysisStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role that AWS Context assumes to access the agent context's connected
   * source data when it analyzes agent traces. The role must be in the same account
   * as the agent context. Its trust policy must allow the AWS Context service
   * principal, with <code>aws:SourceArn</code> set to the agent context's ARN and
   * <code>aws:SourceAccount</code> set to its account. You must have
   * <code>iam:PassRole</code> permission on the role to pass it to AWS Context.
   * Otherwise, the request fails with <code>AccessDeniedException</code>. Required
   * to set <code>status</code> to <code>ENABLED</code>. You can't set it while
   * <code>status</code> is <code>DISABLED</code>.</p>
   */
  inline const Aws::String& GetTraceAnalysisRole() const { return m_traceAnalysisRole; }
  inline bool TraceAnalysisRoleHasBeenSet() const { return m_traceAnalysisRoleHasBeenSet; }
  template <typename TraceAnalysisRoleT = Aws::String>
  void SetTraceAnalysisRole(TraceAnalysisRoleT&& value) {
    m_traceAnalysisRoleHasBeenSet = true;
    m_traceAnalysisRole = std::forward<TraceAnalysisRoleT>(value);
  }
  template <typename TraceAnalysisRoleT = Aws::String>
  TraceAnalysisConfig& WithTraceAnalysisRole(TraceAnalysisRoleT&& value) {
    SetTraceAnalysisRole(std::forward<TraceAnalysisRoleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether trace analysis includes traces from the agents built into
   * AWS Context, such as the retrieval agent. Uses <code>traceAnalysisRole</code>
   * and takes effect only while <code>status</code> is <code>ENABLED</code>. An
   * agent context that has never set it reads <code>ENABLED</code>.</p>
   */
  inline ContextAgentTracesStatus GetIncludeContextAgentTraces() const { return m_includeContextAgentTraces; }
  inline bool IncludeContextAgentTracesHasBeenSet() const { return m_includeContextAgentTracesHasBeenSet; }
  inline void SetIncludeContextAgentTraces(ContextAgentTracesStatus value) {
    m_includeContextAgentTracesHasBeenSet = true;
    m_includeContextAgentTraces = value;
  }
  inline TraceAnalysisConfig& WithIncludeContextAgentTraces(ContextAgentTracesStatus value) {
    SetIncludeContextAgentTraces(value);
    return *this;
  }
  ///@}
 private:
  TraceAnalysisStatus m_status{TraceAnalysisStatus::NOT_SET};

  Aws::String m_traceAnalysisRole;

  ContextAgentTracesStatus m_includeContextAgentTraces{ContextAgentTracesStatus::NOT_SET};
  bool m_statusHasBeenSet = false;
  bool m_traceAnalysisRoleHasBeenSet = false;
  bool m_includeContextAgentTracesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
