/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ConnectionType.h>
#include <aws/assurance/model/ControlReferenceDetail.h>
#include <aws/assurance/model/EvidencePurpose.h>
#include <aws/assurance/model/EvidenceStatus.h>
#include <aws/assurance/model/LinkMode.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>Summary view of an evidence item in list results.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/EvidenceSummary">AWS
 * API Reference</a></p>
 */
class EvidenceSummary {
 public:
  AWS_ASSURANCE_API EvidenceSummary() = default;
  AWS_ASSURANCE_API EvidenceSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API EvidenceSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The unique identifier of the evidence item.</p>
   */
  inline const Aws::String& GetEvidenceId() const { return m_evidenceId; }
  inline bool EvidenceIdHasBeenSet() const { return m_evidenceIdHasBeenSet; }
  template <typename EvidenceIdT = Aws::String>
  void SetEvidenceId(EvidenceIdT&& value) {
    m_evidenceIdHasBeenSet = true;
    m_evidenceId = std::forward<EvidenceIdT>(value);
  }
  template <typename EvidenceIdT = Aws::String>
  EvidenceSummary& WithEvidenceId(EvidenceIdT&& value) {
    SetEvidenceId(std::forward<EvidenceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version number of the evidence.</p>
   */
  inline int64_t GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  inline void SetVersion(int64_t value) {
    m_versionHasBeenSet = true;
    m_version = value;
  }
  inline EvidenceSummary& WithVersion(int64_t value) {
    SetVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The human-readable title of the evidence.</p>
   */
  inline const Aws::String& GetTitle() const { return m_title; }
  inline bool TitleHasBeenSet() const { return m_titleHasBeenSet; }
  template <typename TitleT = Aws::String>
  void SetTitle(TitleT&& value) {
    m_titleHasBeenSet = true;
    m_title = std::forward<TitleT>(value);
  }
  template <typename TitleT = Aws::String>
  EvidenceSummary& WithTitle(TitleT&& value) {
    SetTitle(std::forward<TitleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the project.</p>
   */
  inline const Aws::String& GetProject() const { return m_project; }
  inline bool ProjectHasBeenSet() const { return m_projectHasBeenSet; }
  template <typename ProjectT = Aws::String>
  void SetProject(ProjectT&& value) {
    m_projectHasBeenSet = true;
    m_project = std::forward<ProjectT>(value);
  }
  template <typename ProjectT = Aws::String>
  EvidenceSummary& WithProject(ProjectT&& value) {
    SetProject(std::forward<ProjectT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the evidence was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  EvidenceSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the evidence was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  EvidenceSummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current status of the evidence item.</p>
   */
  inline EvidenceStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(EvidenceStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline EvidenceSummary& WithStatus(EvidenceStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The controls this evidence is linked to.</p>
   */
  inline const Aws::Vector<ControlReferenceDetail>& GetLinkedControls() const { return m_linkedControls; }
  inline bool LinkedControlsHasBeenSet() const { return m_linkedControlsHasBeenSet; }
  template <typename LinkedControlsT = Aws::Vector<ControlReferenceDetail>>
  void SetLinkedControls(LinkedControlsT&& value) {
    m_linkedControlsHasBeenSet = true;
    m_linkedControls = std::forward<LinkedControlsT>(value);
  }
  template <typename LinkedControlsT = Aws::Vector<ControlReferenceDetail>>
  EvidenceSummary& WithLinkedControls(LinkedControlsT&& value) {
    SetLinkedControls(std::forward<LinkedControlsT>(value));
    return *this;
  }
  template <typename LinkedControlsT = ControlReferenceDetail>
  EvidenceSummary& AddLinkedControls(LinkedControlsT&& value) {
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
  inline bool UploadedByHasBeenSet() const { return m_uploadedByHasBeenSet; }
  template <typename UploadedByT = Aws::String>
  void SetUploadedBy(UploadedByT&& value) {
    m_uploadedByHasBeenSet = true;
    m_uploadedBy = std::forward<UploadedByT>(value);
  }
  template <typename UploadedByT = Aws::String>
  EvidenceSummary& WithUploadedBy(UploadedByT&& value) {
    SetUploadedBy(std::forward<UploadedByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The environment connection type used to read this reference evidence. Absent
   * for direct uploads.</p>
   */
  inline ConnectionType GetConnectionType() const { return m_connectionType; }
  inline bool ConnectionTypeHasBeenSet() const { return m_connectionTypeHasBeenSet; }
  inline void SetConnectionType(ConnectionType value) {
    m_connectionTypeHasBeenSet = true;
    m_connectionType = value;
  }
  inline EvidenceSummary& WithConnectionType(ConnectionType value) {
    SetConnectionType(value);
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
  inline bool LinkModeHasBeenSet() const { return m_linkModeHasBeenSet; }
  inline void SetLinkMode(LinkMode value) {
    m_linkModeHasBeenSet = true;
    m_linkMode = value;
  }
  inline EvidenceSummary& WithLinkMode(LinkMode value) {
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
  inline bool PurposeHasBeenSet() const { return m_purposeHasBeenSet; }
  inline void SetPurpose(EvidencePurpose value) {
    m_purposeHasBeenSet = true;
    m_purpose = value;
  }
  inline EvidenceSummary& WithPurpose(EvidencePurpose value) {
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
  inline bool LastAutoAnalysisStartedAtHasBeenSet() const { return m_lastAutoAnalysisStartedAtHasBeenSet; }
  template <typename LastAutoAnalysisStartedAtT = Aws::Utils::DateTime>
  void SetLastAutoAnalysisStartedAt(LastAutoAnalysisStartedAtT&& value) {
    m_lastAutoAnalysisStartedAtHasBeenSet = true;
    m_lastAutoAnalysisStartedAt = std::forward<LastAutoAnalysisStartedAtT>(value);
  }
  template <typename LastAutoAnalysisStartedAtT = Aws::Utils::DateTime>
  EvidenceSummary& WithLastAutoAnalysisStartedAt(LastAutoAnalysisStartedAtT&& value) {
    SetLastAutoAnalysisStartedAt(std::forward<LastAutoAnalysisStartedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_evidenceId;

  int64_t m_version{0};

  Aws::String m_title;

  Aws::String m_project;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  EvidenceStatus m_status{EvidenceStatus::NOT_SET};

  Aws::Vector<ControlReferenceDetail> m_linkedControls;

  Aws::String m_uploadedBy;

  ConnectionType m_connectionType{ConnectionType::NOT_SET};

  LinkMode m_linkMode{LinkMode::NOT_SET};

  EvidencePurpose m_purpose{EvidencePurpose::NOT_SET};

  Aws::Utils::DateTime m_lastAutoAnalysisStartedAt{};
  bool m_evidenceIdHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_titleHasBeenSet = false;
  bool m_projectHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_linkedControlsHasBeenSet = false;
  bool m_uploadedByHasBeenSet = false;
  bool m_connectionTypeHasBeenSet = false;
  bool m_linkModeHasBeenSet = false;
  bool m_purposeHasBeenSet = false;
  bool m_lastAutoAnalysisStartedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
