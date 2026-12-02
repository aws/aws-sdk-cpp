/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/TruncatedField.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>One turn of a case: an input sent to the target and the target's response.
 * Turns are ordered by their position in the list.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/CaseTurn">AWS
 * API Reference</a></p>
 */
class CaseTurn {
 public:
  AWS_CLOUDWATCHOMNI_API CaseTurn() = default;
  AWS_CLOUDWATCHOMNI_API CaseTurn(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API CaseTurn& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The trace ID of the turn. Required on every turn of a COMPLETED case. A case
   * that didn't complete may end in turns without a trace ID, such as turns that
   * weren't run; every turn before them must have one.</p>
   */
  inline const Aws::String& GetTraceId() const { return m_traceId; }
  inline bool TraceIdHasBeenSet() const { return m_traceIdHasBeenSet; }
  template <typename TraceIdT = Aws::String>
  void SetTraceId(TraceIdT&& value) {
    m_traceIdHasBeenSet = true;
    m_traceId = std::forward<TraceIdT>(value);
  }
  template <typename TraceIdT = Aws::String>
  CaseTurn& WithTraceId(TraceIdT&& value) {
    SetTraceId(std::forward<TraceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The input sent to the target for the turn. Truncated above 16 KB (UTF-8) in
   * the case record, and then listed in truncated.</p>
   */
  inline const Aws::String& GetInput() const { return m_input; }
  inline bool InputHasBeenSet() const { return m_inputHasBeenSet; }
  template <typename InputT = Aws::String>
  void SetInput(InputT&& value) {
    m_inputHasBeenSet = true;
    m_input = std::forward<InputT>(value);
  }
  template <typename InputT = Aws::String>
  CaseTurn& WithInput(InputT&& value) {
    SetInput(std::forward<InputT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The target's response to the turn. Truncated above 16 KB (UTF-8) in the case
   * record.</p>
   */
  inline const Aws::String& GetOutput() const { return m_output; }
  inline bool OutputHasBeenSet() const { return m_outputHasBeenSet; }
  template <typename OutputT = Aws::String>
  void SetOutput(OutputT&& value) {
    m_outputHasBeenSet = true;
    m_output = std::forward<OutputT>(value);
  }
  template <typename OutputT = Aws::String>
  CaseTurn& WithOutput(OutputT&& value) {
    SetOutput(std::forward<OutputT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The fields that were truncated. List the fields shortened before sending; the
   * service adds the fields it truncates.</p>
   */
  inline const Aws::Vector<TruncatedField>& GetTruncated() const { return m_truncated; }
  inline bool TruncatedHasBeenSet() const { return m_truncatedHasBeenSet; }
  template <typename TruncatedT = Aws::Vector<TruncatedField>>
  void SetTruncated(TruncatedT&& value) {
    m_truncatedHasBeenSet = true;
    m_truncated = std::forward<TruncatedT>(value);
  }
  template <typename TruncatedT = Aws::Vector<TruncatedField>>
  CaseTurn& WithTruncated(TruncatedT&& value) {
    SetTruncated(std::forward<TruncatedT>(value));
    return *this;
  }
  inline CaseTurn& AddTruncated(TruncatedField value) {
    m_truncatedHasBeenSet = true;
    m_truncated.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_traceId;

  Aws::String m_input;

  Aws::String m_output;

  Aws::Vector<TruncatedField> m_truncated;
  bool m_traceIdHasBeenSet = false;
  bool m_inputHasBeenSet = false;
  bool m_outputHasBeenSet = false;
  bool m_truncatedHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
