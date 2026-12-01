/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/athena/model/NamedQuery.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Athena {
namespace Model {

NamedQuery::NamedQuery(JsonView jsonValue) { *this = jsonValue; }

NamedQuery& NamedQuery::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Database")) {
    m_database = jsonValue.GetString("Database");
    m_databaseHasBeenSet = true;
  }
  if (jsonValue.ValueExists("QueryString")) {
    m_queryString = jsonValue.GetString("QueryString");
    m_queryStringHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NamedQueryId")) {
    m_namedQueryId = jsonValue.GetString("NamedQueryId");
    m_namedQueryIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("WorkGroup")) {
    m_workGroup = jsonValue.GetString("WorkGroup");
    m_workGroupHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CompatibilityResult")) {
    m_compatibilityResult = jsonValue.GetObject("CompatibilityResult");
    m_compatibilityResultHasBeenSet = true;
  }
  return *this;
}

JsonValue NamedQuery::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_databaseHasBeenSet) {
    payload.WithString("Database", m_database);
  }

  if (m_queryStringHasBeenSet) {
    payload.WithString("QueryString", m_queryString);
  }

  if (m_namedQueryIdHasBeenSet) {
    payload.WithString("NamedQueryId", m_namedQueryId);
  }

  if (m_workGroupHasBeenSet) {
    payload.WithString("WorkGroup", m_workGroup);
  }

  if (m_compatibilityResultHasBeenSet) {
    payload.WithObject("CompatibilityResult", m_compatibilityResult.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Athena
}  // namespace Aws
