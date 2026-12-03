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
 * <p>An ontology to import into the agent context, and optionally the version of
 * it to import.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/OntologyReference">AWS
 * API Reference</a></p>
 */
class OntologyReference {
 public:
  AWS_CONTEXT_API OntologyReference() = default;
  AWS_CONTEXT_API OntologyReference(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API OntologyReference& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>An ontology ID or ARN, in the account that owns the agent context.</p>
   */
  inline const Aws::String& GetOntologyId() const { return m_ontologyId; }
  inline bool OntologyIdHasBeenSet() const { return m_ontologyIdHasBeenSet; }
  template <typename OntologyIdT = Aws::String>
  void SetOntologyId(OntologyIdT&& value) {
    m_ontologyIdHasBeenSet = true;
    m_ontologyId = std::forward<OntologyIdT>(value);
  }
  template <typename OntologyIdT = Aws::String>
  OntologyReference& WithOntologyId(OntologyIdT&& value) {
    SetOntologyId(std::forward<OntologyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ontology version to import. If you omit it, the task imports the
   * ontology's default version at the time the import runs.</p>
   */
  inline const Aws::String& GetOntologyVersion() const { return m_ontologyVersion; }
  inline bool OntologyVersionHasBeenSet() const { return m_ontologyVersionHasBeenSet; }
  template <typename OntologyVersionT = Aws::String>
  void SetOntologyVersion(OntologyVersionT&& value) {
    m_ontologyVersionHasBeenSet = true;
    m_ontologyVersion = std::forward<OntologyVersionT>(value);
  }
  template <typename OntologyVersionT = Aws::String>
  OntologyReference& WithOntologyVersion(OntologyVersionT&& value) {
    SetOntologyVersion(std::forward<OntologyVersionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_ontologyId;

  Aws::String m_ontologyVersion;
  bool m_ontologyIdHasBeenSet = false;
  bool m_ontologyVersionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
