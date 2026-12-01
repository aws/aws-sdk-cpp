/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/ValidationSourceReference.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

ValidationSourceReference::ValidationSourceReference(JsonView jsonValue) { *this = jsonValue; }

ValidationSourceReference& ValidationSourceReference::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("nodeId")) {
    m_nodeId = jsonValue.GetString("nodeId");
    m_nodeIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("path")) {
    m_path = jsonValue.GetString("path");
    m_pathHasBeenSet = true;
  }
  if (jsonValue.ValueExists("startLine")) {
    m_startLine = jsonValue.GetInteger("startLine");
    m_startLineHasBeenSet = true;
  }
  if (jsonValue.ValueExists("endLine")) {
    m_endLine = jsonValue.GetInteger("endLine");
    m_endLineHasBeenSet = true;
  }
  if (jsonValue.ValueExists("excerpt")) {
    m_excerpt = jsonValue.GetString("excerpt");
    m_excerptHasBeenSet = true;
  }
  return *this;
}

JsonValue ValidationSourceReference::Jsonize() const {
  JsonValue payload;

  if (m_nodeIdHasBeenSet) {
    payload.WithString("nodeId", m_nodeId);
  }

  if (m_pathHasBeenSet) {
    payload.WithString("path", m_path);
  }

  if (m_startLineHasBeenSet) {
    payload.WithInteger("startLine", m_startLine);
  }

  if (m_endLineHasBeenSet) {
    payload.WithInteger("endLine", m_endLine);
  }

  if (m_excerptHasBeenSet) {
    payload.WithString("excerpt", m_excerpt);
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
