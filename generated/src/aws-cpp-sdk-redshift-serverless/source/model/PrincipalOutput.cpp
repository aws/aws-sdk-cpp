/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/redshift-serverless/model/PrincipalOutput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace RedshiftServerless {
namespace Model {

PrincipalOutput::PrincipalOutput(JsonView jsonValue) { *this = jsonValue; }

PrincipalOutput& PrincipalOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("iam")) {
    m_iam = jsonValue.GetObject("iam");
    m_iamHasBeenSet = true;
  }
  return *this;
}

JsonValue PrincipalOutput::Jsonize() const {
  JsonValue payload;

  if (m_iamHasBeenSet) {
    payload.WithObject("iam", m_iam.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
