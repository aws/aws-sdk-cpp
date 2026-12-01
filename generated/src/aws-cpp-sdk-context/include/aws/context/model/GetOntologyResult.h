/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/OntologySourceFormat.h>
#include <aws/context/model/OntologyStatus.h>
#include <aws/context/model/OntologyValidationIssue.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {
/**
 * <p>The resolved ontology version's metadata and template, and the ontology's
 * status. With <code>sourceFormat</code>, the response carries no template, and
 * <code>source</code> carries the version's source document, or the draft on a
 * DRAFT, with or without <code>version</code>. A DRAFT also returns
 * <code>revisionId</code>, and the draft's warnings in
 * <code>validationIssues</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/GetOntologyResponse">AWS
 * API Reference</a></p>
 */
class GetOntologyResult {
 public:
  AWS_CONTEXT_API GetOntologyResult() = default;
  AWS_CONTEXT_API GetOntologyResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CONTEXT_API GetOntologyResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The ARN of the ontology. It has no account for an AWS managed ontology, and
   * includes the account for a customer-owned one. Use it to address the same
   * ontology again.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  GetOntologyResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the ontology, in MAJOR.MINOR.PATCH form, for example
   * <code>1.0.0</code>.</p>
   */
  inline const Aws::String& GetVersion() const { return m_version; }
  template <typename VersionT = Aws::String>
  void SetVersion(VersionT&& value) {
    m_versionHasBeenSet = true;
    m_version = std::forward<VersionT>(value);
  }
  template <typename VersionT = Aws::String>
  GetOntologyResult& WithVersion(VersionT&& value) {
    SetVersion(std::forward<VersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The serialized template JSON for this version (see OntologyTemplate).</p>
   */
  inline const Aws::String& GetTemplate() const { return m_template; }
  template <typename TemplateT = Aws::String>
  void SetTemplate(TemplateT&& value) {
    m_templateHasBeenSet = true;
    m_template = std::forward<TemplateT>(value);
  }
  template <typename TemplateT = Aws::String>
  GetOntologyResult& WithTemplate(TemplateT&& value) {
    SetTemplate(std::forward<TemplateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When this version was created. Absent when the stored version carries no
   * creation time.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetOntologyResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Publish time of the DEFAULT version. Absent for non-default versions, and
   * while the ontology is DRAFT: a DRAFT ontology stays a draft until you publish it
   * in the AWS Context console.</p>
   */
  inline const Aws::Utils::DateTime& GetPublishedAt() const { return m_publishedAt; }
  template <typename PublishedAtT = Aws::Utils::DateTime>
  void SetPublishedAt(PublishedAtT&& value) {
    m_publishedAtHasBeenSet = true;
    m_publishedAt = std::forward<PublishedAtT>(value);
  }
  template <typename PublishedAtT = Aws::Utils::DateTime>
  GetOntologyResult& WithPublishedAt(PublishedAtT&& value) {
    SetPublishedAt(std::forward<PublishedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ontology's current display name. The same for every version. Absent for
   * an AWS managed ontology, which has no name, and for a customer-owned ontology
   * that was created without a name and hasn't been named since.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  GetOntologyResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ontology's description. The same for every version. Absent when the
   * ontology has none.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  GetOntologyResult& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Identifies the derivation rules that produced this template. Node ID formulas
   * don't change after a version is published.</p>
   */
  inline const Aws::String& GetDerivationVersion() const { return m_derivationVersion; }
  template <typename DerivationVersionT = Aws::String>
  void SetDerivationVersion(DerivationVersionT&& value) {
    m_derivationVersionHasBeenSet = true;
    m_derivationVersion = std::forward<DerivationVersionT>(value);
  }
  template <typename DerivationVersionT = Aws::String>
  GetOntologyResult& WithDerivationVersion(DerivationVersionT&& value) {
    SetDerivationVersion(std::forward<DerivationVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the ontology, assigned by AWS Context.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  GetOntologyResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ontology's status. PUBLISHED for every ontology CreateOntology made.
   * Check it before using the template: a DRAFT ontology stays a draft until you
   * publish it in the AWS Context console, and until then its template is the empty
   * template of version 1.0.0 and GetOntology returns the draft.</p>
   */
  inline OntologyStatus GetStatus() const { return m_status; }
  inline void SetStatus(OntologyStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetOntologyResult& WithStatus(OntologyStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the ontology itself last changed. Equal to the ontology's creation time
   * until the first update. The top-level <code>createdAt</code> (from the version
   * fields) is the returned version's creation time, not the ontology's.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetOntologyResult& WithUpdatedAt(UpdatedAtT&& value) {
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
  template <typename OntologyInductionIdT = Aws::String>
  void SetOntologyInductionId(OntologyInductionIdT&& value) {
    m_ontologyInductionIdHasBeenSet = true;
    m_ontologyInductionId = std::forward<OntologyInductionIdT>(value);
  }
  template <typename OntologyInductionIdT = Aws::String>
  GetOntologyResult& WithOntologyInductionId(OntologyInductionIdT&& value) {
    SetOntologyInductionId(std::forward<OntologyInductionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source document of the returned version, or the draft of a
   * <code>DRAFT</code> ontology, with or without <code>version</code>. Set only when
   * the request set <code>sourceFormat</code>. Absent otherwise.</p>
   */
  inline const Aws::String& GetSource() const { return m_source; }
  template <typename SourceT = Aws::String>
  void SetSource(SourceT&& value) {
    m_sourceHasBeenSet = true;
    m_source = std::forward<SourceT>(value);
  }
  template <typename SourceT = Aws::String>
  GetOntologyResult& WithSource(SourceT&& value) {
    SetSource(std::forward<SourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The format of the version's source document. On a <code>DRAFT</code>,
   * <code>TURTLE</code>, the format of the draft. Set whether or not the request
   * asked for <code>source</code>, and a <code>source</code> in the response is in
   * this format. On an AWS managed ontology, it names the format that its template
   * was derived from, but its source is never returned (see
   * <code>sourceFormat</code> on the request).</p>
   */
  inline OntologySourceFormat GetSourceFormat() const { return m_sourceFormat; }
  inline void SetSourceFormat(OntologySourceFormat value) {
    m_sourceFormatHasBeenSet = true;
    m_sourceFormat = value;
  }
  inline GetOntologyResult& WithSourceFormat(OntologySourceFormat value) {
    SetSourceFormat(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The revision of the draft. Set only for a DRAFT ontology.</p>
   */
  inline const Aws::String& GetRevisionId() const { return m_revisionId; }
  template <typename RevisionIdT = Aws::String>
  void SetRevisionId(RevisionIdT&& value) {
    m_revisionIdHasBeenSet = true;
    m_revisionId = std::forward<RevisionIdT>(value);
  }
  template <typename RevisionIdT = Aws::String>
  GetOntologyResult& WithRevisionId(RevisionIdT&& value) {
    SetRevisionId(std::forward<RevisionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Non-fatal warnings raised while deriving the returned version. On a DRAFT,
   * the warnings from deriving the draft.</p>
   */
  inline const Aws::Vector<OntologyValidationIssue>& GetValidationIssues() const { return m_validationIssues; }
  template <typename ValidationIssuesT = Aws::Vector<OntologyValidationIssue>>
  void SetValidationIssues(ValidationIssuesT&& value) {
    m_validationIssuesHasBeenSet = true;
    m_validationIssues = std::forward<ValidationIssuesT>(value);
  }
  template <typename ValidationIssuesT = Aws::Vector<OntologyValidationIssue>>
  GetOntologyResult& WithValidationIssues(ValidationIssuesT&& value) {
    SetValidationIssues(std::forward<ValidationIssuesT>(value));
    return *this;
  }
  template <typename ValidationIssuesT = OntologyValidationIssue>
  GetOntologyResult& AddValidationIssues(ValidationIssuesT&& value) {
    m_validationIssuesHasBeenSet = true;
    m_validationIssues.emplace_back(std::forward<ValidationIssuesT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetOntologyResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_arn;

  Aws::String m_version;

  Aws::String m_template;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_publishedAt{};

  Aws::String m_name;

  Aws::String m_description;

  Aws::String m_derivationVersion;

  Aws::String m_id;

  OntologyStatus m_status{OntologyStatus::NOT_SET};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_ontologyInductionId;

  Aws::String m_source;

  OntologySourceFormat m_sourceFormat{OntologySourceFormat::NOT_SET};

  Aws::String m_revisionId;

  Aws::Vector<OntologyValidationIssue> m_validationIssues;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_arnHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_templateHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_publishedAtHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_derivationVersionHasBeenSet = false;
  bool m_idHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_ontologyInductionIdHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_sourceFormatHasBeenSet = false;
  bool m_revisionIdHasBeenSet = false;
  bool m_validationIssuesHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
