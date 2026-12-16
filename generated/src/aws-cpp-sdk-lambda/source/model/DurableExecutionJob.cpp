/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/lambda/model/DurableExecutionJob.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {

DurableExecutionJob::DurableExecutionJob(JsonView jsonValue) { *this = jsonValue; }

DurableExecutionJob& DurableExecutionJob::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("JobId")) {
    m_jobId = jsonValue.GetString("JobId");
    m_jobIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("JobStatus")) {
    m_jobStatus = DurableExecutionJobStatusMapper::GetDurableExecutionJobStatusForName(jsonValue.GetString("JobStatus"));
    m_jobStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("JobType")) {
    m_jobType = DurableExecutionJobTypeMapper::GetDurableExecutionJobTypeForName(jsonValue.GetString("JobType"));
    m_jobTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StartTimestamp")) {
    m_startTimestamp = jsonValue.GetDouble("StartTimestamp");
    m_startTimestampHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EndTimestamp")) {
    m_endTimestamp = jsonValue.GetDouble("EndTimestamp");
    m_endTimestampHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Qualifier")) {
    m_qualifier = jsonValue.GetString("Qualifier");
    m_qualifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DryRun")) {
    m_dryRun = jsonValue.GetBool("DryRun");
    m_dryRunHasBeenSet = true;
  }
  return *this;
}

JsonValue DurableExecutionJob::Jsonize() const {
  JsonValue payload;

  if (m_jobIdHasBeenSet) {
    payload.WithString("JobId", m_jobId);
  }

  if (m_jobStatusHasBeenSet) {
    payload.WithString("JobStatus", DurableExecutionJobStatusMapper::GetNameForDurableExecutionJobStatus(m_jobStatus));
  }

  if (m_jobTypeHasBeenSet) {
    payload.WithString("JobType", DurableExecutionJobTypeMapper::GetNameForDurableExecutionJobType(m_jobType));
  }

  if (m_startTimestampHasBeenSet) {
    payload.WithDouble("StartTimestamp", m_startTimestamp.SecondsWithMSPrecision());
  }

  if (m_endTimestampHasBeenSet) {
    payload.WithDouble("EndTimestamp", m_endTimestamp.SecondsWithMSPrecision());
  }

  if (m_qualifierHasBeenSet) {
    payload.WithString("Qualifier", m_qualifier);
  }

  if (m_dryRunHasBeenSet) {
    payload.WithBool("DryRun", m_dryRun);
  }

  return payload;
}

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
