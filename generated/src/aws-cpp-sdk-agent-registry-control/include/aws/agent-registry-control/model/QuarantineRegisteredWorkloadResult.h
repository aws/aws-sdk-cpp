/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/agent-registry-control/model/QuarantineStatus.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
class QuarantineRegisteredWorkloadResult {
 public:
  AWS_AGENTREGISTRYCONTROL_API QuarantineRegisteredWorkloadResult() = default;
  AWS_AGENTREGISTRYCONTROL_API QuarantineRegisteredWorkloadResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AGENTREGISTRYCONTROL_API QuarantineRegisteredWorkloadResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ARN of the registry.</p>
   */
  inline const Aws::String& GetRegistryArn() const { return m_registryArn; }
  template <typename RegistryArnT = Aws::String>
  void SetRegistryArn(RegistryArnT&& value) {
    m_registryArnHasBeenSet = true;
    m_registryArn = std::forward<RegistryArnT>(value);
  }
  template <typename RegistryArnT = Aws::String>
  QuarantineRegisteredWorkloadResult& WithRegistryArn(RegistryArnT&& value) {
    SetRegistryArn(std::forward<RegistryArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the registry record.</p>
   */
  inline const Aws::String& GetRecordArn() const { return m_recordArn; }
  template <typename RecordArnT = Aws::String>
  void SetRecordArn(RecordArnT&& value) {
    m_recordArnHasBeenSet = true;
    m_recordArn = std::forward<RecordArnT>(value);
  }
  template <typename RecordArnT = Aws::String>
  QuarantineRegisteredWorkloadResult& WithRecordArn(RecordArnT&& value) {
    SetRecordArn(std::forward<RecordArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the registry record.</p>
   */
  inline const Aws::String& GetRecordId() const { return m_recordId; }
  template <typename RecordIdT = Aws::String>
  void SetRecordId(RecordIdT&& value) {
    m_recordIdHasBeenSet = true;
    m_recordId = std::forward<RecordIdT>(value);
  }
  template <typename RecordIdT = Aws::String>
  QuarantineRegisteredWorkloadResult& WithRecordId(RecordIdT&& value) {
    SetRecordId(std::forward<RecordIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The quarantine status of the record. Because the operation is asynchronous,
   * this is <code>QUARANTINING</code>.</p>
   */
  inline QuarantineStatus GetQuarantineStatus() const { return m_quarantineStatus; }
  inline void SetQuarantineStatus(QuarantineStatus value) {
    m_quarantineStatusHasBeenSet = true;
    m_quarantineStatus = value;
  }
  inline QuarantineRegisteredWorkloadResult& WithQuarantineStatus(QuarantineStatus value) {
    SetQuarantineStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason you provided for the quarantine.</p>
   */
  inline const Aws::String& GetReason() const { return m_reason; }
  template <typename ReasonT = Aws::String>
  void SetReason(ReasonT&& value) {
    m_reasonHasBeenSet = true;
    m_reason = std::forward<ReasonT>(value);
  }
  template <typename ReasonT = Aws::String>
  QuarantineRegisteredWorkloadResult& WithReason(ReasonT&& value) {
    SetReason(std::forward<ReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when you requested the quarantine.</p>
   */
  inline const Aws::Utils::DateTime& GetQuarantineRequestedAt() const { return m_quarantineRequestedAt; }
  template <typename QuarantineRequestedAtT = Aws::Utils::DateTime>
  void SetQuarantineRequestedAt(QuarantineRequestedAtT&& value) {
    m_quarantineRequestedAtHasBeenSet = true;
    m_quarantineRequestedAt = std::forward<QuarantineRequestedAtT>(value);
  }
  template <typename QuarantineRequestedAtT = Aws::Utils::DateTime>
  QuarantineRegisteredWorkloadResult& WithQuarantineRequestedAt(QuarantineRequestedAtT&& value) {
    SetQuarantineRequestedAt(std::forward<QuarantineRequestedAtT>(value));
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
  QuarantineRegisteredWorkloadResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_registryArn;

  Aws::String m_recordArn;

  Aws::String m_recordId;

  QuarantineStatus m_quarantineStatus{QuarantineStatus::NOT_SET};

  Aws::String m_reason;

  Aws::Utils::DateTime m_quarantineRequestedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_registryArnHasBeenSet = false;
  bool m_recordArnHasBeenSet = false;
  bool m_recordIdHasBeenSet = false;
  bool m_quarantineStatusHasBeenSet = false;
  bool m_reasonHasBeenSet = false;
  bool m_quarantineRequestedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
