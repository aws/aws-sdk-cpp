/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DomainAssociationSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DomainAssociationSummary::DomainAssociationSummary(JsonView jsonValue) { *this = jsonValue; }

DomainAssociationSummary& DomainAssociationSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DomainAssociationArn")) {
    m_domainAssociationArn = jsonValue.GetString("DomainAssociationArn");
    m_domainAssociationArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DomainName")) {
    m_domainName = jsonValue.GetString("DomainName");
    m_domainNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DomainStatus")) {
    m_domainStatus = DomainAssociationStatusMapper::GetDomainAssociationStatusForName(jsonValue.GetString("DomainStatus"));
    m_domainStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Routing")) {
    m_routing = jsonValue.GetObject("Routing");
    m_routingHasBeenSet = true;
  }
  return *this;
}

JsonValue DomainAssociationSummary::Jsonize() const {
  JsonValue payload;

  if (m_domainAssociationArnHasBeenSet) {
    payload.WithString("DomainAssociationArn", m_domainAssociationArn);
  }

  if (m_domainNameHasBeenSet) {
    payload.WithString("DomainName", m_domainName);
  }

  if (m_domainStatusHasBeenSet) {
    payload.WithString("DomainStatus", DomainAssociationStatusMapper::GetNameForDomainAssociationStatus(m_domainStatus));
  }

  if (m_routingHasBeenSet) {
    payload.WithObject("Routing", m_routing.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
