/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/AssessmentStatus.h>
#include <aws/assurance/model/ComplianceStatus.h>
#include <aws/assurance/model/RequirementStatus.h>
#include <aws/assurance/model/StatusOverride.h>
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
/**
 * <p>Output of <code>GetControlStatus</code>: the effective status of one control
 * in a project.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetControlStatusOutput">AWS
 * API Reference</a></p>
 */
class GetControlStatusResult {
 public:
  AWS_ASSURANCE_API GetControlStatusResult() = default;
  AWS_ASSURANCE_API GetControlStatusResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ASSURANCE_API GetControlStatusResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The identifier of the control.</p>
   */
  inline const Aws::String& GetControlId() const { return m_controlId; }
  template <typename ControlIdT = Aws::String>
  void SetControlId(ControlIdT&& value) {
    m_controlIdHasBeenSet = true;
    m_controlId = std::forward<ControlIdT>(value);
  }
  template <typename ControlIdT = Aws::String>
  GetControlStatusResult& WithControlId(ControlIdT&& value) {
    SetControlId(std::forward<ControlIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the control group that contains the control. Absent when
   * the control isn't in a control group.</p>
   */
  inline const Aws::String& GetControlGroupId() const { return m_controlGroupId; }
  template <typename ControlGroupIdT = Aws::String>
  void SetControlGroupId(ControlGroupIdT&& value) {
    m_controlGroupIdHasBeenSet = true;
    m_controlGroupId = std::forward<ControlGroupIdT>(value);
  }
  template <typename ControlGroupIdT = Aws::String>
  GetControlStatusResult& WithControlGroupId(ControlGroupIdT&& value) {
    SetControlGroupId(std::forward<ControlGroupIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The effective compliance status of the control. Valid values:</p> <ul> <li>
   * <p> <code>COMPLIANT</code> or <code>NEEDS_ATTENTION</code> – Based on the
   * compliance percentage that the most recent assessment calculated.</p> </li> <li>
   * <p> <code>NOT_APPLICABLE</code> – The control, or every one of its requirements,
   * is not applicable to the project.</p> </li> <li> <p> <code>NOT_ASSESSED</code> –
   * The most recent assessment hasn't finished, ended in an error, or found no
   * outcome for any applicable requirement.</p> </li> </ul>
   */
  inline ComplianceStatus GetStatus() const { return m_status; }
  inline void SetStatus(ComplianceStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetControlStatusResult& WithStatus(ComplianceStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The compliance percentage that the most recent assessment of the control
   * calculated. A decision that you declare after that assessment doesn't change
   * this value. The next assessment calculates a new percentage. Absent when
   * <code>status</code> is <code>NOT_ASSESSED</code> or
   * <code>NOT_APPLICABLE</code>.</p>
   */
  inline double GetOutcomePercentage() const { return m_outcomePercentage; }
  inline void SetOutcomePercentage(double value) {
    m_outcomePercentageHasBeenSet = true;
    m_outcomePercentage = value;
  }
  inline GetControlStatusResult& WithOutcomePercentage(double value) {
    SetOutcomePercentage(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of the control's requirements that apply to the project.</p>
   */
  inline int64_t GetApplicableRequirementCount() const { return m_applicableRequirementCount; }
  inline void SetApplicableRequirementCount(int64_t value) {
    m_applicableRequirementCountHasBeenSet = true;
    m_applicableRequirementCount = value;
  }
  inline GetControlStatusResult& WithApplicableRequirementCount(int64_t value) {
    SetApplicableRequirementCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of the control's requirements whose status is
   * <code>not_applicable</code>. The count includes requirements that you declare
   * not applicable, directly or through the control. It also includes requirements
   * that the assessment determines don't apply.</p>
   */
  inline int64_t GetExcludedRequirementCount() const { return m_excludedRequirementCount; }
  inline void SetExcludedRequirementCount(int64_t value) {
    m_excludedRequirementCountHasBeenSet = true;
    m_excludedRequirementCount = value;
  }
  inline GetControlStatusResult& WithExcludedRequirementCount(int64_t value) {
    SetExcludedRequirementCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The decision declared on the control itself. Absent when no decision is
   * declared on the control. Decisions on individual requirements are returned in
   * <code>requirementStatuses</code>.</p>
   */
  inline const StatusOverride& GetStatusOverride() const { return m_statusOverride; }
  template <typename StatusOverrideT = StatusOverride>
  void SetStatusOverride(StatusOverrideT&& value) {
    m_statusOverrideHasBeenSet = true;
    m_statusOverride = std::forward<StatusOverrideT>(value);
  }
  template <typename StatusOverrideT = StatusOverride>
  GetControlStatusResult& WithStatusOverride(StatusOverrideT&& value) {
    SetStatusOverride(std::forward<StatusOverrideT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the most recent assessment of the control in the project.
   * Absent if no assessment has run for the control.</p>
   */
  inline const Aws::String& GetLastAssessmentId() const { return m_lastAssessmentId; }
  template <typename LastAssessmentIdT = Aws::String>
  void SetLastAssessmentId(LastAssessmentIdT&& value) {
    m_lastAssessmentIdHasBeenSet = true;
    m_lastAssessmentId = std::forward<LastAssessmentIdT>(value);
  }
  template <typename LastAssessmentIdT = Aws::String>
  GetControlStatusResult& WithLastAssessmentId(LastAssessmentIdT&& value) {
    SetLastAssessmentId(std::forward<LastAssessmentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the most recent assessment of the control was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetLastAssessedAt() const { return m_lastAssessedAt; }
  template <typename LastAssessedAtT = Aws::Utils::DateTime>
  void SetLastAssessedAt(LastAssessedAtT&& value) {
    m_lastAssessedAtHasBeenSet = true;
    m_lastAssessedAt = std::forward<LastAssessedAtT>(value);
  }
  template <typename LastAssessedAtT = Aws::Utils::DateTime>
  GetControlStatusResult& WithLastAssessedAt(LastAssessedAtT&& value) {
    SetLastAssessedAt(std::forward<LastAssessedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the most recent assessment of the control.</p>
   */
  inline AssessmentStatus GetLastAssessmentStatus() const { return m_lastAssessmentStatus; }
  inline void SetLastAssessmentStatus(AssessmentStatus value) {
    m_lastAssessmentStatusHasBeenSet = true;
    m_lastAssessmentStatus = value;
  }
  inline GetControlStatusResult& WithLastAssessmentStatus(AssessmentStatus value) {
    SetLastAssessmentStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The effective status of each of the control's requirements, including
   * requirements that are not applicable.</p>
   */
  inline const Aws::Vector<RequirementStatus>& GetRequirementStatuses() const { return m_requirementStatuses; }
  template <typename RequirementStatusesT = Aws::Vector<RequirementStatus>>
  void SetRequirementStatuses(RequirementStatusesT&& value) {
    m_requirementStatusesHasBeenSet = true;
    m_requirementStatuses = std::forward<RequirementStatusesT>(value);
  }
  template <typename RequirementStatusesT = Aws::Vector<RequirementStatus>>
  GetControlStatusResult& WithRequirementStatuses(RequirementStatusesT&& value) {
    SetRequirementStatuses(std::forward<RequirementStatusesT>(value));
    return *this;
  }
  template <typename RequirementStatusesT = RequirementStatus>
  GetControlStatusResult& AddRequirementStatuses(RequirementStatusesT&& value) {
    m_requirementStatusesHasBeenSet = true;
    m_requirementStatuses.emplace_back(std::forward<RequirementStatusesT>(value));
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
  GetControlStatusResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_controlId;

  Aws::String m_controlGroupId;

  ComplianceStatus m_status{ComplianceStatus::NOT_SET};

  double m_outcomePercentage{0.0};

  int64_t m_applicableRequirementCount{0};

  int64_t m_excludedRequirementCount{0};

  StatusOverride m_statusOverride;

  Aws::String m_lastAssessmentId;

  Aws::Utils::DateTime m_lastAssessedAt{};

  AssessmentStatus m_lastAssessmentStatus{AssessmentStatus::NOT_SET};

  Aws::Vector<RequirementStatus> m_requirementStatuses;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_controlIdHasBeenSet = false;
  bool m_controlGroupIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_outcomePercentageHasBeenSet = false;
  bool m_applicableRequirementCountHasBeenSet = false;
  bool m_excludedRequirementCountHasBeenSet = false;
  bool m_statusOverrideHasBeenSet = false;
  bool m_lastAssessmentIdHasBeenSet = false;
  bool m_lastAssessedAtHasBeenSet = false;
  bool m_lastAssessmentStatusHasBeenSet = false;
  bool m_requirementStatusesHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
