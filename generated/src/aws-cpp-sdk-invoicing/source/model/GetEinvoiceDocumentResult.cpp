/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/invoicing/model/GetEinvoiceDocumentResult.h>

#include <utility>

using namespace Aws::Invoicing::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetEinvoiceDocumentResult::GetEinvoiceDocumentResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetEinvoiceDocumentResult& GetEinvoiceDocumentResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("EinvoiceId")) {
    m_einvoiceId = jsonValue.GetString("EinvoiceId");
    m_einvoiceIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DocumentFormat")) {
    m_documentFormat = DocumentFormatMapper::GetDocumentFormatForName(jsonValue.GetString("DocumentFormat"));
    m_documentFormatHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Document")) {
    m_document = jsonValue.GetString("Document");
    m_documentHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
