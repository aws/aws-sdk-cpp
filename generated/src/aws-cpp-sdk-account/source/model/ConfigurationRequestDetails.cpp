/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/account/model/ConfigurationRequestDetails.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Account {
namespace Model {

ConfigurationRequestDetails::ConfigurationRequestDetails(JsonView jsonValue) { *this = jsonValue; }

ConfigurationRequestDetails& ConfigurationRequestDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CurrentTeamSessionArn")) {
    m_currentTeamSessionArn = jsonValue.GetString("CurrentTeamSessionArn");
    m_currentTeamSessionArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NewTeamSessionArn")) {
    m_newTeamSessionArn = jsonValue.GetString("NewTeamSessionArn");
    m_newTeamSessionArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Operation")) {
    m_operation = OperationMapper::GetOperationForName(jsonValue.GetString("Operation"));
    m_operationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = RequestStatusMapper::GetRequestStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RequestedTeamArn")) {
    m_requestedTeamArn = jsonValue.GetString("RequestedTeamArn");
    m_requestedTeamArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RequestedProtectedActionsVersion")) {
    m_requestedProtectedActionsVersion =
        ProtectedActionsVersionMapper::GetProtectedActionsVersionForName(jsonValue.GetString("RequestedProtectedActionsVersion"));
    m_requestedProtectedActionsVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StartedAt")) {
    m_startedAt = jsonValue.GetString("StartedAt");
    m_startedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CompletedAt")) {
    m_completedAt = jsonValue.GetString("CompletedAt");
    m_completedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue ConfigurationRequestDetails::Jsonize() const {
  JsonValue payload;

  if (m_currentTeamSessionArnHasBeenSet) {
    payload.WithString("CurrentTeamSessionArn", m_currentTeamSessionArn);
  }

  if (m_newTeamSessionArnHasBeenSet) {
    payload.WithString("NewTeamSessionArn", m_newTeamSessionArn);
  }

  if (m_operationHasBeenSet) {
    payload.WithString("Operation", OperationMapper::GetNameForOperation(m_operation));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", RequestStatusMapper::GetNameForRequestStatus(m_status));
  }

  if (m_requestedTeamArnHasBeenSet) {
    payload.WithString("RequestedTeamArn", m_requestedTeamArn);
  }

  if (m_requestedProtectedActionsVersionHasBeenSet) {
    payload.WithString("RequestedProtectedActionsVersion",
                       ProtectedActionsVersionMapper::GetNameForProtectedActionsVersion(m_requestedProtectedActionsVersion));
  }

  if (m_startedAtHasBeenSet) {
    payload.WithString("StartedAt", m_startedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_completedAtHasBeenSet) {
    payload.WithString("CompletedAt", m_completedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload;
}

}  // namespace Model
}  // namespace Account
}  // namespace Aws
