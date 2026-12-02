/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/OntologyInductionStatus.h>
#include <aws/core/utils/DateTime.h>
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
 * <p>One induction in a ListOntologyInductions page. Never carries the induced
 * document.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/OntologyInductionSummary">AWS
 * API Reference</a></p>
 */
class OntologyInductionSummary {
 public:
  AWS_CONTEXT_API OntologyInductionSummary() = default;
  AWS_CONTEXT_API OntologyInductionSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API OntologyInductionSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the induction, assigned by AWS Context.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  OntologyInductionSummary& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the ontology induction.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  OntologyInductionSummary& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name the induction's ontology gets, as StartOntologyInduction took it
   * (<code>ontologyName</code>). Renaming the ontology in the AWS Context console
   * does not change this value: GetOntology and ListOntologies return its current
   * name.</p>
   */
  inline const Aws::String& GetOntologyName() const { return m_ontologyName; }
  inline bool OntologyNameHasBeenSet() const { return m_ontologyNameHasBeenSet; }
  template <typename OntologyNameT = Aws::String>
  void SetOntologyName(OntologyNameT&& value) {
    m_ontologyNameHasBeenSet = true;
    m_ontologyName = std::forward<OntologyNameT>(value);
  }
  template <typename OntologyNameT = Aws::String>
  OntologyInductionSummary& WithOntologyName(OntologyNameT&& value) {
    SetOntologyName(std::forward<OntologyNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description the induction's ontology gets
   * (<code>ontologyDescription</code>). Absent when there is none.</p>
   */
  inline const Aws::String& GetOntologyDescription() const { return m_ontologyDescription; }
  inline bool OntologyDescriptionHasBeenSet() const { return m_ontologyDescriptionHasBeenSet; }
  template <typename OntologyDescriptionT = Aws::String>
  void SetOntologyDescription(OntologyDescriptionT&& value) {
    m_ontologyDescriptionHasBeenSet = true;
    m_ontologyDescription = std::forward<OntologyDescriptionT>(value);
  }
  template <typename OntologyDescriptionT = Aws::String>
  OntologyInductionSummary& WithOntologyDescription(OntologyDescriptionT&& value) {
    SetOntologyDescription(std::forward<OntologyDescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ontology the induction created. Present exactly when the status is DRAFT:
   * the ontology is created as DRAFT, in the same step that makes the induction
   * DRAFT. Absent while INDUCING, and on a FAILED or CANCELLED induction, which
   * never has an ontology.</p>
   */
  inline const Aws::String& GetOntologyId() const { return m_ontologyId; }
  inline bool OntologyIdHasBeenSet() const { return m_ontologyIdHasBeenSet; }
  template <typename OntologyIdT = Aws::String>
  void SetOntologyId(OntologyIdT&& value) {
    m_ontologyIdHasBeenSet = true;
    m_ontologyId = std::forward<OntologyIdT>(value);
  }
  template <typename OntologyIdT = Aws::String>
  OntologyInductionSummary& WithOntologyId(OntologyIdT&& value) {
    SetOntologyId(std::forward<OntologyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of <code>ontologyId</code>. Present when it is.</p>
   */
  inline const Aws::String& GetOntologyArn() const { return m_ontologyArn; }
  inline bool OntologyArnHasBeenSet() const { return m_ontologyArnHasBeenSet; }
  template <typename OntologyArnT = Aws::String>
  void SetOntologyArn(OntologyArnT&& value) {
    m_ontologyArnHasBeenSet = true;
    m_ontologyArn = std::forward<OntologyArnT>(value);
  }
  template <typename OntologyArnT = Aws::String>
  OntologyInductionSummary& WithOntologyArn(OntologyArnT&& value) {
    SetOntologyArn(std::forward<OntologyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the ontology induction: <code>INDUCING</code> while it runs,
   * then <code>DRAFT</code> once it has created a draft ontology, or
   * <code>FAILED</code>. An induction that CancelOntologyInduction stops is
   * <code>CANCELLED</code>. <code>DRAFT</code>, <code>FAILED</code>, and
   * <code>CANCELLED</code> are final.</p>
   */
  inline OntologyInductionStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(OntologyInductionStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline OntologyInductionSummary& WithStatus(OntologyInductionStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the ontology induction was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  OntologyInductionSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the ontology induction was last updated. Set when the
   * induction is created, and updated on every change, such as a change of
   * status.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  OntologyInductionSummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_arn;

  Aws::String m_ontologyName;

  Aws::String m_ontologyDescription;

  Aws::String m_ontologyId;

  Aws::String m_ontologyArn;

  OntologyInductionStatus m_status{OntologyInductionStatus::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_idHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_ontologyNameHasBeenSet = false;
  bool m_ontologyDescriptionHasBeenSet = false;
  bool m_ontologyIdHasBeenSet = false;
  bool m_ontologyArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
