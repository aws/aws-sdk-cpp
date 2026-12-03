/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/CreateDeploymentRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateDeploymentRequest::SerializePayload() const {
  JsonValue payload;

  if (m_sourceConfigHasBeenSet) {
    payload.WithObject("SourceConfig", m_sourceConfig.Jsonize());
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("Tags", std::move(tagsJsonMap));
  }

  if (m_branchArnHasBeenSet) {
    payload.WithString("BranchArn", m_branchArn);
  }

  if (m_publishableKeyActionHasBeenSet) {
    payload.WithString("PublishableKeyAction", PublishableKeyActionMapper::GetNameForPublishableKeyAction(m_publishableKeyAction));
  }

  return payload.View().WriteReadable();
}
