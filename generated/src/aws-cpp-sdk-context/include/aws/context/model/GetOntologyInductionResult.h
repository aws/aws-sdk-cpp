/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/OntologyInductionFailure.h>
#include <aws/context/model/OntologyInductionInputConfigSummary.h>
#include <aws/context/model/OntologyInductionStatus.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
class GetOntologyInductionResult {
 public:
  AWS_CONTEXT_API GetOntologyInductionResult() = default;
  AWS_CONTEXT_API GetOntologyInductionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CONTEXT_API GetOntologyInductionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The ID of the induction, assigned by AWS Context.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  GetOntologyInductionResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the ontology induction.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  GetOntologyInductionResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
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
  inline void SetStatus(OntologyInductionStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetOntologyInductionResult& WithStatus(OntologyInductionStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why the induction is FAILED. Absent in every other status.</p>
   */
  inline const OntologyInductionFailure& GetFailure() const { return m_failure; }
  template <typename FailureT = OntologyInductionFailure>
  void SetFailure(FailureT&& value) {
    m_failureHasBeenSet = true;
    m_failure = std::forward<FailureT>(value);
  }
  template <typename FailureT = OntologyInductionFailure>
  GetOntologyInductionResult& WithFailure(FailureT&& value) {
    SetFailure(std::forward<FailureT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name the induction's ontology gets, as StartOntologyInduction took it
   * (<code>ontologyName</code>). Once the ontology exists, its current name is
   * GetOntology's.</p>
   */
  inline const Aws::String& GetOntologyName() const { return m_ontologyName; }
  template <typename OntologyNameT = Aws::String>
  void SetOntologyName(OntologyNameT&& value) {
    m_ontologyNameHasBeenSet = true;
    m_ontologyName = std::forward<OntologyNameT>(value);
  }
  template <typename OntologyNameT = Aws::String>
  GetOntologyInductionResult& WithOntologyName(OntologyNameT&& value) {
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
  template <typename OntologyDescriptionT = Aws::String>
  void SetOntologyDescription(OntologyDescriptionT&& value) {
    m_ontologyDescriptionHasBeenSet = true;
    m_ontologyDescription = std::forward<OntologyDescriptionT>(value);
  }
  template <typename OntologyDescriptionT = Aws::String>
  GetOntologyInductionResult& WithOntologyDescription(OntologyDescriptionT&& value) {
    SetOntologyDescription(std::forward<OntologyDescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ontology the induction created. Present exactly when the status is DRAFT:
   * the ontology is created as DRAFT, in the same step that makes the induction
   * DRAFT. Absent while INDUCING, and on a FAILED or CANCELLED induction, which
   * never has an ontology. Returned even after the ontology is deleted.</p>
   */
  inline const Aws::String& GetOntologyId() const { return m_ontologyId; }
  template <typename OntologyIdT = Aws::String>
  void SetOntologyId(OntologyIdT&& value) {
    m_ontologyIdHasBeenSet = true;
    m_ontologyId = std::forward<OntologyIdT>(value);
  }
  template <typename OntologyIdT = Aws::String>
  GetOntologyInductionResult& WithOntologyId(OntologyIdT&& value) {
    SetOntologyId(std::forward<OntologyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of <code>ontologyId</code>. Present when it is.</p>
   */
  inline const Aws::String& GetOntologyArn() const { return m_ontologyArn; }
  template <typename OntologyArnT = Aws::String>
  void SetOntologyArn(OntologyArnT&& value) {
    m_ontologyArnHasBeenSet = true;
    m_ontologyArn = std::forward<OntologyArnT>(value);
  }
  template <typename OntologyArnT = Aws::String>
  GetOntologyInductionResult& WithOntologyArn(OntologyArnT&& value) {
    SetOntologyArn(std::forward<OntologyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the ontology induction was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetOntologyInductionResult& WithCreatedAt(CreatedAtT&& value) {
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
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetOntologyInductionResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The seed ontology the induction started from. Absent when started without a
   * seed. Returned in every status.</p>
   */
  inline const Aws::String& GetSeedOntologyId() const { return m_seedOntologyId; }
  template <typename SeedOntologyIdT = Aws::String>
  void SetSeedOntologyId(SeedOntologyIdT&& value) {
    m_seedOntologyIdHasBeenSet = true;
    m_seedOntologyId = std::forward<SeedOntologyIdT>(value);
  }
  template <typename SeedOntologyIdT = Aws::String>
  GetOntologyInductionResult& WithSeedOntologyId(SeedOntologyIdT&& value) {
    SetSeedOntologyId(std::forward<SeedOntologyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The prompt that the induction was started with. Absent if the induction was
   * started without a prompt.</p>
   */
  inline const Aws::String& GetPrompt() const { return m_prompt; }
  template <typename PromptT = Aws::String>
  void SetPrompt(PromptT&& value) {
    m_promptHasBeenSet = true;
    m_prompt = std::forward<PromptT>(value);
  }
  template <typename PromptT = Aws::String>
  GetOntologyInductionResult& WithPrompt(PromptT&& value) {
    SetPrompt(std::forward<PromptT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the induction was started from, without the document content.</p>
   */
  inline const OntologyInductionInputConfigSummary& GetInputConfig() const { return m_inputConfig; }
  template <typename InputConfigT = OntologyInductionInputConfigSummary>
  void SetInputConfig(InputConfigT&& value) {
    m_inputConfigHasBeenSet = true;
    m_inputConfig = std::forward<InputConfigT>(value);
  }
  template <typename InputConfigT = OntologyInductionInputConfigSummary>
  GetOntologyInductionResult& WithInputConfig(InputConfigT&& value) {
    SetInputConfig(std::forward<InputConfigT>(value));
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
  GetOntologyInductionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_id;

  Aws::String m_arn;

  OntologyInductionStatus m_status{OntologyInductionStatus::NOT_SET};

  OntologyInductionFailure m_failure;

  Aws::String m_ontologyName;

  Aws::String m_ontologyDescription;

  Aws::String m_ontologyId;

  Aws::String m_ontologyArn;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_seedOntologyId;

  Aws::String m_prompt;

  OntologyInductionInputConfigSummary m_inputConfig;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_idHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_failureHasBeenSet = false;
  bool m_ontologyNameHasBeenSet = false;
  bool m_ontologyDescriptionHasBeenSet = false;
  bool m_ontologyIdHasBeenSet = false;
  bool m_ontologyArnHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_seedOntologyIdHasBeenSet = false;
  bool m_promptHasBeenSet = false;
  bool m_inputConfigHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
