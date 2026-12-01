/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ExportFailureReason.h>
#include <aws/assurance/model/ExportStatus.h>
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
 * <p>Output of <code>GetAssessmentReportExport</code>: the state of one
 * export.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetAssessmentReportExportOutput">AWS
 * API Reference</a></p>
 */
class GetAssessmentReportExportResult {
 public:
  AWS_ASSURANCE_API GetAssessmentReportExportResult() = default;
  AWS_ASSURANCE_API GetAssessmentReportExportResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ASSURANCE_API GetAssessmentReportExportResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The identifier of the export.</p>
   */
  inline const Aws::String& GetExportId() const { return m_exportId; }
  template <typename ExportIdT = Aws::String>
  void SetExportId(ExportIdT&& value) {
    m_exportIdHasBeenSet = true;
    m_exportId = std::forward<ExportIdT>(value);
  }
  template <typename ExportIdT = Aws::String>
  GetAssessmentReportExportResult& WithExportId(ExportIdT&& value) {
    SetExportId(std::forward<ExportIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the export. The status is one of the following values:</p> <ul>
   * <li> <p> <code>QUEUED</code> – The export is waiting to start.</p> </li> <li>
   * <p> <code>IN_PROGRESS</code> – AWS Assurance is preparing the report.</p> </li>
   * <li> <p> <code>COMPLETED</code> – The report is ready. Call
   * <code>GetAssessmentReportContent</code> to get it.</p> </li> <li> <p>
   * <code>FAILED</code> – AWS Assurance couldn't prepare the report.
   * <code>failureReason</code> and <code>failureMessage</code> describe the
   * failure.</p> </li> </ul>
   */
  inline ExportStatus GetStatus() const { return m_status; }
  inline void SetStatus(ExportStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetAssessmentReportExportResult& WithStatus(ExportStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the framework the report covers.</p>
   */
  inline const Aws::String& GetFramework() const { return m_framework; }
  template <typename FrameworkT = Aws::String>
  void SetFramework(FrameworkT&& value) {
    m_frameworkHasBeenSet = true;
    m_framework = std::forward<FrameworkT>(value);
  }
  template <typename FrameworkT = Aws::String>
  GetAssessmentReportExportResult& WithFramework(FrameworkT&& value) {
    SetFramework(std::forward<FrameworkT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the framework.</p>
   */
  inline const Aws::String& GetFrameworkVersion() const { return m_frameworkVersion; }
  template <typename FrameworkVersionT = Aws::String>
  void SetFrameworkVersion(FrameworkVersionT&& value) {
    m_frameworkVersionHasBeenSet = true;
    m_frameworkVersion = std::forward<FrameworkVersionT>(value);
  }
  template <typename FrameworkVersionT = Aws::String>
  GetAssessmentReportExportResult& WithFrameworkVersion(FrameworkVersionT&& value) {
    SetFrameworkVersion(std::forward<FrameworkVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the export started.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetAssessmentReportExportResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the export status last changed.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetAssessmentReportExportResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The control that the report covers. This field is absent when the report
   * covers the whole framework.</p>
   */
  inline const Aws::Vector<Aws::String>& GetControlIds() const { return m_controlIds; }
  template <typename ControlIdsT = Aws::Vector<Aws::String>>
  void SetControlIds(ControlIdsT&& value) {
    m_controlIdsHasBeenSet = true;
    m_controlIds = std::forward<ControlIdsT>(value);
  }
  template <typename ControlIdsT = Aws::Vector<Aws::String>>
  GetAssessmentReportExportResult& WithControlIds(ControlIdsT&& value) {
    SetControlIds(std::forward<ControlIdsT>(value));
    return *this;
  }
  template <typename ControlIdsT = Aws::String>
  GetAssessmentReportExportResult& AddControlIds(ControlIdsT&& value) {
    m_controlIdsHasBeenSet = true;
    m_controlIds.emplace_back(std::forward<ControlIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the export failed. This field is present only when
   * <code>status</code> is <code>FAILED</code>. The reason is one of the following
   * values:</p> <ul> <li> <p> <code>ENCRYPTED_CONTENT_UNREADABLE</code> – AWS
   * Assurance couldn't decrypt content that the report needs. Restore access to the
   * environment's AWS KMS key, and then start a new export.</p> </li> <li> <p>
   * <code>SYSTEM_ERROR</code> – AWS Assurance couldn't prepare the report. Start a
   * new export to try again.</p> </li> </ul>
   */
  inline ExportFailureReason GetFailureReason() const { return m_failureReason; }
  inline void SetFailureReason(ExportFailureReason value) {
    m_failureReasonHasBeenSet = true;
    m_failureReason = value;
  }
  inline GetAssessmentReportExportResult& WithFailureReason(ExportFailureReason value) {
    SetFailureReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the failure. This field is present only when
   * <code>status</code> is <code>FAILED</code>.</p>
   */
  inline const Aws::String& GetFailureMessage() const { return m_failureMessage; }
  template <typename FailureMessageT = Aws::String>
  void SetFailureMessage(FailureMessageT&& value) {
    m_failureMessageHasBeenSet = true;
    m_failureMessage = std::forward<FailureMessageT>(value);
  }
  template <typename FailureMessageT = Aws::String>
  GetAssessmentReportExportResult& WithFailureMessage(FailureMessageT&& value) {
    SetFailureMessage(std::forward<FailureMessageT>(value));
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
  GetAssessmentReportExportResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_exportId;

  ExportStatus m_status{ExportStatus::NOT_SET};

  Aws::String m_framework;

  Aws::String m_frameworkVersion;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Vector<Aws::String> m_controlIds;

  ExportFailureReason m_failureReason{ExportFailureReason::NOT_SET};

  Aws::String m_failureMessage;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_exportIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_frameworkHasBeenSet = false;
  bool m_frameworkVersionHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_controlIdsHasBeenSet = false;
  bool m_failureReasonHasBeenSet = false;
  bool m_failureMessageHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
