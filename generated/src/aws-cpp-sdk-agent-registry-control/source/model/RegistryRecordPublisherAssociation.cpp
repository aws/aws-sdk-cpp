/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-registry-control/model/RegistryRecordPublisherAssociation.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AgentRegistryControl {
namespace Model {

RegistryRecordPublisherAssociation::RegistryRecordPublisherAssociation(JsonView jsonValue) { *this = jsonValue; }

RegistryRecordPublisherAssociation& RegistryRecordPublisherAssociation::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("publicIdentifier")) {
    m_publicIdentifier = jsonValue.GetString("publicIdentifier");
    m_publicIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("publisherArn")) {
    m_publisherArn = jsonValue.GetString("publisherArn");
    m_publisherArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("status")) {
    m_status = AssociationStatusMapper::GetAssociationStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("statusReason")) {
    m_statusReason = jsonValue.GetString("statusReason");
    m_statusReasonHasBeenSet = true;
  }
  return *this;
}

JsonValue RegistryRecordPublisherAssociation::Jsonize() const {
  JsonValue payload;

  if (m_publicIdentifierHasBeenSet) {
    payload.WithString("publicIdentifier", m_publicIdentifier);
  }

  if (m_publisherArnHasBeenSet) {
    payload.WithString("publisherArn", m_publisherArn);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("status", AssociationStatusMapper::GetNameForAssociationStatus(m_status));
  }

  if (m_statusReasonHasBeenSet) {
    payload.WithString("statusReason", m_statusReason);
  }

  return payload;
}

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
