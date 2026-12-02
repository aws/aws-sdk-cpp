/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/glue/model/ManagedCrawlerDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Glue {
namespace Model {

ManagedCrawlerDetails::ManagedCrawlerDetails(JsonView jsonValue) { *this = jsonValue; }

ManagedCrawlerDetails& ManagedCrawlerDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CrawlerArn")) {
    m_crawlerArn = jsonValue.GetString("CrawlerArn");
    m_crawlerArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = CrawlerProvisioningStatusMapper::GetCrawlerProvisioningStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Error")) {
    m_error = jsonValue.GetObject("Error");
    m_errorHasBeenSet = true;
  }
  return *this;
}

JsonValue ManagedCrawlerDetails::Jsonize() const {
  JsonValue payload;

  if (m_crawlerArnHasBeenSet) {
    payload.WithString("CrawlerArn", m_crawlerArn);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", CrawlerProvisioningStatusMapper::GetNameForCrawlerProvisioningStatus(m_status));
  }

  if (m_errorHasBeenSet) {
    payload.WithObject("Error", m_error.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
