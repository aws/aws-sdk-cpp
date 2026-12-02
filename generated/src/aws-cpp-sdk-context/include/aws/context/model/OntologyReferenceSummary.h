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
 * <p>An ontology that an <code>IMPORT_ONTOLOGY</code> task was started with, and
 * the version that was requested.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/OntologyReferenceSummary">AWS
 * API Reference</a></p>
 */
class OntologyReferenceSummary {
 public:
  AWS_CONTEXT_API OntologyReferenceSummary() = default;
  AWS_CONTEXT_API OntologyReferenceSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API OntologyReferenceSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the ontology to import.</p>
   */
  inline const Aws::String& GetOntologyArn() const { return m_ontologyArn; }
  inline bool OntologyArnHasBeenSet() const { return m_ontologyArnHasBeenSet; }
  template <typename OntologyArnT = Aws::String>
  void SetOntologyArn(OntologyArnT&& value) {
    m_ontologyArnHasBeenSet = true;
    m_ontologyArn = std::forward<OntologyArnT>(value);
  }
  template <typename OntologyArnT = Aws::String>
  OntologyReferenceSummary& WithOntologyArn(OntologyArnT&& value) {
    SetOntologyArn(std::forward<OntologyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ontology version, as requested. Absent if the request omitted it, in
   * which case the task imported the default version at the time the import ran.</p>
   */
  inline const Aws::String& GetOntologyVersion() const { return m_ontologyVersion; }
  inline bool OntologyVersionHasBeenSet() const { return m_ontologyVersionHasBeenSet; }
  template <typename OntologyVersionT = Aws::String>
  void SetOntologyVersion(OntologyVersionT&& value) {
    m_ontologyVersionHasBeenSet = true;
    m_ontologyVersion = std::forward<OntologyVersionT>(value);
  }
  template <typename OntologyVersionT = Aws::String>
  OntologyReferenceSummary& WithOntologyVersion(OntologyVersionT&& value) {
    SetOntologyVersion(std::forward<OntologyVersionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_ontologyArn;

  Aws::String m_ontologyVersion;
  bool m_ontologyArnHasBeenSet = false;
  bool m_ontologyVersionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
