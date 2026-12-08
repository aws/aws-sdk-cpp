/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect-contact-lens/model/AutomatedInteractionSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ConnectContactLens {
namespace Model {

AutomatedInteractionSummary::AutomatedInteractionSummary(JsonView jsonValue) { *this = jsonValue; }

AutomatedInteractionSummary& AutomatedInteractionSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Content")) {
    m_content = jsonValue.GetString("Content");
    m_contentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = AutomatedInteractionSummaryStatusMapper::GetAutomatedInteractionSummaryStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FailureCode")) {
    m_failureCode =
        AutomatedInteractionSummaryFailureCodeMapper::GetAutomatedInteractionSummaryFailureCodeForName(jsonValue.GetString("FailureCode"));
    m_failureCodeHasBeenSet = true;
  }
  return *this;
}

JsonValue AutomatedInteractionSummary::Jsonize() const {
  JsonValue payload;

  if (m_contentHasBeenSet) {
    payload.WithString("Content", m_content);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", AutomatedInteractionSummaryStatusMapper::GetNameForAutomatedInteractionSummaryStatus(m_status));
  }

  if (m_failureCodeHasBeenSet) {
    payload.WithString("FailureCode",
                       AutomatedInteractionSummaryFailureCodeMapper::GetNameForAutomatedInteractionSummaryFailureCode(m_failureCode));
  }

  return payload;
}

}  // namespace Model
}  // namespace ConnectContactLens
}  // namespace Aws
