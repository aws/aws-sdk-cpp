/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/endusermessaging/model/GetAgreementAcceptanceRequest.h>

#include <utility>

using namespace Aws::EndUserMessaging::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String GetAgreementAcceptanceRequest::SerializePayload() const { return {}; }

void GetAgreementAcceptanceRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_includeAgreementHasBeenSet) {
    ss << m_includeAgreement;
    uri.AddQueryStringParameter("includeAgreement", ss.str());
    ss.str("");
  }
}
