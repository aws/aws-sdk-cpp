/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ControlReferenceDetail.h>
#include <aws/assurance/model/EvidencePurpose.h>
#include <aws/assurance/model/EvidenceStatus.h>
#include <aws/assurance/model/LinkMode.h>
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
namespace Assurance {
namespace Model {
class GetEvidenceResult {
 public:
  AWS_ASSURANCE_API GetEvidenceResult() = default;
  AWS_ASSURANCE_API GetEvidenceResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ASSURANCE_API GetEvidenceResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The unique identifier of the evidence item.</p>
   */
  inline const Aws::String& GetEvidenceId() const { return m_evidenceId; }
  template <typename EvidenceIdT = Aws::String>
  void SetEvidenceId(EvidenceIdT&& value) {
    m_evidenceIdHasBeenSet = true;
    m_evidenceId = std::forward<EvidenceIdT>(value);
  }
  template <typename EvidenceIdT = Aws::String>
  GetEvidenceResult& WithEvidenceId(EvidenceIdT&& value) {
    SetEvidenceId(std::forward<EvidenceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version number of the evidence.</p>
   */
  inline int64_t GetVersion() const { return m_version; }
  inline void SetVersion(int64_t value) {
    m_versionHasBeenSet = true;
    m_version = value;
  }
  inline GetEvidenceResult& WithVersion(int64_t value) {
    SetVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The human-readable title of the evidence.</p>
   */
  inline const Aws::String& GetTitle() const { return m_title; }
  template <typename TitleT = Aws::String>
  void SetTitle(TitleT&& value) {
    m_titleHasBeenSet = true;
    m_title = std::forward<TitleT>(value);
  }
  template <typename TitleT = Aws::String>
  GetEvidenceResult& WithTitle(TitleT&& value) {
    SetTitle(std::forward<TitleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The optional description of the evidence.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  GetEvidenceResult& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the evidence was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetEvidenceResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the evidence was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetEvidenceResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lifecycle status of the evidence.</p>
   */
  inline EvidenceStatus GetStatus() const { return m_status; }
  inline void SetStatus(EvidenceStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetEvidenceResult& WithStatus(EvidenceStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The checksum of the evidence content. Uploaded and Amazon S3 evidence use
   * SHA-256. GitHub evidence uses SHA-1, because GitHub reports content hashes only
   * in SHA-1.</p>
   */
  inline const Aws::String& GetChecksum() const { return m_checksum; }
  template <typename ChecksumT = Aws::String>
  void SetChecksum(ChecksumT&& value) {
    m_checksumHasBeenSet = true;
    m_checksum = std::forward<ChecksumT>(value);
  }
  template <typename ChecksumT = Aws::String>
  GetEvidenceResult& WithChecksum(ChecksumT&& value) {
    SetChecksum(std::forward<ChecksumT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The external reference URI if this is reference-based evidence.</p>
   */
  inline const Aws::String& GetReference() const { return m_reference; }
  template <typename ReferenceT = Aws::String>
  void SetReference(ReferenceT&& value) {
    m_referenceHasBeenSet = true;
    m_reference = std::forward<ReferenceT>(value);
  }
  template <typename ReferenceT = Aws::String>
  GetEvidenceResult& WithReference(ReferenceT&& value) {
    SetReference(std::forward<ReferenceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The controls this evidence is linked to.</p>
   */
  inline const Aws::Vector<ControlReferenceDetail>& GetLinkedControls() const { return m_linkedControls; }
  template <typename LinkedControlsT = Aws::Vector<ControlReferenceDetail>>
  void SetLinkedControls(LinkedControlsT&& value) {
    m_linkedControlsHasBeenSet = true;
    m_linkedControls = std::forward<LinkedControlsT>(value);
  }
  template <typename LinkedControlsT = Aws::Vector<ControlReferenceDetail>>
  GetEvidenceResult& WithLinkedControls(LinkedControlsT&& value) {
    SetLinkedControls(std::forward<LinkedControlsT>(value));
    return *this;
  }
  template <typename LinkedControlsT = ControlReferenceDetail>
  GetEvidenceResult& AddLinkedControls(LinkedControlsT&& value) {
    m_linkedControlsHasBeenSet = true;
    m_linkedControls.emplace_back(std::forward<LinkedControlsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The principal that supplied this evidence.</p>
   */
  inline const Aws::String& GetUploadedBy() const { return m_uploadedBy; }
  template <typename UploadedByT = Aws::String>
  void SetUploadedBy(UploadedByT&& value) {
    m_uploadedByHasBeenSet = true;
    m_uploadedBy = std::forward<UploadedByT>(value);
  }
  template <typename UploadedByT = Aws::String>
  GetEvidenceResult& WithUploadedBy(UploadedByT&& value) {
    SetUploadedBy(std::forward<UploadedByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The auto-linking mode in effect for the evidence. AWS Assurance sets it when
   * you add the evidence, or sets it to <code>AUTO</code> when you start a new
   * analysis with <code>UpdateEvidence</code>.</p>
   */
  inline LinkMode GetLinkMode() const { return m_linkMode; }
  inline void SetLinkMode(LinkMode value) {
    m_linkModeHasBeenSet = true;
    m_linkMode = value;
  }
  inline GetEvidenceResult& WithLinkMode(LinkMode value) {
    SetLinkMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the evidence is for. AWS Assurance sets the purpose when you add the
   * evidence.</p>
   */
  inline EvidencePurpose GetPurpose() const { return m_purpose; }
  inline void SetPurpose(EvidencePurpose value) {
    m_purposeHasBeenSet = true;
    m_purpose = value;
  }
  inline GetEvidenceResult& WithPurpose(EvidencePurpose value) {
    SetPurpose(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the most recent automatic linking analysis of this evidence
   * version started. For the result, see <code>status</code>. This field is absent
   * if no analysis of this version has started.</p>
   */
  inline const Aws::Utils::DateTime& GetLastAutoAnalysisStartedAt() const { return m_lastAutoAnalysisStartedAt; }
  template <typename LastAutoAnalysisStartedAtT = Aws::Utils::DateTime>
  void SetLastAutoAnalysisStartedAt(LastAutoAnalysisStartedAtT&& value) {
    m_lastAutoAnalysisStartedAtHasBeenSet = true;
    m_lastAutoAnalysisStartedAt = std::forward<LastAutoAnalysisStartedAtT>(value);
  }
  template <typename LastAutoAnalysisStartedAtT = Aws::Utils::DateTime>
  GetEvidenceResult& WithLastAutoAnalysisStartedAt(LastAutoAnalysisStartedAtT&& value) {
    SetLastAutoAnalysisStartedAt(std::forward<LastAutoAnalysisStartedAtT>(value));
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
  GetEvidenceResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_evidenceId;

  int64_t m_version{0};

  Aws::String m_title;

  Aws::String m_description;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  EvidenceStatus m_status{EvidenceStatus::NOT_SET};

  Aws::String m_checksum;

  Aws::String m_reference;

  Aws::Vector<ControlReferenceDetail> m_linkedControls;

  Aws::String m_uploadedBy;

  LinkMode m_linkMode{LinkMode::NOT_SET};

  EvidencePurpose m_purpose{EvidencePurpose::NOT_SET};

  Aws::Utils::DateTime m_lastAutoAnalysisStartedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_evidenceIdHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_titleHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_checksumHasBeenSet = false;
  bool m_referenceHasBeenSet = false;
  bool m_linkedControlsHasBeenSet = false;
  bool m_uploadedByHasBeenSet = false;
  bool m_linkModeHasBeenSet = false;
  bool m_purposeHasBeenSet = false;
  bool m_lastAutoAnalysisStartedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
