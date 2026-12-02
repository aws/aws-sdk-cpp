/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/OntologyReference.h>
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
 * <p>The input of a task that imports ontologies into the agent context: 1 to 10
 * ontologies, imported in the order given.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ImportOntologyTaskConfiguration">AWS
 * API Reference</a></p>
 */
class ImportOntologyTaskConfiguration {
 public:
  AWS_CONTEXT_API ImportOntologyTaskConfiguration() = default;
  AWS_CONTEXT_API ImportOntologyTaskConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API ImportOntologyTaskConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ontologies to import, in import order. Each ARN can appear only once.</p>
   */
  inline const Aws::Vector<OntologyReference>& GetOntologies() const { return m_ontologies; }
  inline bool OntologiesHasBeenSet() const { return m_ontologiesHasBeenSet; }
  template <typename OntologiesT = Aws::Vector<OntologyReference>>
  void SetOntologies(OntologiesT&& value) {
    m_ontologiesHasBeenSet = true;
    m_ontologies = std::forward<OntologiesT>(value);
  }
  template <typename OntologiesT = Aws::Vector<OntologyReference>>
  ImportOntologyTaskConfiguration& WithOntologies(OntologiesT&& value) {
    SetOntologies(std::forward<OntologiesT>(value));
    return *this;
  }
  template <typename OntologiesT = OntologyReference>
  ImportOntologyTaskConfiguration& AddOntologies(OntologiesT&& value) {
    m_ontologiesHasBeenSet = true;
    m_ontologies.emplace_back(std::forward<OntologiesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<OntologyReference> m_ontologies;
  bool m_ontologiesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
