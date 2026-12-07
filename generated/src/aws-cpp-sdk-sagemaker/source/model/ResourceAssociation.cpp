/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/ResourceAssociation.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

ResourceAssociation::ResourceAssociation(JsonView jsonValue) { *this = jsonValue; }

ResourceAssociation& ResourceAssociation::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("TargetResource")) {
    m_targetResource = SageMakerResourceNameMapper::GetSageMakerResourceNameForName(jsonValue.GetString("TargetResource"));
    m_targetResourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = ResourceAssociationStatusMapper::GetResourceAssociationStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceAssociation::Jsonize() const {
  JsonValue payload;

  if (m_targetResourceHasBeenSet) {
    payload.WithString("TargetResource", SageMakerResourceNameMapper::GetNameForSageMakerResourceName(m_targetResource));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", ResourceAssociationStatusMapper::GetNameForResourceAssociationStatus(m_status));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
