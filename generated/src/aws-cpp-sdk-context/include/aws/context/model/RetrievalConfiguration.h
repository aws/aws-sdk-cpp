/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/crt/cbor/Cbor.h>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>Bounds and configures the agent loop. The loop stops once maxIterations is
 * reached (or the service's wall-clock ceiling elapses), or earlier once the agent
 * judges the answer complete.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/RetrievalConfiguration">AWS
 * API Reference</a></p>
 */
class RetrievalConfiguration {
 public:
  AWS_CONTEXT_API RetrievalConfiguration() = default;
  AWS_CONTEXT_API RetrievalConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API RetrievalConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The maximum number of agent turns, from 2 to 50. One turn is roughly one
   * round of tool calls and their results. If you omit it, AWS Context uses 30. The
   * minimum is 2, because the agent needs at least one planning turn and one acting
   * turn.</p>
   */
  inline int64_t GetMaxIterations() const { return m_maxIterations; }
  inline bool MaxIterationsHasBeenSet() const { return m_maxIterationsHasBeenSet; }
  inline void SetMaxIterations(int64_t value) {
    m_maxIterationsHasBeenSet = true;
    m_maxIterations = value;
  }
  inline RetrievalConfiguration& WithMaxIterations(int64_t value) {
    SetMaxIterations(value);
    return *this;
  }
  ///@}
 private:
  int64_t m_maxIterations{0};
  bool m_maxIterationsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
