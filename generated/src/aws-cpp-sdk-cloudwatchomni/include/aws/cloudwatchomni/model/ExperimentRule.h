/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/CaseCriterion.h>
#include <aws/cloudwatchomni/model/RuleSource.h>
#include <aws/cloudwatchomni/model/RunGate.h>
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
 * <p>The pass criteria for a run, set on StartExperimentRun or on the
 * PutExperimentRunResults call that creates the run.</p> <p>A case passes when
 * every case criterion holds; the run passes when every gate holds.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ExperimentRule">AWS
 * API Reference</a></p>
 */
class ExperimentRule {
 public:
  AWS_CLOUDWATCHOMNI_API ExperimentRule() = default;
  AWS_CLOUDWATCHOMNI_API ExperimentRule(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ExperimentRule& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The origin of the rule. Informational only; it does not change how the rule
   * is applied.</p>
   */
  inline RuleSource GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  inline void SetSource(RuleSource value) {
    m_sourceHasBeenSet = true;
    m_source = value;
  }
  inline ExperimentRule& WithSource(RuleSource value) {
    SetSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the rule, from 1 to 256 characters.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  ExperimentRule& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The conditions each case must meet to pass, up to 20. May be empty when the
   * rule gates only on run-level metrics.</p>
   */
  inline const Aws::Vector<CaseCriterion>& GetCaseCriteria() const { return m_caseCriteria; }
  inline bool CaseCriteriaHasBeenSet() const { return m_caseCriteriaHasBeenSet; }
  template <typename CaseCriteriaT = Aws::Vector<CaseCriterion>>
  void SetCaseCriteria(CaseCriteriaT&& value) {
    m_caseCriteriaHasBeenSet = true;
    m_caseCriteria = std::forward<CaseCriteriaT>(value);
  }
  template <typename CaseCriteriaT = Aws::Vector<CaseCriterion>>
  ExperimentRule& WithCaseCriteria(CaseCriteriaT&& value) {
    SetCaseCriteria(std::forward<CaseCriteriaT>(value));
    return *this;
  }
  template <typename CaseCriteriaT = CaseCriterion>
  ExperimentRule& AddCaseCriteria(CaseCriteriaT&& value) {
    m_caseCriteriaHasBeenSet = true;
    m_caseCriteria.emplace_back(std::forward<CaseCriteriaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run-level checks the run must meet to pass, from 1 to 20.</p>
   */
  inline const Aws::Vector<RunGate>& GetGates() const { return m_gates; }
  inline bool GatesHasBeenSet() const { return m_gatesHasBeenSet; }
  template <typename GatesT = Aws::Vector<RunGate>>
  void SetGates(GatesT&& value) {
    m_gatesHasBeenSet = true;
    m_gates = std::forward<GatesT>(value);
  }
  template <typename GatesT = Aws::Vector<RunGate>>
  ExperimentRule& WithGates(GatesT&& value) {
    SetGates(std::forward<GatesT>(value));
    return *this;
  }
  template <typename GatesT = RunGate>
  ExperimentRule& AddGates(GatesT&& value) {
    m_gatesHasBeenSet = true;
    m_gates.emplace_back(std::forward<GatesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A SHA-256 hash of the rule's caseCriteria and gates, in the form
   * sha256:&lt;64 hex digits&gt;. Output only; ignored on input. Member order and
   * explicit default values do not affect the hash; list order does.</p>
   */
  inline const Aws::String& GetContentHash() const { return m_contentHash; }
  inline bool ContentHashHasBeenSet() const { return m_contentHashHasBeenSet; }
  template <typename ContentHashT = Aws::String>
  void SetContentHash(ContentHashT&& value) {
    m_contentHashHasBeenSet = true;
    m_contentHash = std::forward<ContentHashT>(value);
  }
  template <typename ContentHashT = Aws::String>
  ExperimentRule& WithContentHash(ContentHashT&& value) {
    SetContentHash(std::forward<ContentHashT>(value));
    return *this;
  }
  ///@}
 private:
  RuleSource m_source{RuleSource::NOT_SET};

  Aws::String m_name;

  Aws::Vector<CaseCriterion> m_caseCriteria;

  Aws::Vector<RunGate> m_gates;

  Aws::String m_contentHash;
  bool m_sourceHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_caseCriteriaHasBeenSet = false;
  bool m_gatesHasBeenSet = false;
  bool m_contentHashHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
