/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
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
 * <p>A single ontology mapping entry within a ConnectionMapping. Contains the
 * ontology identifier.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/OntologyMapping">AWS
 * API Reference</a></p>
 */
class OntologyMapping {
 public:
  AWS_CONTEXT_API OntologyMapping() = default;
  AWS_CONTEXT_API OntologyMapping(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API OntologyMapping& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ontology that this mapping targets, by its ID or ARN.</p>
   */
  inline const Aws::String& GetOntologyId() const { return m_ontologyId; }
  inline bool OntologyIdHasBeenSet() const { return m_ontologyIdHasBeenSet; }
  template <typename OntologyIdT = Aws::String>
  void SetOntologyId(OntologyIdT&& value) {
    m_ontologyIdHasBeenSet = true;
    m_ontologyId = std::forward<OntologyIdT>(value);
  }
  template <typename OntologyIdT = Aws::String>
  OntologyMapping& WithOntologyId(OntologyIdT&& value) {
    SetOntologyId(std::forward<OntologyIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_ontologyId;
  bool m_ontologyIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
