/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/OntologyReferenceSummary.h>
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
 * <p>The input of an <code>IMPORT_ONTOLOGY</code> task: the ontologies that the
 * task was started with.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ImportOntologyTaskSummary">AWS
 * API Reference</a></p>
 */
class ImportOntologyTaskSummary {
 public:
  AWS_CONTEXT_API ImportOntologyTaskSummary() = default;
  AWS_CONTEXT_API ImportOntologyTaskSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API ImportOntologyTaskSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ontologies that the task imports, in import order.</p>
   */
  inline const Aws::Vector<OntologyReferenceSummary>& GetOntologies() const { return m_ontologies; }
  inline bool OntologiesHasBeenSet() const { return m_ontologiesHasBeenSet; }
  template <typename OntologiesT = Aws::Vector<OntologyReferenceSummary>>
  void SetOntologies(OntologiesT&& value) {
    m_ontologiesHasBeenSet = true;
    m_ontologies = std::forward<OntologiesT>(value);
  }
  template <typename OntologiesT = Aws::Vector<OntologyReferenceSummary>>
  ImportOntologyTaskSummary& WithOntologies(OntologiesT&& value) {
    SetOntologies(std::forward<OntologiesT>(value));
    return *this;
  }
  template <typename OntologiesT = OntologyReferenceSummary>
  ImportOntologyTaskSummary& AddOntologies(OntologiesT&& value) {
    m_ontologiesHasBeenSet = true;
    m_ontologies.emplace_back(std::forward<OntologiesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<OntologyReferenceSummary> m_ontologies;
  bool m_ontologiesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
