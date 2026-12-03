/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/OntologyStatus.h>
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
 * <p>Identity, status, DEFAULT-version summary and type counts for one ontology,
 * ordered by ontology ID. Doesn't include the template, which can be up to
 * 2,000,000 characters. Call GetOntology for one ontology's detail.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/OntologySummary">AWS
 * API Reference</a></p>
 */
class OntologySummary {
 public:
  AWS_CONTEXT_API OntologySummary() = default;
  AWS_CONTEXT_API OntologySummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API OntologySummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the ontology, assigned by AWS Context.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  OntologySummary& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the ontology. Always present: every listed ontology is
   * customer-owned, so its ARN includes the account.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  OntologySummary& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ontology's current display name. Present on every summary: only
   * customer-owned ontologies are listed, and each has a name.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  OntologySummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description. Absent when the ontology has none.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  OntologySummary& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ontology's status. PUBLISHED for every ontology CreateOntology made.</p>
   */
  inline OntologyStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(OntologyStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline OntologySummary& WithStatus(OntologyStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the ontology last changed. Equal to its creation time until the first
   * update.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  OntologySummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The induction that made the ontology. Absent for an ontology CreateOntology
   * made.</p>
   */
  inline const Aws::String& GetOntologyInductionId() const { return m_ontologyInductionId; }
  inline bool OntologyInductionIdHasBeenSet() const { return m_ontologyInductionIdHasBeenSet; }
  template <typename OntologyInductionIdT = Aws::String>
  void SetOntologyInductionId(OntologyInductionIdT&& value) {
    m_ontologyInductionIdHasBeenSet = true;
    m_ontologyInductionId = std::forward<OntologyInductionIdT>(value);
  }
  template <typename OntologyInductionIdT = Aws::String>
  OntologySummary& WithOntologyInductionId(OntologyInductionIdT&& value) {
    SetOntologyInductionId(std::forward<OntologyInductionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current DEFAULT version. While an induced ontology is DRAFT, its version
   * 1.0.0, which has an empty template and no source until you publish the ontology
   * in the AWS Context console.</p>
   */
  inline const Aws::String& GetDefaultVersion() const { return m_defaultVersion; }
  inline bool DefaultVersionHasBeenSet() const { return m_defaultVersionHasBeenSet; }
  template <typename DefaultVersionT = Aws::String>
  void SetDefaultVersion(DefaultVersionT&& value) {
    m_defaultVersionHasBeenSet = true;
    m_defaultVersion = std::forward<DefaultVersionT>(value);
  }
  template <typename DefaultVersionT = Aws::String>
  OntologySummary& WithDefaultVersion(DefaultVersionT&& value) {
    SetDefaultVersion(std::forward<DefaultVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When that version was published as the DEFAULT. Absent while the ontology is
   * DRAFT: a DRAFT ontology stays a draft until you publish it in the AWS Context
   * console.</p>
   */
  inline const Aws::Utils::DateTime& GetPublishedAt() const { return m_publishedAt; }
  inline bool PublishedAtHasBeenSet() const { return m_publishedAtHasBeenSet; }
  template <typename PublishedAtT = Aws::Utils::DateTime>
  void SetPublishedAt(PublishedAtT&& value) {
    m_publishedAtHasBeenSet = true;
    m_publishedAt = std::forward<PublishedAtT>(value);
  }
  template <typename PublishedAtT = Aws::Utils::DateTime>
  OntologySummary& WithPublishedAt(PublishedAtT&& value) {
    SetPublishedAt(std::forward<PublishedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Number of node types in the DEFAULT version's template. Absent for an
   * ontology created before counts were stored.</p>
   */
  inline long long GetNodeTypeCount() const { return m_nodeTypeCount; }
  inline bool NodeTypeCountHasBeenSet() const { return m_nodeTypeCountHasBeenSet; }
  inline void SetNodeTypeCount(long long value) {
    m_nodeTypeCountHasBeenSet = true;
    m_nodeTypeCount = value;
  }
  inline OntologySummary& WithNodeTypeCount(long long value) {
    SetNodeTypeCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Number of edge types in the DEFAULT version's template. Absent for an
   * ontology created before counts were stored.</p>
   */
  inline long long GetEdgeTypeCount() const { return m_edgeTypeCount; }
  inline bool EdgeTypeCountHasBeenSet() const { return m_edgeTypeCountHasBeenSet; }
  inline void SetEdgeTypeCount(long long value) {
    m_edgeTypeCountHasBeenSet = true;
    m_edgeTypeCount = value;
  }
  inline OntologySummary& WithEdgeTypeCount(long long value) {
    SetEdgeTypeCount(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_arn;

  Aws::String m_name;

  Aws::String m_description;

  OntologyStatus m_status{OntologyStatus::NOT_SET};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_ontologyInductionId;

  Aws::String m_defaultVersion;

  Aws::Utils::DateTime m_publishedAt{};

  long long m_nodeTypeCount{0};

  long long m_edgeTypeCount{0};
  bool m_idHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_ontologyInductionIdHasBeenSet = false;
  bool m_defaultVersionHasBeenSet = false;
  bool m_publishedAtHasBeenSet = false;
  bool m_nodeTypeCountHasBeenSet = false;
  bool m_edgeTypeCountHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
