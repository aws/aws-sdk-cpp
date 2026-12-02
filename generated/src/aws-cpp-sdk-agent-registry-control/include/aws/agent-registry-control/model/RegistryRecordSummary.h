/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/agent-registry-control/model/CustomMetadataSchemaComplianceStatus.h>
#include <aws/agent-registry-control/model/ProvenanceSummary.h>
#include <aws/agent-registry-control/model/QuarantineStatus.h>
#include <aws/agent-registry-control/model/RecordType.h>
#include <aws/agent-registry-control/model/RegistryRecordPublisherAssociation.h>
#include <aws/agent-registry-control/model/RegistryRecordStatus.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AgentRegistryControl {
namespace Model {

/**
 * <p>A summary of a registry record returned by list operations. Contains
 * identifying and lifecycle fields but omits descriptor content.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/RegistryRecordSummary">AWS
 * API Reference</a></p>
 */
class RegistryRecordSummary {
 public:
  AWS_AGENTREGISTRYCONTROL_API RegistryRecordSummary() = default;
  AWS_AGENTREGISTRYCONTROL_API RegistryRecordSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API RegistryRecordSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the parent registry that owns the
   * record.</p>
   */
  inline const Aws::String& GetRegistryArn() const { return m_registryArn; }
  inline bool RegistryArnHasBeenSet() const { return m_registryArnHasBeenSet; }
  template <typename RegistryArnT = Aws::String>
  void SetRegistryArn(RegistryArnT&& value) {
    m_registryArnHasBeenSet = true;
    m_registryArn = std::forward<RegistryArnT>(value);
  }
  template <typename RegistryArnT = Aws::String>
  RegistryRecordSummary& WithRegistryArn(RegistryArnT&& value) {
    SetRegistryArn(std::forward<RegistryArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the registry record.</p>
   */
  inline const Aws::String& GetRecordArn() const { return m_recordArn; }
  inline bool RecordArnHasBeenSet() const { return m_recordArnHasBeenSet; }
  template <typename RecordArnT = Aws::String>
  void SetRecordArn(RecordArnT&& value) {
    m_recordArnHasBeenSet = true;
    m_recordArn = std::forward<RecordArnT>(value);
  }
  template <typename RecordArnT = Aws::String>
  RegistryRecordSummary& WithRecordArn(RecordArnT&& value) {
    SetRecordArn(std::forward<RecordArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the registry record.</p>
   */
  inline const Aws::String& GetRecordId() const { return m_recordId; }
  inline bool RecordIdHasBeenSet() const { return m_recordIdHasBeenSet; }
  template <typename RecordIdT = Aws::String>
  void SetRecordId(RecordIdT&& value) {
    m_recordIdHasBeenSet = true;
    m_recordId = std::forward<RecordIdT>(value);
  }
  template <typename RecordIdT = Aws::String>
  RegistryRecordSummary& WithRecordId(RecordIdT&& value) {
    SetRecordId(std::forward<RecordIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the registry record. Names are unique within a registry.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  RegistryRecordSummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The human-readable display name of the registry record.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  RegistryRecordSummary& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the registry record.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  RegistryRecordSummary& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the registry record, such as MCP, AGENT, SKILL, or CUSTOM.</p>
   */
  inline RecordType GetRecordType() const { return m_recordType; }
  inline bool RecordTypeHasBeenSet() const { return m_recordTypeHasBeenSet; }
  inline void SetRecordType(RecordType value) {
    m_recordTypeHasBeenSet = true;
    m_recordType = value;
  }
  inline RegistryRecordSummary& WithRecordType(RecordType value) {
    SetRecordType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version identifier of the registry record.</p>
   */
  inline const Aws::String& GetRecordVersion() const { return m_recordVersion; }
  inline bool RecordVersionHasBeenSet() const { return m_recordVersionHasBeenSet; }
  template <typename RecordVersionT = Aws::String>
  void SetRecordVersion(RecordVersionT&& value) {
    m_recordVersionHasBeenSet = true;
    m_recordVersion = std::forward<RecordVersionT>(value);
  }
  template <typename RecordVersionT = Aws::String>
  RegistryRecordSummary& WithRecordVersion(RecordVersionT&& value) {
    SetRecordVersion(std::forward<RecordVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lifecycle status of the registry record.</p>
   */
  inline RegistryRecordStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(RegistryRecordStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline RegistryRecordSummary& WithStatus(RegistryRecordStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the registry record was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  RegistryRecordSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the registry record was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  RegistryRecordSummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the registry record was created by auto-detection.
   * <code>true</code> indicates the record was automatically created by the service
   * based on the registry's auto-detection configuration; <code>false</code>
   * indicates the record was created through a control-plane API call.</p>
   */
  inline bool GetCreatedByAutoDetection() const { return m_createdByAutoDetection; }
  inline bool CreatedByAutoDetectionHasBeenSet() const { return m_createdByAutoDetectionHasBeenSet; }
  inline void SetCreatedByAutoDetection(bool value) {
    m_createdByAutoDetectionHasBeenSet = true;
    m_createdByAutoDetection = value;
  }
  inline RegistryRecordSummary& WithCreatedByAutoDetection(bool value) {
    SetCreatedByAutoDetection(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services account that created the registry
   * record.</p>
   */
  inline const Aws::String& GetCreatedBy() const { return m_createdBy; }
  inline bool CreatedByHasBeenSet() const { return m_createdByHasBeenSet; }
  template <typename CreatedByT = Aws::String>
  void SetCreatedBy(CreatedByT&& value) {
    m_createdByHasBeenSet = true;
    m_createdBy = std::forward<CreatedByT>(value);
  }
  template <typename CreatedByT = Aws::String>
  RegistryRecordSummary& WithCreatedBy(CreatedByT&& value) {
    SetCreatedBy(std::forward<CreatedByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The condensed provenance lineage for the registry record. Each entry contains
   * the source relation, source identifier, and source type of an auto-detection
   * lineage entry. Populated for records created by auto-detection.</p>
   */
  inline const Aws::Vector<ProvenanceSummary>& GetProvenanceSummaryList() const { return m_provenanceSummaryList; }
  inline bool ProvenanceSummaryListHasBeenSet() const { return m_provenanceSummaryListHasBeenSet; }
  template <typename ProvenanceSummaryListT = Aws::Vector<ProvenanceSummary>>
  void SetProvenanceSummaryList(ProvenanceSummaryListT&& value) {
    m_provenanceSummaryListHasBeenSet = true;
    m_provenanceSummaryList = std::forward<ProvenanceSummaryListT>(value);
  }
  template <typename ProvenanceSummaryListT = Aws::Vector<ProvenanceSummary>>
  RegistryRecordSummary& WithProvenanceSummaryList(ProvenanceSummaryListT&& value) {
    SetProvenanceSummaryList(std::forward<ProvenanceSummaryListT>(value));
    return *this;
  }
  template <typename ProvenanceSummaryListT = ProvenanceSummary>
  RegistryRecordSummary& AddProvenanceSummaryList(ProvenanceSummaryListT&& value) {
    m_provenanceSummaryListHasBeenSet = true;
    m_provenanceSummaryList.emplace_back(std::forward<ProvenanceSummaryListT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The association between the registry record and a publisher. Present only
   * when the registry record is associated with a publisher.</p>
   */
  inline const RegistryRecordPublisherAssociation& GetPublisherAssociation() const { return m_publisherAssociation; }
  inline bool PublisherAssociationHasBeenSet() const { return m_publisherAssociationHasBeenSet; }
  template <typename PublisherAssociationT = RegistryRecordPublisherAssociation>
  void SetPublisherAssociation(PublisherAssociationT&& value) {
    m_publisherAssociationHasBeenSet = true;
    m_publisherAssociation = std::forward<PublisherAssociationT>(value);
  }
  template <typename PublisherAssociationT = RegistryRecordPublisherAssociation>
  RegistryRecordSummary& WithPublisherAssociation(PublisherAssociationT&& value) {
    SetPublisherAssociation(std::forward<PublisherAssociationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether this record's custom metadata conforms to the registry's
   * current schema.</p>
   */
  inline CustomMetadataSchemaComplianceStatus GetCustomMetadataSchemaComplianceStatus() const {
    return m_customMetadataSchemaComplianceStatus;
  }
  inline bool CustomMetadataSchemaComplianceStatusHasBeenSet() const { return m_customMetadataSchemaComplianceStatusHasBeenSet; }
  inline void SetCustomMetadataSchemaComplianceStatus(CustomMetadataSchemaComplianceStatus value) {
    m_customMetadataSchemaComplianceStatusHasBeenSet = true;
    m_customMetadataSchemaComplianceStatus = value;
  }
  inline RegistryRecordSummary& WithCustomMetadataSchemaComplianceStatus(CustomMetadataSchemaComplianceStatus value) {
    SetCustomMetadataSchemaComplianceStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The quarantine status of the workload that the record describes. Absent when
   * the workload is not quarantined.</p>
   */
  inline QuarantineStatus GetQuarantineStatus() const { return m_quarantineStatus; }
  inline bool QuarantineStatusHasBeenSet() const { return m_quarantineStatusHasBeenSet; }
  inline void SetQuarantineStatus(QuarantineStatus value) {
    m_quarantineStatusHasBeenSet = true;
    m_quarantineStatus = value;
  }
  inline RegistryRecordSummary& WithQuarantineStatus(QuarantineStatus value) {
    SetQuarantineStatus(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_registryArn;

  Aws::String m_recordArn;

  Aws::String m_recordId;

  Aws::String m_name;

  Aws::String m_displayName;

  Aws::String m_description;

  RecordType m_recordType{RecordType::NOT_SET};

  Aws::String m_recordVersion;

  RegistryRecordStatus m_status{RegistryRecordStatus::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  bool m_createdByAutoDetection{false};

  Aws::String m_createdBy;

  Aws::Vector<ProvenanceSummary> m_provenanceSummaryList;

  RegistryRecordPublisherAssociation m_publisherAssociation;

  CustomMetadataSchemaComplianceStatus m_customMetadataSchemaComplianceStatus{CustomMetadataSchemaComplianceStatus::NOT_SET};

  QuarantineStatus m_quarantineStatus{QuarantineStatus::NOT_SET};
  bool m_registryArnHasBeenSet = false;
  bool m_recordArnHasBeenSet = false;
  bool m_recordIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_recordTypeHasBeenSet = false;
  bool m_recordVersionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_createdByAutoDetectionHasBeenSet = false;
  bool m_createdByHasBeenSet = false;
  bool m_provenanceSummaryListHasBeenSet = false;
  bool m_publisherAssociationHasBeenSet = false;
  bool m_customMetadataSchemaComplianceStatusHasBeenSet = false;
  bool m_quarantineStatusHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
