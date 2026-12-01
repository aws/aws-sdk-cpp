/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GetDomainAssociationResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetDomainAssociationResult::GetDomainAssociationResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetDomainAssociationResult& GetDomainAssociationResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("DomainAssociationArn")) {
    m_domainAssociationArn = jsonValue.GetString("DomainAssociationArn");
    m_domainAssociationArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DomainName")) {
    m_domainName = jsonValue.GetString("DomainName");
    m_domainNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AppName")) {
    m_appName = jsonValue.GetString("AppName");
    m_appNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Routing")) {
    m_routing = jsonValue.GetObject("Routing");
    m_routingHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DnsManagementType")) {
    m_dnsManagementType = DnsManagementTypeMapper::GetDnsManagementTypeForName(jsonValue.GetString("DnsManagementType"));
    m_dnsManagementTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DomainStatus")) {
    m_domainStatus = DomainAssociationStatusMapper::GetDomainAssociationStatusForName(jsonValue.GetString("DomainStatus"));
    m_domainStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusReasonCode")) {
    m_statusReasonCode = DomainStatusReasonCodeMapper::GetDomainStatusReasonCodeForName(jsonValue.GetString("StatusReasonCode"));
    m_statusReasonCodeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusMessage")) {
    m_statusMessage = jsonValue.GetString("StatusMessage");
    m_statusMessageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OwnershipVerificationStatus")) {
    m_ownershipVerificationStatus =
        OwnershipVerificationStatusMapper::GetOwnershipVerificationStatusForName(jsonValue.GetString("OwnershipVerificationStatus"));
    m_ownershipVerificationStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CertificateStatus")) {
    m_certificateStatus = CertificateStatusMapper::GetCertificateStatusForName(jsonValue.GetString("CertificateStatus"));
    m_certificateStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DnsRecords")) {
    Aws::Utils::Array<JsonView> dnsRecordsJsonList = jsonValue.GetArray("DnsRecords");
    for (unsigned dnsRecordsIndex = 0; dnsRecordsIndex < dnsRecordsJsonList.GetLength(); ++dnsRecordsIndex) {
      m_dnsRecords.push_back(dnsRecordsJsonList[dnsRecordsIndex].AsObject());
    }
    m_dnsRecordsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
