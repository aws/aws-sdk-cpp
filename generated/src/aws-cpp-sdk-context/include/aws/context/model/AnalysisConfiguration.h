/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/EmitTrace.h>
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
 * <p>Controls post-call analysis of the agent run.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AnalysisConfiguration">AWS
 * API Reference</a></p>
 */
class AnalysisConfiguration {
 public:
  AWS_CONTEXT_API AnalysisConfiguration() = default;
  AWS_CONTEXT_API AnalysisConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API AnalysisConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Specifies whether AWS Context stores this call's agent trace for asynchronous
   * analysis. Absent means ENABLED. A trace is stored only when the agent context's
   * traceAnalysisConfig also has status and includeContextAgentTraces ENABLED.</p>
   */
  inline EmitTrace GetEmitTrace() const { return m_emitTrace; }
  inline bool EmitTraceHasBeenSet() const { return m_emitTraceHasBeenSet; }
  inline void SetEmitTrace(EmitTrace value) {
    m_emitTraceHasBeenSet = true;
    m_emitTrace = value;
  }
  inline AnalysisConfiguration& WithEmitTrace(EmitTrace value) {
    SetEmitTrace(value);
    return *this;
  }
  ///@}
 private:
  EmitTrace m_emitTrace{EmitTrace::NOT_SET};
  bool m_emitTraceHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
