/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/agent-registry-control/model/CustomMetadataSchemaComplianceStatus.h>
#include <aws/agent-registry-control/model/Descriptors.h>
#include <aws/agent-registry-control/model/Provenance.h>
#include <aws/agent-registry-control/model/QuarantineStatus.h>
#include <aws/agent-registry-control/model/RecordType.h>
#include <aws/agent-registry-control/model/RegistryRecordArtifactDownload.h>
#include <aws/agent-registry-control/model/RegistryRecordPublisherAssociation.h>
#include <aws/agent-registry-control/model/RegistryRecordStatus.h>
#include <aws/agent-registry-control/model/RegistryRecordSynchronizedSource.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/Document.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace AgentRegistryControl {
namespace Model {
/**
 * <p>Response structure for retrieving a registry record</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/GetRegistryRecordResponse">AWS
 * API Reference</a></p>
 */
class GetRegistryRecordResult {
 public:
  AWS_AGENTREGISTRYCONTROL_API GetRegistryRecordResult() = default;
  AWS_AGENTREGISTRYCONTROL_API GetRegistryRecordResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AGENTREGISTRYCONTROL_API GetRegistryRecordResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the parent registry that owns the
   * record.</p>
   */
  inline const Aws::String& GetRegistryArn() const { return m_registryArn; }
  template <typename RegistryArnT = Aws::String>
  void SetRegistryArn(RegistryArnT&& value) {
    m_registryArnHasBeenSet = true;
    m_registryArn = std::forward<RegistryArnT>(value);
  }
  template <typename RegistryArnT = Aws::String>
  GetRegistryRecordResult& WithRegistryArn(RegistryArnT&& value) {
    SetRegistryArn(std::forward<RegistryArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the registry record.</p>
   */
  inline const Aws::String& GetRecordArn() const { return m_recordArn; }
  template <typename RecordArnT = Aws::String>
  void SetRecordArn(RecordArnT&& value) {
    m_recordArnHasBeenSet = true;
    m_recordArn = std::forward<RecordArnT>(value);
  }
  template <typename RecordArnT = Aws::String>
  GetRegistryRecordResult& WithRecordArn(RecordArnT&& value) {
    SetRecordArn(std::forward<RecordArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the registry record.</p>
   */
  inline const Aws::String& GetRecordId() const { return m_recordId; }
  template <typename RecordIdT = Aws::String>
  void SetRecordId(RecordIdT&& value) {
    m_recordIdHasBeenSet = true;
    m_recordId = std::forward<RecordIdT>(value);
  }
  template <typename RecordIdT = Aws::String>
  GetRegistryRecordResult& WithRecordId(RecordIdT&& value) {
    SetRecordId(std::forward<RecordIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the registry record. Names are unique within a registry.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  GetRegistryRecordResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The human-readable display name of the registry record.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  GetRegistryRecordResult& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the registry record.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  GetRegistryRecordResult& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the registry record, such as MCP, AGENT, SKILL, or CUSTOM.</p>
   */
  inline RecordType GetRecordType() const { return m_recordType; }
  inline void SetRecordType(RecordType value) {
    m_recordTypeHasBeenSet = true;
    m_recordType = value;
  }
  inline GetRegistryRecordResult& WithRecordType(RecordType value) {
    SetRecordType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The typed descriptors that define the content of the registry record. For a
   * skill record with a skill package or a synchronized source,
   * <code>skillMd.data</code> contains the SKILL.md that the registry took from the
   * package or the source.</p>
   */
  inline const Descriptors& GetDescriptors() const { return m_descriptors; }
  template <typename DescriptorsT = Descriptors>
  void SetDescriptors(DescriptorsT&& value) {
    m_descriptorsHasBeenSet = true;
    m_descriptors = std::forward<DescriptorsT>(value);
  }
  template <typename DescriptorsT = Descriptors>
  GetRegistryRecordResult& WithDescriptors(DescriptorsT&& value) {
    SetDescriptors(std::forward<DescriptorsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version identifier of the registry record.</p>
   */
  inline const Aws::String& GetRecordVersion() const { return m_recordVersion; }
  template <typename RecordVersionT = Aws::String>
  void SetRecordVersion(RecordVersionT&& value) {
    m_recordVersionHasBeenSet = true;
    m_recordVersion = std::forward<RecordVersionT>(value);
  }
  template <typename RecordVersionT = Aws::String>
  GetRegistryRecordResult& WithRecordVersion(RecordVersionT&& value) {
    SetRecordVersion(std::forward<RecordVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lifecycle status of the registry record.</p>
   */
  inline RegistryRecordStatus GetStatus() const { return m_status; }
  inline void SetStatus(RegistryRecordStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetRegistryRecordResult& WithStatus(RegistryRecordStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the registry record was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetRegistryRecordResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the registry record was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetRegistryRecordResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current status. Typically populated when the status
   * indicates a failure state.</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  GetRegistryRecordResult& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The provenance lineage entries for the registry record. Populated for records
   * created by auto-detection; each entry identifies the upstream source that the
   * record was detected from.</p>
   */
  inline const Aws::Vector<Provenance>& GetProvenance() const { return m_provenance; }
  template <typename ProvenanceT = Aws::Vector<Provenance>>
  void SetProvenance(ProvenanceT&& value) {
    m_provenanceHasBeenSet = true;
    m_provenance = std::forward<ProvenanceT>(value);
  }
  template <typename ProvenanceT = Aws::Vector<Provenance>>
  GetRegistryRecordResult& WithProvenance(ProvenanceT&& value) {
    SetProvenance(std::forward<ProvenanceT>(value));
    return *this;
  }
  template <typename ProvenanceT = Provenance>
  GetRegistryRecordResult& AddProvenance(ProvenanceT&& value) {
    m_provenanceHasBeenSet = true;
    m_provenance.emplace_back(std::forward<ProvenanceT>(value));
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
  inline void SetCreatedByAutoDetection(bool value) {
    m_createdByAutoDetectionHasBeenSet = true;
    m_createdByAutoDetection = value;
  }
  inline GetRegistryRecordResult& WithCreatedByAutoDetection(bool value) {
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
  template <typename CreatedByT = Aws::String>
  void SetCreatedBy(CreatedByT&& value) {
    m_createdByHasBeenSet = true;
    m_createdBy = std::forward<CreatedByT>(value);
  }
  template <typename CreatedByT = Aws::String>
  GetRegistryRecordResult& WithCreatedBy(CreatedByT&& value) {
    SetCreatedBy(std::forward<CreatedByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The custom metadata attached to this registry record. Values are strings
   * (maximum 128 characters) or booleans.</p>
   */
  inline Aws::Utils::DocumentView GetCustomMetadata() const { return m_customMetadata; }
  template <typename CustomMetadataT = Aws::Utils::Document>
  void SetCustomMetadata(CustomMetadataT&& value) {
    m_customMetadataHasBeenSet = true;
    m_customMetadata = std::forward<CustomMetadataT>(value);
  }
  template <typename CustomMetadataT = Aws::Utils::Document>
  GetRegistryRecordResult& WithCustomMetadata(CustomMetadataT&& value) {
    SetCustomMetadata(std::forward<CustomMetadataT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether this record's custom metadata conforms to the registry's
   * current schema. This status is computed at read time against the latest
   * schema.</p>
   */
  inline CustomMetadataSchemaComplianceStatus GetCustomMetadataSchemaComplianceStatus() const {
    return m_customMetadataSchemaComplianceStatus;
  }
  inline void SetCustomMetadataSchemaComplianceStatus(CustomMetadataSchemaComplianceStatus value) {
    m_customMetadataSchemaComplianceStatusHasBeenSet = true;
    m_customMetadataSchemaComplianceStatus = value;
  }
  inline GetRegistryRecordResult& WithCustomMetadataSchemaComplianceStatus(CustomMetadataSchemaComplianceStatus value) {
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
  inline void SetQuarantineStatus(QuarantineStatus value) {
    m_quarantineStatusHasBeenSet = true;
    m_quarantineStatus = value;
  }
  inline GetRegistryRecordResult& WithQuarantineStatus(QuarantineStatus value) {
    SetQuarantineStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services account ID that quarantined the workload.</p>
   */
  inline const Aws::String& GetQuarantinedBy() const { return m_quarantinedBy; }
  template <typename QuarantinedByT = Aws::String>
  void SetQuarantinedBy(QuarantinedByT&& value) {
    m_quarantinedByHasBeenSet = true;
    m_quarantinedBy = std::forward<QuarantinedByT>(value);
  }
  template <typename QuarantinedByT = Aws::String>
  GetRegistryRecordResult& WithQuarantinedBy(QuarantinedByT&& value) {
    SetQuarantinedBy(std::forward<QuarantinedByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the workload was quarantined.</p>
   */
  inline const Aws::Utils::DateTime& GetQuarantinedAt() const { return m_quarantinedAt; }
  template <typename QuarantinedAtT = Aws::Utils::DateTime>
  void SetQuarantinedAt(QuarantinedAtT&& value) {
    m_quarantinedAtHasBeenSet = true;
    m_quarantinedAt = std::forward<QuarantinedAtT>(value);
  }
  template <typename QuarantinedAtT = Aws::Utils::DateTime>
  GetRegistryRecordResult& WithQuarantinedAt(QuarantinedAtT&& value) {
    SetQuarantinedAt(std::forward<QuarantinedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the account in <code>quarantinedBy</code> gave for the
   * quarantine.</p>
   */
  inline const Aws::String& GetQuarantineReason() const { return m_quarantineReason; }
  template <typename QuarantineReasonT = Aws::String>
  void SetQuarantineReason(QuarantineReasonT&& value) {
    m_quarantineReasonHasBeenSet = true;
    m_quarantineReason = std::forward<QuarantineReasonT>(value);
  }
  template <typename QuarantineReasonT = Aws::String>
  GetRegistryRecordResult& WithQuarantineReason(QuarantineReasonT&& value) {
    SetQuarantineReason(std::forward<QuarantineReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The association between the registry record and a publisher. Present only
   * when the registry record is associated with a publisher.</p>
   */
  inline const RegistryRecordPublisherAssociation& GetPublisherAssociation() const { return m_publisherAssociation; }
  template <typename PublisherAssociationT = RegistryRecordPublisherAssociation>
  void SetPublisherAssociation(PublisherAssociationT&& value) {
    m_publisherAssociationHasBeenSet = true;
    m_publisherAssociation = std::forward<PublisherAssociationT>(value);
  }
  template <typename PublisherAssociationT = RegistryRecordPublisherAssociation>
  GetRegistryRecordResult& WithPublisherAssociation(PublisherAssociationT&& value) {
    SetPublisherAssociation(std::forward<PublisherAssociationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The skill package of the record's latest revision, including a revision in
   * <code>DRAFT</code> or <code>PENDING_APPROVAL</code> status, as a download URL
   * and a SHA-256 checksum. While an update of the record is in progress or after it
   * fails, this is the last package that passed validation, unless the update
   * switches between an uploaded package and a synchronized one: then it is absent
   * until the update succeeds. Absent while the record is being created or after its
   * creation fails, and when the record has no package, for example when its content
   * is inline or it synchronizes only SKILL.md.</p>
   */
  inline const RegistryRecordArtifactDownload& GetArtifact() const { return m_artifact; }
  template <typename ArtifactT = RegistryRecordArtifactDownload>
  void SetArtifact(ArtifactT&& value) {
    m_artifactHasBeenSet = true;
    m_artifact = std::forward<ArtifactT>(value);
  }
  template <typename ArtifactT = RegistryRecordArtifactDownload>
  GetRegistryRecordResult& WithArtifact(ArtifactT&& value) {
    SetArtifact(std::forward<ArtifactT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source that the registry last synchronized the record's skill content
   * from, including when the registry read the source and which version it read.
   * Absent until the first successful synchronization, and after an update replaces
   * the synchronized content, for example with an uploaded package. A failed
   * synchronization leaves this member unchanged. After you change the source, this
   * member shows the previous source until the registry successfully synchronizes
   * from the new source.</p>
   */
  inline const RegistryRecordSynchronizedSource& GetSynchronizedSource() const { return m_synchronizedSource; }
  template <typename SynchronizedSourceT = RegistryRecordSynchronizedSource>
  void SetSynchronizedSource(SynchronizedSourceT&& value) {
    m_synchronizedSourceHasBeenSet = true;
    m_synchronizedSource = std::forward<SynchronizedSourceT>(value);
  }
  template <typename SynchronizedSourceT = RegistryRecordSynchronizedSource>
  GetRegistryRecordResult& WithSynchronizedSource(SynchronizedSourceT&& value) {
    SetSynchronizedSource(std::forward<SynchronizedSourceT>(value));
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
  GetRegistryRecordResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_registryArn;

  Aws::String m_recordArn;

  Aws::String m_recordId;

  Aws::String m_name;

  Aws::String m_displayName;

  Aws::String m_description;

  RecordType m_recordType{RecordType::NOT_SET};

  Descriptors m_descriptors;

  Aws::String m_recordVersion;

  RegistryRecordStatus m_status{RegistryRecordStatus::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_statusReason;

  Aws::Vector<Provenance> m_provenance;

  bool m_createdByAutoDetection{false};

  Aws::String m_createdBy;

  Aws::Utils::Document m_customMetadata;

  CustomMetadataSchemaComplianceStatus m_customMetadataSchemaComplianceStatus{CustomMetadataSchemaComplianceStatus::NOT_SET};

  QuarantineStatus m_quarantineStatus{QuarantineStatus::NOT_SET};

  Aws::String m_quarantinedBy;

  Aws::Utils::DateTime m_quarantinedAt{};

  Aws::String m_quarantineReason;

  RegistryRecordPublisherAssociation m_publisherAssociation;

  RegistryRecordArtifactDownload m_artifact;

  RegistryRecordSynchronizedSource m_synchronizedSource;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_registryArnHasBeenSet = false;
  bool m_recordArnHasBeenSet = false;
  bool m_recordIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_recordTypeHasBeenSet = false;
  bool m_descriptorsHasBeenSet = false;
  bool m_recordVersionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_provenanceHasBeenSet = false;
  bool m_createdByAutoDetectionHasBeenSet = false;
  bool m_createdByHasBeenSet = false;
  bool m_customMetadataHasBeenSet = false;
  bool m_customMetadataSchemaComplianceStatusHasBeenSet = false;
  bool m_quarantineStatusHasBeenSet = false;
  bool m_quarantinedByHasBeenSet = false;
  bool m_quarantinedAtHasBeenSet = false;
  bool m_quarantineReasonHasBeenSet = false;
  bool m_publisherAssociationHasBeenSet = false;
  bool m_artifactHasBeenSet = false;
  bool m_synchronizedSourceHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
