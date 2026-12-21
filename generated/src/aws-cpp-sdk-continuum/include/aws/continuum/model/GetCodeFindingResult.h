/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/AffectedPackage.h>
#include <aws/continuum/model/CodeSourceRepository.h>
#include <aws/continuum/model/FindingDiscardReason.h>
#include <aws/continuum/model/FindingOcsfClass.h>
#include <aws/continuum/model/FindingPosture.h>
#include <aws/continuum/model/FindingResource.h>
#include <aws/continuum/model/FindingSeverityId.h>
#include <aws/continuum/model/FindingStatus.h>
#include <aws/continuum/model/FindingType.h>
#include <aws/continuum/model/FindingValidation.h>
#include <aws/continuum/model/FindingVulnerability.h>
#include <aws/continuum/model/NotPursuedReason.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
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
namespace Continuum {
namespace Model {
/**
 * <p>Contains the current state and details of the requested finding. Which
 * type-specific members are populated depends on <code>type</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetCodeFindingOutput">AWS
 * API Reference</a></p>
 */
class GetCodeFindingResult {
 public:
  AWS_CONTINUUM_API GetCodeFindingResult() = default;
  AWS_CONTINUUM_API GetCodeFindingResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CONTINUUM_API GetCodeFindingResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>What kind of finding this is, and who produced it.</p>
   */
  inline FindingType GetType() const { return m_type; }
  inline void SetType(FindingType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline GetCodeFindingResult& WithType(FindingType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The title.</p>
   */
  inline const Aws::String& GetTitle() const { return m_title; }
  template <typename TitleT = Aws::String>
  void SetTitle(TitleT&& value) {
    m_titleHasBeenSet = true;
    m_title = std::forward<TitleT>(value);
  }
  template <typename TitleT = Aws::String>
  GetCodeFindingResult& WithTitle(TitleT&& value) {
    SetTitle(std::forward<TitleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The severity.</p>
   */
  inline FindingSeverityId GetSeverity() const { return m_severity; }
  inline void SetSeverity(FindingSeverityId value) {
    m_severityHasBeenSet = true;
    m_severity = value;
  }
  inline GetCodeFindingResult& WithSeverity(FindingSeverityId value) {
    SetSeverity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The summary.</p>
   */
  inline const Aws::String& GetSummary() const { return m_summary; }
  template <typename SummaryT = Aws::String>
  void SetSummary(SummaryT&& value) {
    m_summaryHasBeenSet = true;
    m_summary = std::forward<SummaryT>(value);
  }
  template <typename SummaryT = Aws::String>
  GetCodeFindingResult& WithSummary(SummaryT&& value) {
    SetSummary(std::forward<SummaryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The detailed Description.</p>
   */
  inline const Aws::String& GetDetailedDescription() const { return m_detailedDescription; }
  template <typename DetailedDescriptionT = Aws::String>
  void SetDetailedDescription(DetailedDescriptionT&& value) {
    m_detailedDescriptionHasBeenSet = true;
    m_detailedDescription = std::forward<DetailedDescriptionT>(value);
  }
  template <typename DetailedDescriptionT = Aws::String>
  GetCodeFindingResult& WithDetailedDescription(DetailedDescriptionT&& value) {
    SetDetailedDescription(std::forward<DetailedDescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The category.</p>
   */
  inline const Aws::String& GetCategory() const { return m_category; }
  template <typename CategoryT = Aws::String>
  void SetCategory(CategoryT&& value) {
    m_categoryHasBeenSet = true;
    m_category = std::forward<CategoryT>(value);
  }
  template <typename CategoryT = Aws::String>
  GetCodeFindingResult& WithCategory(CategoryT&& value) {
    SetCategory(std::forward<CategoryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The sub Category.</p>
   */
  inline const Aws::String& GetSubCategory() const { return m_subCategory; }
  template <typename SubCategoryT = Aws::String>
  void SetSubCategory(SubCategoryT&& value) {
    m_subCategoryHasBeenSet = true;
    m_subCategory = std::forward<SubCategoryT>(value);
  }
  template <typename SubCategoryT = Aws::String>
  GetCodeFindingResult& WithSubCategory(SubCategoryT&& value) {
    SetSubCategory(std::forward<SubCategoryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cwe Ids.</p>
   */
  inline const Aws::Vector<Aws::String>& GetCweIds() const { return m_cweIds; }
  template <typename CweIdsT = Aws::Vector<Aws::String>>
  void SetCweIds(CweIdsT&& value) {
    m_cweIdsHasBeenSet = true;
    m_cweIds = std::forward<CweIdsT>(value);
  }
  template <typename CweIdsT = Aws::Vector<Aws::String>>
  GetCodeFindingResult& WithCweIds(CweIdsT&& value) {
    SetCweIds(std::forward<CweIdsT>(value));
    return *this;
  }
  template <typename CweIdsT = Aws::String>
  GetCodeFindingResult& AddCweIds(CweIdsT&& value) {
    m_cweIdsHasBeenSet = true;
    m_cweIds.emplace_back(std::forward<CweIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The owasp Category.</p>
   */
  inline const Aws::String& GetOwaspCategory() const { return m_owaspCategory; }
  template <typename OwaspCategoryT = Aws::String>
  void SetOwaspCategory(OwaspCategoryT&& value) {
    m_owaspCategoryHasBeenSet = true;
    m_owaspCategory = std::forward<OwaspCategoryT>(value);
  }
  template <typename OwaspCategoryT = Aws::String>
  GetCodeFindingResult& WithOwaspCategory(OwaspCategoryT&& value) {
    SetOwaspCategory(std::forward<OwaspCategoryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The mitigation.</p>
   */
  inline const Aws::String& GetMitigation() const { return m_mitigation; }
  template <typename MitigationT = Aws::String>
  void SetMitigation(MitigationT&& value) {
    m_mitigationHasBeenSet = true;
    m_mitigation = std::forward<MitigationT>(value);
  }
  template <typename MitigationT = Aws::String>
  GetCodeFindingResult& WithMitigation(MitigationT&& value) {
    SetMitigation(std::forward<MitigationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The file Path.</p>
   */
  inline const Aws::String& GetFilePath() const { return m_filePath; }
  template <typename FilePathT = Aws::String>
  void SetFilePath(FilePathT&& value) {
    m_filePathHasBeenSet = true;
    m_filePath = std::forward<FilePathT>(value);
  }
  template <typename FilePathT = Aws::String>
  GetCodeFindingResult& WithFilePath(FilePathT&& value) {
    SetFilePath(std::forward<FilePathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The line Number.</p>
   */
  inline int GetLineNumber() const { return m_lineNumber; }
  inline void SetLineNumber(int value) {
    m_lineNumberHasBeenSet = true;
    m_lineNumber = value;
  }
  inline GetCodeFindingResult& WithLineNumber(int value) {
    SetLineNumber(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the cve.</p>
   */
  inline const Aws::String& GetCveId() const { return m_cveId; }
  template <typename CveIdT = Aws::String>
  void SetCveId(CveIdT&& value) {
    m_cveIdHasBeenSet = true;
    m_cveId = std::forward<CveIdT>(value);
  }
  template <typename CveIdT = Aws::String>
  GetCodeFindingResult& WithCveId(CveIdT&& value) {
    SetCveId(std::forward<CveIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cvss Base Score.</p>
   */
  inline double GetCvssBaseScore() const { return m_cvssBaseScore; }
  inline void SetCvssBaseScore(double value) {
    m_cvssBaseScoreHasBeenSet = true;
    m_cvssBaseScore = value;
  }
  inline GetCodeFindingResult& WithCvssBaseScore(double value) {
    SetCvssBaseScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The affected Packages.</p>
   */
  inline const Aws::Vector<AffectedPackage>& GetAffectedPackages() const { return m_affectedPackages; }
  template <typename AffectedPackagesT = Aws::Vector<AffectedPackage>>
  void SetAffectedPackages(AffectedPackagesT&& value) {
    m_affectedPackagesHasBeenSet = true;
    m_affectedPackages = std::forward<AffectedPackagesT>(value);
  }
  template <typename AffectedPackagesT = Aws::Vector<AffectedPackage>>
  GetCodeFindingResult& WithAffectedPackages(AffectedPackagesT&& value) {
    SetAffectedPackages(std::forward<AffectedPackagesT>(value));
    return *this;
  }
  template <typename AffectedPackagesT = AffectedPackage>
  GetCodeFindingResult& AddAffectedPackages(AffectedPackagesT&& value) {
    m_affectedPackagesHasBeenSet = true;
    m_affectedPackages.emplace_back(std::forward<AffectedPackagesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The vulnerable Code.</p>
   */
  inline const Aws::String& GetVulnerableCode() const { return m_vulnerableCode; }
  template <typename VulnerableCodeT = Aws::String>
  void SetVulnerableCode(VulnerableCodeT&& value) {
    m_vulnerableCodeHasBeenSet = true;
    m_vulnerableCode = std::forward<VulnerableCodeT>(value);
  }
  template <typename VulnerableCodeT = Aws::String>
  GetCodeFindingResult& WithVulnerableCode(VulnerableCodeT&& value) {
    SetVulnerableCode(std::forward<VulnerableCodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The relevant Inputs.</p>
   */
  inline const Aws::Vector<Aws::String>& GetRelevantInputs() const { return m_relevantInputs; }
  template <typename RelevantInputsT = Aws::Vector<Aws::String>>
  void SetRelevantInputs(RelevantInputsT&& value) {
    m_relevantInputsHasBeenSet = true;
    m_relevantInputs = std::forward<RelevantInputsT>(value);
  }
  template <typename RelevantInputsT = Aws::Vector<Aws::String>>
  GetCodeFindingResult& WithRelevantInputs(RelevantInputsT&& value) {
    SetRelevantInputs(std::forward<RelevantInputsT>(value));
    return *this;
  }
  template <typename RelevantInputsT = Aws::String>
  GetCodeFindingResult& AddRelevantInputs(RelevantInputsT&& value) {
    m_relevantInputsHasBeenSet = true;
    m_relevantInputs.emplace_back(std::forward<RelevantInputsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The steps To Reproduce.</p>
   */
  inline const Aws::Vector<Aws::String>& GetStepsToReproduce() const { return m_stepsToReproduce; }
  template <typename StepsToReproduceT = Aws::Vector<Aws::String>>
  void SetStepsToReproduce(StepsToReproduceT&& value) {
    m_stepsToReproduceHasBeenSet = true;
    m_stepsToReproduce = std::forward<StepsToReproduceT>(value);
  }
  template <typename StepsToReproduceT = Aws::Vector<Aws::String>>
  GetCodeFindingResult& WithStepsToReproduce(StepsToReproduceT&& value) {
    SetStepsToReproduce(std::forward<StepsToReproduceT>(value));
    return *this;
  }
  template <typename StepsToReproduceT = Aws::String>
  GetCodeFindingResult& AddStepsToReproduce(StepsToReproduceT&& value) {
    m_stepsToReproduceHasBeenSet = true;
    m_stepsToReproduce.emplace_back(std::forward<StepsToReproduceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The validator's assessment. Absent when no validation ran.</p>
   */
  inline const FindingValidation& GetValidation() const { return m_validation; }
  template <typename ValidationT = FindingValidation>
  void SetValidation(ValidationT&& value) {
    m_validationHasBeenSet = true;
    m_validation = std::forward<ValidationT>(value);
  }
  template <typename ValidationT = FindingValidation>
  GetCodeFindingResult& WithValidation(ValidationT&& value) {
    SetValidation(std::forward<ValidationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The end Line.</p>
   */
  inline int GetEndLine() const { return m_endLine; }
  inline void SetEndLine(int value) {
    m_endLineHasBeenSet = true;
    m_endLine = value;
  }
  inline GetCodeFindingResult& WithEndLine(int value) {
    SetEndLine(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The mitre Techniques.</p>
   */
  inline const Aws::Vector<Aws::String>& GetMitreTechniques() const { return m_mitreTechniques; }
  template <typename MitreTechniquesT = Aws::Vector<Aws::String>>
  void SetMitreTechniques(MitreTechniquesT&& value) {
    m_mitreTechniquesHasBeenSet = true;
    m_mitreTechniques = std::forward<MitreTechniquesT>(value);
  }
  template <typename MitreTechniquesT = Aws::Vector<Aws::String>>
  GetCodeFindingResult& WithMitreTechniques(MitreTechniquesT&& value) {
    SetMitreTechniques(std::forward<MitreTechniquesT>(value));
    return *this;
  }
  template <typename MitreTechniquesT = Aws::String>
  GetCodeFindingResult& AddMitreTechniques(MitreTechniquesT&& value) {
    m_mitreTechniquesHasBeenSet = true;
    m_mitreTechniques.emplace_back(std::forward<MitreTechniquesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The remediation References.</p>
   */
  inline const Aws::Vector<Aws::String>& GetRemediationReferences() const { return m_remediationReferences; }
  template <typename RemediationReferencesT = Aws::Vector<Aws::String>>
  void SetRemediationReferences(RemediationReferencesT&& value) {
    m_remediationReferencesHasBeenSet = true;
    m_remediationReferences = std::forward<RemediationReferencesT>(value);
  }
  template <typename RemediationReferencesT = Aws::Vector<Aws::String>>
  GetCodeFindingResult& WithRemediationReferences(RemediationReferencesT&& value) {
    SetRemediationReferences(std::forward<RemediationReferencesT>(value));
    return *this;
  }
  template <typename RemediationReferencesT = Aws::String>
  GetCodeFindingResult& AddRemediationReferences(RemediationReferencesT&& value) {
    m_remediationReferencesHasBeenSet = true;
    m_remediationReferences.emplace_back(std::forward<RemediationReferencesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ocsf Class.</p>
   */
  inline FindingOcsfClass GetOcsfClass() const { return m_ocsfClass; }
  inline void SetOcsfClass(FindingOcsfClass value) {
    m_ocsfClassHasBeenSet = true;
    m_ocsfClass = value;
  }
  inline GetCodeFindingResult& WithOcsfClass(FindingOcsfClass value) {
    SetOcsfClass(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ocsf Schema Version.</p>
   */
  inline const Aws::String& GetOcsfSchemaVersion() const { return m_ocsfSchemaVersion; }
  template <typename OcsfSchemaVersionT = Aws::String>
  void SetOcsfSchemaVersion(OcsfSchemaVersionT&& value) {
    m_ocsfSchemaVersionHasBeenSet = true;
    m_ocsfSchemaVersion = std::forward<OcsfSchemaVersionT>(value);
  }
  template <typename OcsfSchemaVersionT = Aws::String>
  GetCodeFindingResult& WithOcsfSchemaVersion(OcsfSchemaVersionT&& value) {
    SetOcsfSchemaVersion(std::forward<OcsfSchemaVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The product Name.</p>
   */
  inline const Aws::String& GetProductName() const { return m_productName; }
  template <typename ProductNameT = Aws::String>
  void SetProductName(ProductNameT&& value) {
    m_productNameHasBeenSet = true;
    m_productName = std::forward<ProductNameT>(value);
  }
  template <typename ProductNameT = Aws::String>
  GetCodeFindingResult& WithProductName(ProductNameT&& value) {
    SetProductName(std::forward<ProductNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The product Vendor Name.</p>
   */
  inline const Aws::String& GetProductVendorName() const { return m_productVendorName; }
  template <typename ProductVendorNameT = Aws::String>
  void SetProductVendorName(ProductVendorNameT&& value) {
    m_productVendorNameHasBeenSet = true;
    m_productVendorName = std::forward<ProductVendorNameT>(value);
  }
  template <typename ProductVendorNameT = Aws::String>
  GetCodeFindingResult& WithProductVendorName(ProductVendorNameT&& value) {
    SetProductVendorName(std::forward<ProductVendorNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The product Version.</p>
   */
  inline const Aws::String& GetProductVersion() const { return m_productVersion; }
  template <typename ProductVersionT = Aws::String>
  void SetProductVersion(ProductVersionT&& value) {
    m_productVersionHasBeenSet = true;
    m_productVersion = std::forward<ProductVersionT>(value);
  }
  template <typename ProductVersionT = Aws::String>
  GetCodeFindingResult& WithProductVersion(ProductVersionT&& value) {
    SetProductVersion(std::forward<ProductVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source Status.</p>
   */
  inline const Aws::String& GetSourceStatus() const { return m_sourceStatus; }
  template <typename SourceStatusT = Aws::String>
  void SetSourceStatus(SourceStatusT&& value) {
    m_sourceStatusHasBeenSet = true;
    m_sourceStatus = std::forward<SourceStatusT>(value);
  }
  template <typename SourceStatusT = Aws::String>
  GetCodeFindingResult& WithSourceStatus(SourceStatusT&& value) {
    SetSourceStatus(std::forward<SourceStatusT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the source Status.</p>
   */
  inline int GetSourceStatusId() const { return m_sourceStatusId; }
  inline void SetSourceStatusId(int value) {
    m_sourceStatusIdHasBeenSet = true;
    m_sourceStatusId = value;
  }
  inline GetCodeFindingResult& WithSourceStatusId(int value) {
    SetSourceStatusId(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The first Seen At.</p>
   */
  inline const Aws::Utils::DateTime& GetFirstSeenAt() const { return m_firstSeenAt; }
  template <typename FirstSeenAtT = Aws::Utils::DateTime>
  void SetFirstSeenAt(FirstSeenAtT&& value) {
    m_firstSeenAtHasBeenSet = true;
    m_firstSeenAt = std::forward<FirstSeenAtT>(value);
  }
  template <typename FirstSeenAtT = Aws::Utils::DateTime>
  GetCodeFindingResult& WithFirstSeenAt(FirstSeenAtT&& value) {
    SetFirstSeenAt(std::forward<FirstSeenAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The finding Types.</p>
   */
  inline const Aws::Vector<Aws::String>& GetFindingTypes() const { return m_findingTypes; }
  template <typename FindingTypesT = Aws::Vector<Aws::String>>
  void SetFindingTypes(FindingTypesT&& value) {
    m_findingTypesHasBeenSet = true;
    m_findingTypes = std::forward<FindingTypesT>(value);
  }
  template <typename FindingTypesT = Aws::Vector<Aws::String>>
  GetCodeFindingResult& WithFindingTypes(FindingTypesT&& value) {
    SetFindingTypes(std::forward<FindingTypesT>(value));
    return *this;
  }
  template <typename FindingTypesT = Aws::String>
  GetCodeFindingResult& AddFindingTypes(FindingTypesT&& value) {
    m_findingTypesHasBeenSet = true;
    m_findingTypes.emplace_back(std::forward<FindingTypesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The vulnerabilities.</p>
   */
  inline const Aws::Vector<FindingVulnerability>& GetVulnerabilities() const { return m_vulnerabilities; }
  template <typename VulnerabilitiesT = Aws::Vector<FindingVulnerability>>
  void SetVulnerabilities(VulnerabilitiesT&& value) {
    m_vulnerabilitiesHasBeenSet = true;
    m_vulnerabilities = std::forward<VulnerabilitiesT>(value);
  }
  template <typename VulnerabilitiesT = Aws::Vector<FindingVulnerability>>
  GetCodeFindingResult& WithVulnerabilities(VulnerabilitiesT&& value) {
    SetVulnerabilities(std::forward<VulnerabilitiesT>(value));
    return *this;
  }
  template <typename VulnerabilitiesT = FindingVulnerability>
  GetCodeFindingResult& AddVulnerabilities(VulnerabilitiesT&& value) {
    m_vulnerabilitiesHasBeenSet = true;
    m_vulnerabilities.emplace_back(std::forward<VulnerabilitiesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resources.</p>
   */
  inline const Aws::Vector<FindingResource>& GetResources() const { return m_resources; }
  template <typename ResourcesT = Aws::Vector<FindingResource>>
  void SetResources(ResourcesT&& value) {
    m_resourcesHasBeenSet = true;
    m_resources = std::forward<ResourcesT>(value);
  }
  template <typename ResourcesT = Aws::Vector<FindingResource>>
  GetCodeFindingResult& WithResources(ResourcesT&& value) {
    SetResources(std::forward<ResourcesT>(value));
    return *this;
  }
  template <typename ResourcesT = FindingResource>
  GetCodeFindingResult& AddResources(ResourcesT&& value) {
    m_resourcesHasBeenSet = true;
    m_resources.emplace_back(std::forward<ResourcesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The compliance posture, for an Application Security Posture Finding. Absent
   * for a vulnerability finding.</p>
   */
  inline const FindingPosture& GetPosture() const { return m_posture; }
  template <typename PostureT = FindingPosture>
  void SetPosture(PostureT&& value) {
    m_postureHasBeenSet = true;
    m_posture = std::forward<PostureT>(value);
  }
  template <typename PostureT = FindingPosture>
  GetCodeFindingResult& WithPosture(PostureT&& value) {
    SetPosture(std::forward<PostureT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the finding.</p>
   */
  inline const Aws::String& GetFindingId() const { return m_findingId; }
  template <typename FindingIdT = Aws::String>
  void SetFindingId(FindingIdT&& value) {
    m_findingIdHasBeenSet = true;
    m_findingId = std::forward<FindingIdT>(value);
  }
  template <typename FindingIdT = Aws::String>
  GetCodeFindingResult& WithFindingId(FindingIdT&& value) {
    SetFindingId(std::forward<FindingIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the finding.</p>
   */
  inline const Aws::String& GetFindingArn() const { return m_findingArn; }
  template <typename FindingArnT = Aws::String>
  void SetFindingArn(FindingArnT&& value) {
    m_findingArnHasBeenSet = true;
    m_findingArn = std::forward<FindingArnT>(value);
  }
  template <typename FindingArnT = Aws::String>
  GetCodeFindingResult& WithFindingArn(FindingArnT&& value) {
    SetFindingArn(std::forward<FindingArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the environment.</p>
   */
  inline const Aws::String& GetEnvironmentId() const { return m_environmentId; }
  template <typename EnvironmentIdT = Aws::String>
  void SetEnvironmentId(EnvironmentIdT&& value) {
    m_environmentIdHasBeenSet = true;
    m_environmentId = std::forward<EnvironmentIdT>(value);
  }
  template <typename EnvironmentIdT = Aws::String>
  GetCodeFindingResult& WithEnvironmentId(EnvironmentIdT&& value) {
    SetEnvironmentId(std::forward<EnvironmentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source.</p>
   */
  inline const Aws::String& GetSource() const { return m_source; }
  template <typename SourceT = Aws::String>
  void SetSource(SourceT&& value) {
    m_sourceHasBeenSet = true;
    m_source = std::forward<SourceT>(value);
  }
  template <typename SourceT = Aws::String>
  GetCodeFindingResult& WithSource(SourceT&& value) {
    SetSource(std::forward<SourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the source Finding.</p>
   */
  inline const Aws::String& GetSourceFindingId() const { return m_sourceFindingId; }
  template <typename SourceFindingIdT = Aws::String>
  void SetSourceFindingId(SourceFindingIdT&& value) {
    m_sourceFindingIdHasBeenSet = true;
    m_sourceFindingId = std::forward<SourceFindingIdT>(value);
  }
  template <typename SourceFindingIdT = Aws::String>
  GetCodeFindingResult& WithSourceFindingId(SourceFindingIdT&& value) {
    SetSourceFindingId(std::forward<SourceFindingIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reported At.</p>
   */
  inline const Aws::Utils::DateTime& GetReportedAt() const { return m_reportedAt; }
  template <typename ReportedAtT = Aws::Utils::DateTime>
  void SetReportedAt(ReportedAtT&& value) {
    m_reportedAtHasBeenSet = true;
    m_reportedAt = std::forward<ReportedAtT>(value);
  }
  template <typename ReportedAtT = Aws::Utils::DateTime>
  GetCodeFindingResult& WithReportedAt(ReportedAtT&& value) {
    SetReportedAt(std::forward<ReportedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lifecycle status of a finding as it moves through Continuum's processing
   * pipeline. CONFIRMED, DISCARDED, and NOT_PURSUED are terminal states. A CONFIRMED
   * finding is associated with an issue, which owns the subsequent remediation
   * lifecycle. The finding's own status doesn't change after that.</p>
   */
  inline FindingStatus GetStatus() const { return m_status; }
  inline void SetStatus(FindingStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetCodeFindingResult& WithStatus(FindingStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status Updated At.</p>
   */
  inline const Aws::Utils::DateTime& GetStatusUpdatedAt() const { return m_statusUpdatedAt; }
  template <typename StatusUpdatedAtT = Aws::Utils::DateTime>
  void SetStatusUpdatedAt(StatusUpdatedAtT&& value) {
    m_statusUpdatedAtHasBeenSet = true;
    m_statusUpdatedAt = std::forward<StatusUpdatedAtT>(value);
  }
  template <typename StatusUpdatedAtT = Aws::Utils::DateTime>
  GetCodeFindingResult& WithStatusUpdatedAt(StatusUpdatedAtT&& value) {
    SetStatusUpdatedAt(std::forward<StatusUpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the resource was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetCodeFindingResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the scan Run.</p>
   */
  inline const Aws::String& GetScanRunId() const { return m_scanRunId; }
  template <typename ScanRunIdT = Aws::String>
  void SetScanRunId(ScanRunIdT&& value) {
    m_scanRunIdHasBeenSet = true;
    m_scanRunId = std::forward<ScanRunIdT>(value);
  }
  template <typename ScanRunIdT = Aws::String>
  GetCodeFindingResult& WithScanRunId(ScanRunIdT&& value) {
    SetScanRunId(std::forward<ScanRunIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status Message.</p>
   */
  inline const Aws::String& GetStatusMessage() const { return m_statusMessage; }
  template <typename StatusMessageT = Aws::String>
  void SetStatusMessage(StatusMessageT&& value) {
    m_statusMessageHasBeenSet = true;
    m_statusMessage = std::forward<StatusMessageT>(value);
  }
  template <typename StatusMessageT = Aws::String>
  GetCodeFindingResult& WithStatusMessage(StatusMessageT&& value) {
    SetStatusMessage(std::forward<StatusMessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why a finding was not escalated into an issue. Present only when status is
   * DISCARDED.</p>
   */
  inline FindingDiscardReason GetDiscardReason() const { return m_discardReason; }
  inline void SetDiscardReason(FindingDiscardReason value) {
    m_discardReasonHasBeenSet = true;
    m_discardReason = value;
  }
  inline GetCodeFindingResult& WithDiscardReason(FindingDiscardReason value) {
    SetDiscardReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The discard Reasoning.</p>
   */
  inline const Aws::String& GetDiscardReasoning() const { return m_discardReasoning; }
  template <typename DiscardReasoningT = Aws::String>
  void SetDiscardReasoning(DiscardReasoningT&& value) {
    m_discardReasoningHasBeenSet = true;
    m_discardReasoning = std::forward<DiscardReasoningT>(value);
  }
  template <typename DiscardReasoningT = Aws::String>
  GetCodeFindingResult& WithDiscardReasoning(DiscardReasoningT&& value) {
    SetDiscardReasoning(std::forward<DiscardReasoningT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the duplicate Of Issue.</p>
   */
  inline const Aws::String& GetDuplicateOfIssueId() const { return m_duplicateOfIssueId; }
  template <typename DuplicateOfIssueIdT = Aws::String>
  void SetDuplicateOfIssueId(DuplicateOfIssueIdT&& value) {
    m_duplicateOfIssueIdHasBeenSet = true;
    m_duplicateOfIssueId = std::forward<DuplicateOfIssueIdT>(value);
  }
  template <typename DuplicateOfIssueIdT = Aws::String>
  GetCodeFindingResult& WithDuplicateOfIssueId(DuplicateOfIssueIdT&& value) {
    SetDuplicateOfIssueId(std::forward<DuplicateOfIssueIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the created Issue.</p>
   */
  inline const Aws::String& GetCreatedIssueId() const { return m_createdIssueId; }
  template <typename CreatedIssueIdT = Aws::String>
  void SetCreatedIssueId(CreatedIssueIdT&& value) {
    m_createdIssueIdHasBeenSet = true;
    m_createdIssueId = std::forward<CreatedIssueIdT>(value);
  }
  template <typename CreatedIssueIdT = Aws::String>
  GetCodeFindingResult& WithCreatedIssueId(CreatedIssueIdT&& value) {
    SetCreatedIssueId(std::forward<CreatedIssueIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The completed At.</p>
   */
  inline const Aws::Utils::DateTime& GetCompletedAt() const { return m_completedAt; }
  template <typename CompletedAtT = Aws::Utils::DateTime>
  void SetCompletedAt(CompletedAtT&& value) {
    m_completedAtHasBeenSet = true;
    m_completedAt = std::forward<CompletedAtT>(value);
  }
  template <typename CompletedAtT = Aws::Utils::DateTime>
  GetCodeFindingResult& WithCompletedAt(CompletedAtT&& value) {
    SetCompletedAt(std::forward<CompletedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The historical repository or archive this item came from. Absent when source
   * lineage is not yet pinned, or when older records cannot be resolved. Absence
   * means unknown, not the currently configured repository. An issue carries its
   * primary finding's source; all sourced members must have compatible repository
   * provenance.</p>
   */
  inline const CodeSourceRepository& GetSourceRepository() const { return m_sourceRepository; }
  template <typename SourceRepositoryT = CodeSourceRepository>
  void SetSourceRepository(SourceRepositoryT&& value) {
    m_sourceRepositoryHasBeenSet = true;
    m_sourceRepository = std::forward<SourceRepositoryT>(value);
  }
  template <typename SourceRepositoryT = CodeSourceRepository>
  GetCodeFindingResult& WithSourceRepository(SourceRepositoryT&& value) {
    SetSourceRepository(std::forward<SourceRepositoryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>May be present when status is NOT_PURSUED: why Continuum did not pursue it.
   * Only findings submitted with CreateCodeFinding are returned when not pursued, so
   * in practice FOCUS_MODE.</p>
   */
  inline NotPursuedReason GetNotPursuedReason() const { return m_notPursuedReason; }
  inline void SetNotPursuedReason(NotPursuedReason value) {
    m_notPursuedReasonHasBeenSet = true;
    m_notPursuedReason = value;
  }
  inline GetCodeFindingResult& WithNotPursuedReason(NotPursuedReason value) {
    SetNotPursuedReason(value);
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
  GetCodeFindingResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  FindingType m_type{FindingType::NOT_SET};

  Aws::String m_title;

  FindingSeverityId m_severity{FindingSeverityId::NOT_SET};

  Aws::String m_summary;

  Aws::String m_detailedDescription;

  Aws::String m_category;

  Aws::String m_subCategory;

  Aws::Vector<Aws::String> m_cweIds;

  Aws::String m_owaspCategory;

  Aws::String m_mitigation;

  Aws::String m_filePath;

  int m_lineNumber{0};

  Aws::String m_cveId;

  double m_cvssBaseScore{0.0};

  Aws::Vector<AffectedPackage> m_affectedPackages;

  Aws::String m_vulnerableCode;

  Aws::Vector<Aws::String> m_relevantInputs;

  Aws::Vector<Aws::String> m_stepsToReproduce;

  FindingValidation m_validation;

  int m_endLine{0};

  Aws::Vector<Aws::String> m_mitreTechniques;

  Aws::Vector<Aws::String> m_remediationReferences;

  FindingOcsfClass m_ocsfClass{FindingOcsfClass::NOT_SET};

  Aws::String m_ocsfSchemaVersion;

  Aws::String m_productName;

  Aws::String m_productVendorName;

  Aws::String m_productVersion;

  Aws::String m_sourceStatus;

  int m_sourceStatusId{0};

  Aws::Utils::DateTime m_firstSeenAt{};

  Aws::Vector<Aws::String> m_findingTypes;

  Aws::Vector<FindingVulnerability> m_vulnerabilities;

  Aws::Vector<FindingResource> m_resources;

  FindingPosture m_posture;

  Aws::String m_findingId;

  Aws::String m_findingArn;

  Aws::String m_environmentId;

  Aws::String m_source;

  Aws::String m_sourceFindingId;

  Aws::Utils::DateTime m_reportedAt{};

  FindingStatus m_status{FindingStatus::NOT_SET};

  Aws::Utils::DateTime m_statusUpdatedAt{};

  Aws::Utils::DateTime m_createdAt{};

  Aws::String m_scanRunId;

  Aws::String m_statusMessage;

  FindingDiscardReason m_discardReason{FindingDiscardReason::NOT_SET};

  Aws::String m_discardReasoning;

  Aws::String m_duplicateOfIssueId;

  Aws::String m_createdIssueId;

  Aws::Utils::DateTime m_completedAt{};

  CodeSourceRepository m_sourceRepository;

  NotPursuedReason m_notPursuedReason{NotPursuedReason::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_typeHasBeenSet = false;
  bool m_titleHasBeenSet = false;
  bool m_severityHasBeenSet = false;
  bool m_summaryHasBeenSet = false;
  bool m_detailedDescriptionHasBeenSet = false;
  bool m_categoryHasBeenSet = false;
  bool m_subCategoryHasBeenSet = false;
  bool m_cweIdsHasBeenSet = false;
  bool m_owaspCategoryHasBeenSet = false;
  bool m_mitigationHasBeenSet = false;
  bool m_filePathHasBeenSet = false;
  bool m_lineNumberHasBeenSet = false;
  bool m_cveIdHasBeenSet = false;
  bool m_cvssBaseScoreHasBeenSet = false;
  bool m_affectedPackagesHasBeenSet = false;
  bool m_vulnerableCodeHasBeenSet = false;
  bool m_relevantInputsHasBeenSet = false;
  bool m_stepsToReproduceHasBeenSet = false;
  bool m_validationHasBeenSet = false;
  bool m_endLineHasBeenSet = false;
  bool m_mitreTechniquesHasBeenSet = false;
  bool m_remediationReferencesHasBeenSet = false;
  bool m_ocsfClassHasBeenSet = false;
  bool m_ocsfSchemaVersionHasBeenSet = false;
  bool m_productNameHasBeenSet = false;
  bool m_productVendorNameHasBeenSet = false;
  bool m_productVersionHasBeenSet = false;
  bool m_sourceStatusHasBeenSet = false;
  bool m_sourceStatusIdHasBeenSet = false;
  bool m_firstSeenAtHasBeenSet = false;
  bool m_findingTypesHasBeenSet = false;
  bool m_vulnerabilitiesHasBeenSet = false;
  bool m_resourcesHasBeenSet = false;
  bool m_postureHasBeenSet = false;
  bool m_findingIdHasBeenSet = false;
  bool m_findingArnHasBeenSet = false;
  bool m_environmentIdHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_sourceFindingIdHasBeenSet = false;
  bool m_reportedAtHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusUpdatedAtHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_scanRunIdHasBeenSet = false;
  bool m_statusMessageHasBeenSet = false;
  bool m_discardReasonHasBeenSet = false;
  bool m_discardReasoningHasBeenSet = false;
  bool m_duplicateOfIssueIdHasBeenSet = false;
  bool m_createdIssueIdHasBeenSet = false;
  bool m_completedAtHasBeenSet = false;
  bool m_sourceRepositoryHasBeenSet = false;
  bool m_notPursuedReasonHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
