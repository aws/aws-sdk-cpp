/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/Citation.h>
#include <aws/context/model/RetrievedContext.h>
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
namespace Context {
namespace Model {

/**
 * <p>The final event of a successful stream: the answer and the ranked retrieved
 * context.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AgenticRetrieveResultEvent">AWS
 * API Reference</a></p>
 */
class AgenticRetrieveResultEvent {
 public:
  AWS_CONTEXT_API AgenticRetrieveResultEvent() = default;
  AWS_CONTEXT_API AgenticRetrieveResultEvent(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API AgenticRetrieveResultEvent& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ranked, structured context that the agent assembled across all
   * iterations, without duplicates. Always present. Each entry is a graph node, a
   * graph edge, or a document.</p>
   */
  inline const Aws::Vector<RetrievedContext>& GetRetrievedContext() const { return m_retrievedContext; }
  inline bool RetrievedContextHasBeenSet() const { return m_retrievedContextHasBeenSet; }
  template <typename RetrievedContextT = Aws::Vector<RetrievedContext>>
  void SetRetrievedContext(RetrievedContextT&& value) {
    m_retrievedContextHasBeenSet = true;
    m_retrievedContext = std::forward<RetrievedContextT>(value);
  }
  template <typename RetrievedContextT = Aws::Vector<RetrievedContext>>
  AgenticRetrieveResultEvent& WithRetrievedContext(RetrievedContextT&& value) {
    SetRetrievedContext(std::forward<RetrievedContextT>(value));
    return *this;
  }
  template <typename RetrievedContextT = RetrievedContext>
  AgenticRetrieveResultEvent& AddRetrievedContext(RetrievedContextT&& value) {
    m_retrievedContextHasBeenSet = true;
    m_retrievedContext.emplace_back(std::forward<RetrievedContextT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The synthesized natural-language answer, when one was generated.</p>
   */
  inline const Aws::String& GetAnswer() const { return m_answer; }
  inline bool AnswerHasBeenSet() const { return m_answerHasBeenSet; }
  template <typename AnswerT = Aws::String>
  void SetAnswer(AnswerT&& value) {
    m_answerHasBeenSet = true;
    m_answer = std::forward<AnswerT>(value);
  }
  template <typename AnswerT = Aws::String>
  AgenticRetrieveResultEvent& WithAnswer(AnswerT&& value) {
    SetAnswer(std::forward<AnswerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Maps spans of answer to the supporting entities, when an answer was
   * generated.</p>
   */
  inline const Aws::Vector<Citation>& GetCitations() const { return m_citations; }
  inline bool CitationsHasBeenSet() const { return m_citationsHasBeenSet; }
  template <typename CitationsT = Aws::Vector<Citation>>
  void SetCitations(CitationsT&& value) {
    m_citationsHasBeenSet = true;
    m_citations = std::forward<CitationsT>(value);
  }
  template <typename CitationsT = Aws::Vector<Citation>>
  AgenticRetrieveResultEvent& WithCitations(CitationsT&& value) {
    SetCitations(std::forward<CitationsT>(value));
    return *this;
  }
  template <typename CitationsT = Citation>
  AgenticRetrieveResultEvent& AddCitations(CitationsT&& value) {
    m_citationsHasBeenSet = true;
    m_citations.emplace_back(std::forward<CitationsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<RetrievedContext> m_retrievedContext;

  Aws::String m_answer;

  Aws::Vector<Citation> m_citations;
  bool m_retrievedContextHasBeenSet = false;
  bool m_answerHasBeenSet = false;
  bool m_citationsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
