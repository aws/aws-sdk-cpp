/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/BusinessPlanAttachmentImportTaskStatus.h>
#include <aws/partnercentral-account/model/BusinessPlanErrorDetail.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace PartnerCentralAccount {
namespace Model {

/**
 * <p>Contains information about an attachment import task.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/BusinessPlanAttachmentImportTask">AWS
 * API Reference</a></p>
 */
class BusinessPlanAttachmentImportTask {
 public:
  AWS_PARTNERCENTRALACCOUNT_API BusinessPlanAttachmentImportTask() = default;
  AWS_PARTNERCENTRALACCOUNT_API BusinessPlanAttachmentImportTask(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALACCOUNT_API BusinessPlanAttachmentImportTask& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALACCOUNT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the business plan to attach the file to. The task's own ID is
   * <code>TaskId</code>.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  BusinessPlanAttachmentImportTask& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the business plan. Tasks don't have
   * ARNs.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  BusinessPlanAttachmentImportTask& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The catalog of the business plan: <code>AWS</code> for production or
   * <code>Sandbox</code> for testing.</p>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  inline bool CatalogHasBeenSet() const { return m_catalogHasBeenSet; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  BusinessPlanAttachmentImportTask& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the attachment import task.</p>
   */
  inline const Aws::String& GetTaskId() const { return m_taskId; }
  inline bool TaskIdHasBeenSet() const { return m_taskIdHasBeenSet; }
  template <typename TaskIdT = Aws::String>
  void SetTaskId(TaskIdT&& value) {
    m_taskIdHasBeenSet = true;
    m_taskId = std::forward<TaskIdT>(value);
  }
  template <typename TaskIdT = Aws::String>
  BusinessPlanAttachmentImportTask& WithTaskId(TaskIdT&& value) {
    SetTaskId(std::forward<TaskIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the attachment import task. An import task has one of the
   * following statuses:</p> <ul> <li> <p> <code>IN_PROGRESS</code> - The file isn't
   * attached yet.</p> </li> <li> <p> <code>SUCCEEDED</code> - The file passed the
   * malware and file type checks and is attached.</p> </li> <li> <p>
   * <code>FAILED</code> - AWS Partner Central rejected the file, couldn't read it,
   * or couldn't finish checking it in time. <code>ErrorDetailList</code> gives each
   * reason. To try again, start a new attachment import task.</p> </li> <li> <p>
   * <code>CANCELED</code> - Attachment import tasks don't use this status.</p> </li>
   * </ul>
   */
  inline BusinessPlanAttachmentImportTaskStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(BusinessPlanAttachmentImportTaskStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline BusinessPlanAttachmentImportTask& WithStatus(BusinessPlanAttachmentImportTaskStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The file name of the attachment, taken from the last segment of the
   * <code>FileUrl</code> path.</p>
   */
  inline const Aws::String& GetFileName() const { return m_fileName; }
  inline bool FileNameHasBeenSet() const { return m_fileNameHasBeenSet; }
  template <typename FileNameT = Aws::String>
  void SetFileName(FileNameT&& value) {
    m_fileNameHasBeenSet = true;
    m_fileName = std::forward<FileNameT>(value);
  }
  template <typename FileNameT = Aws::String>
  BusinessPlanAttachmentImportTask& WithFileName(FileNameT&& value) {
    SetFileName(std::forward<FileNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the business plan item that the attachment relates to. The response
   * includes this field only if you provided one when you started the task.</p>
   */
  inline const Aws::String& GetPlanItemId() const { return m_planItemId; }
  inline bool PlanItemIdHasBeenSet() const { return m_planItemIdHasBeenSet; }
  template <typename PlanItemIdT = Aws::String>
  void SetPlanItemId(PlanItemIdT&& value) {
    m_planItemIdHasBeenSet = true;
    m_planItemId = std::forward<PlanItemIdT>(value);
  }
  template <typename PlanItemIdT = Aws::String>
  BusinessPlanAttachmentImportTask& WithPlanItemId(PlanItemIdT&& value) {
    SetPlanItemId(std::forward<PlanItemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the task started, in ISO 8601 format (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetStartedAt() const { return m_startedAt; }
  inline bool StartedAtHasBeenSet() const { return m_startedAtHasBeenSet; }
  template <typename StartedAtT = Aws::Utils::DateTime>
  void SetStartedAt(StartedAtT&& value) {
    m_startedAtHasBeenSet = true;
    m_startedAt = std::forward<StartedAtT>(value);
  }
  template <typename StartedAtT = Aws::Utils::DateTime>
  BusinessPlanAttachmentImportTask& WithStartedAt(StartedAtT&& value) {
    SetStartedAt(std::forward<StartedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the task finished, in ISO 8601 format (UTC). The
   * response doesn't include this field while the task is
   * <code>IN_PROGRESS</code>.</p>
   */
  inline const Aws::Utils::DateTime& GetEndedAt() const { return m_endedAt; }
  inline bool EndedAtHasBeenSet() const { return m_endedAtHasBeenSet; }
  template <typename EndedAtT = Aws::Utils::DateTime>
  void SetEndedAt(EndedAtT&& value) {
    m_endedAtHasBeenSet = true;
    m_endedAt = std::forward<EndedAtT>(value);
  }
  template <typename EndedAtT = Aws::Utils::DateTime>
  BusinessPlanAttachmentImportTask& WithEndedAt(EndedAtT&& value) {
    SetEndedAt(std::forward<EndedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reasons that the task failed. The response includes this field only when
   * <code>Status</code> is <code>FAILED</code>.</p>
   */
  inline const Aws::Vector<BusinessPlanErrorDetail>& GetErrorDetailList() const { return m_errorDetailList; }
  inline bool ErrorDetailListHasBeenSet() const { return m_errorDetailListHasBeenSet; }
  template <typename ErrorDetailListT = Aws::Vector<BusinessPlanErrorDetail>>
  void SetErrorDetailList(ErrorDetailListT&& value) {
    m_errorDetailListHasBeenSet = true;
    m_errorDetailList = std::forward<ErrorDetailListT>(value);
  }
  template <typename ErrorDetailListT = Aws::Vector<BusinessPlanErrorDetail>>
  BusinessPlanAttachmentImportTask& WithErrorDetailList(ErrorDetailListT&& value) {
    SetErrorDetailList(std::forward<ErrorDetailListT>(value));
    return *this;
  }
  template <typename ErrorDetailListT = BusinessPlanErrorDetail>
  BusinessPlanAttachmentImportTask& AddErrorDetailList(ErrorDetailListT&& value) {
    m_errorDetailListHasBeenSet = true;
    m_errorDetailList.emplace_back(std::forward<ErrorDetailListT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_arn;

  Aws::String m_catalog;

  Aws::String m_taskId;

  BusinessPlanAttachmentImportTaskStatus m_status{BusinessPlanAttachmentImportTaskStatus::NOT_SET};

  Aws::String m_fileName;

  Aws::String m_planItemId;

  Aws::Utils::DateTime m_startedAt{};

  Aws::Utils::DateTime m_endedAt{};

  Aws::Vector<BusinessPlanErrorDetail> m_errorDetailList;
  bool m_idHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_catalogHasBeenSet = false;
  bool m_taskIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_fileNameHasBeenSet = false;
  bool m_planItemIdHasBeenSet = false;
  bool m_startedAtHasBeenSet = false;
  bool m_endedAtHasBeenSet = false;
  bool m_errorDetailListHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
