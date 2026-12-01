/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/AssessmentStatus.h>
#include <aws/assurance/model/AssessmentTrigger.h>
#include <aws/assurance/model/OrganizationSummary.h>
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
namespace Assurance {
namespace Model {
class GetAssessmentResult {
 public:
  AWS_ASSURANCE_API GetAssessmentResult() = default;
  AWS_ASSURANCE_API GetAssessmentResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ASSURANCE_API GetAssessmentResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The identifier of the assessment.</p>
   */
  inline const Aws::String& GetAssessmentId() const { return m_assessmentId; }
  template <typename AssessmentIdT = Aws::String>
  void SetAssessmentId(AssessmentIdT&& value) {
    m_assessmentIdHasBeenSet = true;
    m_assessmentId = std::forward<AssessmentIdT>(value);
  }
  template <typename AssessmentIdT = Aws::String>
  GetAssessmentResult& WithAssessmentId(AssessmentIdT&& value) {
    SetAssessmentId(std::forward<AssessmentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the governance environment the assessment belongs to.</p>
   */
  inline const Aws::String& GetEnvironment() const { return m_environment; }
  template <typename EnvironmentT = Aws::String>
  void SetEnvironment(EnvironmentT&& value) {
    m_environmentHasBeenSet = true;
    m_environment = std::forward<EnvironmentT>(value);
  }
  template <typename EnvironmentT = Aws::String>
  GetAssessmentResult& WithEnvironment(EnvironmentT&& value) {
    SetEnvironment(std::forward<EnvironmentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the compliance framework.</p>
   */
  inline const Aws::String& GetFramework() const { return m_framework; }
  template <typename FrameworkT = Aws::String>
  void SetFramework(FrameworkT&& value) {
    m_frameworkHasBeenSet = true;
    m_framework = std::forward<FrameworkT>(value);
  }
  template <typename FrameworkT = Aws::String>
  GetAssessmentResult& WithFramework(FrameworkT&& value) {
    SetFramework(std::forward<FrameworkT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the compliance framework.</p>
   */
  inline const Aws::String& GetFrameworkVersion() const { return m_frameworkVersion; }
  template <typename FrameworkVersionT = Aws::String>
  void SetFrameworkVersion(FrameworkVersionT&& value) {
    m_frameworkVersionHasBeenSet = true;
    m_frameworkVersion = std::forward<FrameworkVersionT>(value);
  }
  template <typename FrameworkVersionT = Aws::String>
  GetAssessmentResult& WithFrameworkVersion(FrameworkVersionT&& value) {
    SetFrameworkVersion(std::forward<FrameworkVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The control identifier. Optional. If omitted, the operation applies to the
   * full framework.</p>
   */
  inline const Aws::String& GetControlId() const { return m_controlId; }
  template <typename ControlIdT = Aws::String>
  void SetControlId(ControlIdT&& value) {
    m_controlIdHasBeenSet = true;
    m_controlId = std::forward<ControlIdT>(value);
  }
  template <typename ControlIdT = Aws::String>
  GetAssessmentResult& WithControlId(ControlIdT&& value) {
    SetControlId(std::forward<ControlIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the project.</p>
   */
  inline const Aws::String& GetProject() const { return m_project; }
  template <typename ProjectT = Aws::String>
  void SetProject(ProjectT&& value) {
    m_projectHasBeenSet = true;
    m_project = std::forward<ProjectT>(value);
  }
  template <typename ProjectT = Aws::String>
  GetAssessmentResult& WithProject(ProjectT&& value) {
    SetProject(std::forward<ProjectT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The canonical state of the assessment.</p>
   */
  inline AssessmentStatus GetStatus() const { return m_status; }
  inline void SetStatus(AssessmentStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetAssessmentResult& WithStatus(AssessmentStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The detailed result of the assessment.</p>
   */
  inline const Aws::String& GetResult() const { return m_result; }
  template <typename ResultT = Aws::String>
  void SetResult(ResultT&& value) {
    m_resultHasBeenSet = true;
    m_result = std::forward<ResultT>(value);
  }
  template <typename ResultT = Aws::String>
  GetAssessmentResult& WithResult(ResultT&& value) {
    SetResult(std::forward<ResultT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The numeric percentage score of the assessment outcome.</p>
   */
  inline double GetOutcomePercentage() const { return m_outcomePercentage; }
  inline void SetOutcomePercentage(double value) {
    m_outcomePercentageHasBeenSet = true;
    m_outcomePercentage = value;
  }
  inline GetAssessmentResult& WithOutcomePercentage(double value) {
    SetOutcomePercentage(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The optional user-provided context or guidance for the assessment
   * evaluation.</p>
   */
  inline const Aws::String& GetContext() const { return m_context; }
  template <typename ContextT = Aws::String>
  void SetContext(ContextT&& value) {
    m_contextHasBeenSet = true;
    m_context = std::forward<ContextT>(value);
  }
  template <typename ContextT = Aws::String>
  GetAssessmentResult& WithContext(ContextT&& value) {
    SetContext(std::forward<ContextT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the assessment was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetAssessmentResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the assessment was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetAssessmentResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A summary of the assessment across an organization. While the assessment is
   * IN_PROGRESS, <code>totalAccounts</code> and <code>evaluatedAccounts</code>
   * report progress; the full summary is available once the assessment finalizes.
   * Omitted for single-account assessments.</p>
   */
  inline const OrganizationSummary& GetOrganizationSummary() const { return m_organizationSummary; }
  template <typename OrganizationSummaryT = OrganizationSummary>
  void SetOrganizationSummary(OrganizationSummaryT&& value) {
    m_organizationSummaryHasBeenSet = true;
    m_organizationSummary = std::forward<OrganizationSummaryT>(value);
  }
  template <typename OrganizationSummaryT = OrganizationSummary>
  GetAssessmentResult& WithOrganizationSummary(OrganizationSummaryT&& value) {
    SetOrganizationSummary(std::forward<OrganizationSummaryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The event that started the assessment. The <code>trigger</code> field of the
   * <code>StartAssessment</code> event in your AWS CloudTrail logs has the same
   * value.</p> <ul> <li> <p> <code>SCHEDULE</code> – The framework's assessment
   * schedule.</p> </li> <li> <p> <code>DETECTED_CHANGE</code> – A relevant change to
   * your resources.</p> </li> <li> <p> <code>USER_ACTION</code> – A
   * <code>StartAssessment</code> call.</p> </li> </ul> <p>This field is empty for
   * assessments that ran before this value was available, or if the value isn't
   * available for your account.</p>
   */
  inline AssessmentTrigger GetTrigger() const { return m_trigger; }
  inline void SetTrigger(AssessmentTrigger value) {
    m_triggerHasBeenSet = true;
    m_trigger = value;
  }
  inline GetAssessmentResult& WithTrigger(AssessmentTrigger value) {
    SetTrigger(value);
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
  GetAssessmentResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_assessmentId;

  Aws::String m_environment;

  Aws::String m_framework;

  Aws::String m_frameworkVersion;

  Aws::String m_controlId;

  Aws::String m_project;

  AssessmentStatus m_status{AssessmentStatus::NOT_SET};

  Aws::String m_result;

  double m_outcomePercentage{0.0};

  Aws::String m_context;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  OrganizationSummary m_organizationSummary;

  AssessmentTrigger m_trigger{AssessmentTrigger::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_assessmentIdHasBeenSet = false;
  bool m_environmentHasBeenSet = false;
  bool m_frameworkHasBeenSet = false;
  bool m_frameworkVersionHasBeenSet = false;
  bool m_controlIdHasBeenSet = false;
  bool m_projectHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_resultHasBeenSet = false;
  bool m_outcomePercentageHasBeenSet = false;
  bool m_contextHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_organizationSummaryHasBeenSet = false;
  bool m_triggerHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
