/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/redshift-serverless/model/IamPrincipalOutput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace RedshiftServerless {
namespace Model {

IamPrincipalOutput::IamPrincipalOutput(JsonView jsonValue) { *this = jsonValue; }

IamPrincipalOutput& IamPrincipalOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("arn")) {
    m_arn = jsonValue.GetString("arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("resolvedUniqueId")) {
    m_resolvedUniqueId = jsonValue.GetString("resolvedUniqueId");
    m_resolvedUniqueIdHasBeenSet = true;
  }
  return *this;
}

JsonValue IamPrincipalOutput::Jsonize() const {
  JsonValue payload;

  if (m_arnHasBeenSet) {
    payload.WithString("arn", m_arn);
  }

  if (m_resolvedUniqueIdHasBeenSet) {
    payload.WithString("resolvedUniqueId", m_resolvedUniqueId);
  }

  return payload;
}

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
