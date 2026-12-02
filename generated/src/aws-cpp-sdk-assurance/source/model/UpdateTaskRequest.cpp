/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/UpdateTaskRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Assurance::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String UpdateTaskRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_environmentArnHasBeenSet) {
    mapSize++;
  }
  if (m_projectHasBeenSet) {
    mapSize++;
  }
  if (m_frameworkHasBeenSet) {
    mapSize++;
  }
  if (m_frameworkVersionHasBeenSet) {
    mapSize++;
  }
  if (m_controlIdHasBeenSet) {
    mapSize++;
  }
  if (m_assessmentIdHasBeenSet) {
    mapSize++;
  }
  if (m_taskIdHasBeenSet) {
    mapSize++;
  }
  if (m_statusHasBeenSet) {
    mapSize++;
  }
  if (m_dueAtHasBeenSet) {
    mapSize++;
  }
  if (m_priorityHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_environmentArnHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("environmentArn"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_environmentArn.c_str()));
  }

  if (m_projectHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("project"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_project.c_str()));
  }

  if (m_frameworkHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("framework"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_framework.c_str()));
  }

  if (m_frameworkVersionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("frameworkVersion"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_frameworkVersion.c_str()));
  }

  if (m_controlIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("controlId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_controlId.c_str()));
  }

  if (m_assessmentIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("assessmentId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_assessmentId.c_str()));
  }

  if (m_taskIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("taskId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_taskId.c_str()));
  }

  if (m_statusHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("status"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(TaskStatusMapper::GetNameForTaskStatus(m_status).c_str()));
  }

  if (m_dueAtHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("dueAt"));
    encoder.WriteTag(1);  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
    encoder.WriteUInt(m_dueAt.Seconds());
  }

  if (m_priorityHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("priority"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(TaskPriorityMapper::GetNameForTaskPriority(m_priority).c_str()));
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection UpdateTaskRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
