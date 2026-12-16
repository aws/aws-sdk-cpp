/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/DnsSetupRecords.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

DnsSetupRecords::DnsSetupRecords(JsonView jsonValue) { *this = jsonValue; }

DnsSetupRecords& DnsSetupRecords::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Dkim")) {
    m_dkim = jsonValue.GetObject("Dkim");
    m_dkimHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MailFrom")) {
    m_mailFrom = jsonValue.GetObject("MailFrom");
    m_mailFromHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Dmarc")) {
    m_dmarc = jsonValue.GetObject("Dmarc");
    m_dmarcHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Tracking")) {
    m_tracking = jsonValue.GetObject("Tracking");
    m_trackingHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Bimi")) {
    m_bimi = jsonValue.GetObject("Bimi");
    m_bimiHasBeenSet = true;
  }
  return *this;
}

JsonValue DnsSetupRecords::Jsonize() const {
  JsonValue payload;

  if (m_dkimHasBeenSet) {
    payload.WithObject("Dkim", m_dkim.Jsonize());
  }

  if (m_mailFromHasBeenSet) {
    payload.WithObject("MailFrom", m_mailFrom.Jsonize());
  }

  if (m_dmarcHasBeenSet) {
    payload.WithObject("Dmarc", m_dmarc.Jsonize());
  }

  if (m_trackingHasBeenSet) {
    payload.WithObject("Tracking", m_tracking.Jsonize());
  }

  if (m_bimiHasBeenSet) {
    payload.WithObject("Bimi", m_bimi.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
