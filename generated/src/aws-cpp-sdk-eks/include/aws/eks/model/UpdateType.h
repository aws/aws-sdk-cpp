/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/eks/EKS_EXPORTS.h>

namespace Aws {
namespace EKS {
namespace Model {
enum class UpdateType {
  NOT_SET,
  VersionUpdate,
  EndpointAccessUpdate,
  LoggingUpdate,
  ConfigUpdate,
  AssociateIdentityProviderConfig,
  DisassociateIdentityProviderConfig,
  AssociateEncryptionConfig,
  AddonUpdate,
  VpcConfigUpdate,
  AccessConfigUpdate,
  UpgradePolicyUpdate,
  ZonalShiftConfigUpdate,
  AutoModeUpdate,
  RemoteNetworkConfigUpdate,
  DeletionProtectionUpdate,
  CapabilityUpdate,
  ControlPlaneScalingConfigUpdate,
  VendedLogsUpdate,
  ControlPlaneEgressUpdate,
  VersionRollback,
  ControlPlaneComponentConfigUpdate,
  CertificateAuthorityUpdate,
  PlatformVersionUpdate
};

namespace UpdateTypeMapper {
AWS_EKS_API UpdateType GetUpdateTypeForName(const Aws::String& name);

AWS_EKS_API Aws::String GetNameForUpdateType(UpdateType value);
}  // namespace UpdateTypeMapper
}  // namespace Model
}  // namespace EKS
}  // namespace Aws
