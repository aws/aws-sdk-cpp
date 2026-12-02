/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class DomainAssociationStatus {
  NOT_SET,
  CREATING,
  PENDING_CERTIFICATE_VALIDATION,
  PENDING_OWNERSHIP_VALIDATION,
  PENDING_DNS_VALIDATION,
  PENDING_NS_DELEGATION,
  PROVISIONING,
  ACTIVE,
  UPDATING,
  DELETING,
  CREATE_FAILED,
  UPDATE_FAILED,
  DELETE_FAILED
};

namespace DomainAssociationStatusMapper {
AWS_AMPLIFYGEN3_API DomainAssociationStatus GetDomainAssociationStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForDomainAssociationStatus(DomainAssociationStatus value);
}  // namespace DomainAssociationStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
