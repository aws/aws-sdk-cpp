/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GitConnectionSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

GitConnectionSummary::GitConnectionSummary(JsonView jsonValue) { *this = jsonValue; }

GitConnectionSummary& GitConnectionSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Provider")) {
    m_provider = GitProviderMapper::GetGitProviderForName(jsonValue.GetString("Provider"));
    m_providerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Owner")) {
    m_owner = jsonValue.GetString("Owner");
    m_ownerHasBeenSet = true;
  }
  return *this;
}

JsonValue GitConnectionSummary::Jsonize() const {
  JsonValue payload;

  if (m_providerHasBeenSet) {
    payload.WithString("Provider", GitProviderMapper::GetNameForGitProvider(m_provider));
  }

  if (m_ownerHasBeenSet) {
    payload.WithString("Owner", m_owner);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
