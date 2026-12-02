/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/TaskInputConfigurationSummary.h>
#include <aws/context/model/TaskOutput.h>
#include <aws/context/model/TaskStatistics.h>
#include <aws/context/model/TaskStatus.h>
#include <aws/context/model/TaskStatusReasonCode.h>
#include <aws/context/model/TaskType.h>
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
namespace Context {
namespace Model {
class CancelTaskResult {
 public:
  AWS_CONTEXT_API CancelTaskResult() = default;
  AWS_CONTEXT_API CancelTaskResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CONTEXT_API CancelTaskResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The ID of the task. Pass it as <code>taskId</code> to GetTask or
   * CancelTask.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  CancelTaskResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the task.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  CancelTaskResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent context's ID.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  CancelTaskResult& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the task. It is set by the <code>inputConfiguration</code> member
   * that the task was started with: <code>IMPORT_DATA_DICTIONARY</code>,
   * <code>IMPORT_VERIFIED_QUERIES</code>, or <code>IMPORT_ONTOLOGY</code>.</p>
   */
  inline TaskType GetType() const { return m_type; }
  inline void SetType(TaskType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline CancelTaskResult& WithType(TaskType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the task. A task moves from <code>PENDING</code> to
   * <code>IN_PROGRESS</code> and ends <code>COMPLETED</code>, <code>FAILED</code>,
   * or <code>CANCELLED</code>. After CancelTask, it is <code>CANCELLING</code> until
   * it stops.</p>
   */
  inline TaskStatus GetStatus() const { return m_status; }
  inline void SetStatus(TaskStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CancelTaskResult& WithStatus(TaskStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the task, as given to StartTask.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CancelTaskResult& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the task was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  CancelTaskResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the task was last updated, such as when its status
   * changed. Equal to <code>createdAt</code> until the task first changes.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  CancelTaskResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The code for why the task failed. Present only when <code>status</code> is
   * <code>FAILED</code>.</p> <p>Valid values:</p> <ul> <li> <p>
   * <code>GRAPH_NOT_ACTIVE</code> - The agent context was deleted, or was not yet
   * available, while the task ran.</p> </li> <li> <p> <code>ONTOLOGY_INVALID</code>
   * - An ontology is missing, has no loadable source, or its source is unsafe or too
   * large.</p> </li> <li> <p> <code>ONTOLOGY_IMPORT_UNAVAILABLE</code> - An ontology
   * couldn't be imported because of a temporary problem. Start a new task.</p> </li>
   * <li> <p> <code>ONTOLOGY_ALREADY_IMPORTED</code> - This ontology version is
   * already imported into the agent context.</p> </li> </ul>
   */
  inline TaskStatusReasonCode GetStatusReasonCode() const { return m_statusReasonCode; }
  inline void SetStatusReasonCode(TaskStatusReasonCode value) {
    m_statusReasonCodeHasBeenSet = true;
    m_statusReasonCode = value;
  }
  inline CancelTaskResult& WithStatusReasonCode(TaskStatusReasonCode value) {
    SetStatusReasonCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason the task failed. Present only when status is FAILED.</p>
   */
  inline const Aws::String& GetStatusMessage() const { return m_statusMessage; }
  template <typename StatusMessageT = Aws::String>
  void SetStatusMessage(StatusMessageT&& value) {
    m_statusMessageHasBeenSet = true;
    m_statusMessage = std::forward<StatusMessageT>(value);
  }
  template <typename StatusMessageT = Aws::String>
  CancelTaskResult& WithStatusMessage(StatusMessageT&& value) {
    SetStatusMessage(std::forward<StatusMessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Counts of the documents that the task analyzed and the change sets that it
   * created. The counts are final once the task is <code>COMPLETED</code>,
   * <code>FAILED</code>, or <code>CANCELLED</code>.</p>
   */
  inline const TaskStatistics& GetStatistics() const { return m_statistics; }
  template <typename StatisticsT = TaskStatistics>
  void SetStatistics(StatisticsT&& value) {
    m_statisticsHasBeenSet = true;
    m_statistics = std::forward<StatisticsT>(value);
  }
  template <typename StatisticsT = TaskStatistics>
  CancelTaskResult& WithStatistics(StatisticsT&& value) {
    SetStatistics(std::forward<StatisticsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A summary of the input that the task was started with. Each document is
   * returned as its name, size, and content type, not its content, and each ontology
   * is returned as its ARN and, if set, its version.</p>
   */
  inline const TaskInputConfigurationSummary& GetInputConfiguration() const { return m_inputConfiguration; }
  template <typename InputConfigurationT = TaskInputConfigurationSummary>
  void SetInputConfiguration(InputConfigurationT&& value) {
    m_inputConfigurationHasBeenSet = true;
    m_inputConfiguration = std::forward<InputConfigurationT>(value);
  }
  template <typename InputConfigurationT = TaskInputConfigurationSummary>
  CancelTaskResult& WithInputConfiguration(InputConfigurationT&& value) {
    SetInputConfiguration(std::forward<InputConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the task created, in creation order. Set when it finishes.</p>
   */
  inline const Aws::Vector<TaskOutput>& GetOutputs() const { return m_outputs; }
  template <typename OutputsT = Aws::Vector<TaskOutput>>
  void SetOutputs(OutputsT&& value) {
    m_outputsHasBeenSet = true;
    m_outputs = std::forward<OutputsT>(value);
  }
  template <typename OutputsT = Aws::Vector<TaskOutput>>
  CancelTaskResult& WithOutputs(OutputsT&& value) {
    SetOutputs(std::forward<OutputsT>(value));
    return *this;
  }
  template <typename OutputsT = TaskOutput>
  CancelTaskResult& AddOutputs(OutputsT&& value) {
    m_outputsHasBeenSet = true;
    m_outputs.emplace_back(std::forward<OutputsT>(value));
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
  CancelTaskResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_id;

  Aws::String m_arn;

  Aws::String m_agentContextId;

  TaskType m_type{TaskType::NOT_SET};

  TaskStatus m_status{TaskStatus::NOT_SET};

  Aws::String m_description;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  TaskStatusReasonCode m_statusReasonCode{TaskStatusReasonCode::NOT_SET};

  Aws::String m_statusMessage;

  TaskStatistics m_statistics;

  TaskInputConfigurationSummary m_inputConfiguration;

  Aws::Vector<TaskOutput> m_outputs;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_idHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_agentContextIdHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_statusReasonCodeHasBeenSet = false;
  bool m_statusMessageHasBeenSet = false;
  bool m_statisticsHasBeenSet = false;
  bool m_inputConfigurationHasBeenSet = false;
  bool m_outputsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
