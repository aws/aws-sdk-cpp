/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-registry-control/model/GetRegistryRecordResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AgentRegistryControl::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetRegistryRecordResult::GetRegistryRecordResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetRegistryRecordResult& GetRegistryRecordResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("registryArn")) {
    m_registryArn = jsonValue.GetString("registryArn");
    m_registryArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("recordArn")) {
    m_recordArn = jsonValue.GetString("recordArn");
    m_recordArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("recordId")) {
    m_recordId = jsonValue.GetString("recordId");
    m_recordIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("displayName")) {
    m_displayName = jsonValue.GetString("displayName");
    m_displayNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("description")) {
    m_description = jsonValue.GetString("description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("recordType")) {
    m_recordType = RecordTypeMapper::GetRecordTypeForName(jsonValue.GetString("recordType"));
    m_recordTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("descriptors")) {
    m_descriptors = jsonValue.GetObject("descriptors");
    m_descriptorsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("recordVersion")) {
    m_recordVersion = jsonValue.GetString("recordVersion");
    m_recordVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("status")) {
    m_status = RegistryRecordStatusMapper::GetRegistryRecordStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetString("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("updatedAt")) {
    m_updatedAt = jsonValue.GetString("updatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("statusReason")) {
    m_statusReason = jsonValue.GetString("statusReason");
    m_statusReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("provenance")) {
    Aws::Utils::Array<JsonView> provenanceJsonList = jsonValue.GetArray("provenance");
    for (unsigned provenanceIndex = 0; provenanceIndex < provenanceJsonList.GetLength(); ++provenanceIndex) {
      m_provenance.push_back(provenanceJsonList[provenanceIndex].AsObject());
    }
    m_provenanceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdByAutoDetection")) {
    m_createdByAutoDetection = jsonValue.GetBool("createdByAutoDetection");
    m_createdByAutoDetectionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdBy")) {
    m_createdBy = jsonValue.GetString("createdBy");
    m_createdByHasBeenSet = true;
  }
  if (jsonValue.ValueExists("customMetadata")) {
    m_customMetadata = jsonValue.GetObject("customMetadata");
    m_customMetadataHasBeenSet = true;
  }
  if (jsonValue.ValueExists("customMetadataSchemaComplianceStatus")) {
    m_customMetadataSchemaComplianceStatus = CustomMetadataSchemaComplianceStatusMapper::GetCustomMetadataSchemaComplianceStatusForName(
        jsonValue.GetString("customMetadataSchemaComplianceStatus"));
    m_customMetadataSchemaComplianceStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("quarantineStatus")) {
    m_quarantineStatus = QuarantineStatusMapper::GetQuarantineStatusForName(jsonValue.GetString("quarantineStatus"));
    m_quarantineStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("quarantinedBy")) {
    m_quarantinedBy = jsonValue.GetString("quarantinedBy");
    m_quarantinedByHasBeenSet = true;
  }
  if (jsonValue.ValueExists("quarantinedAt")) {
    m_quarantinedAt = jsonValue.GetString("quarantinedAt");
    m_quarantinedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("quarantineReason")) {
    m_quarantineReason = jsonValue.GetString("quarantineReason");
    m_quarantineReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("publisherAssociation")) {
    m_publisherAssociation = jsonValue.GetObject("publisherAssociation");
    m_publisherAssociationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("artifact")) {
    m_artifact = jsonValue.GetObject("artifact");
    m_artifactHasBeenSet = true;
  }
  if (jsonValue.ValueExists("synchronizedSource")) {
    m_synchronizedSource = jsonValue.GetObject("synchronizedSource");
    m_synchronizedSourceHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
