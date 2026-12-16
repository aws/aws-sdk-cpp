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
enum class UpdateParamType {
  NOT_SET,
  Version,
  PlatformVersion,
  EndpointPrivateAccess,
  EndpointPublicAccess,
  ClusterLogging,
  DesiredSize,
  LabelsToAdd,
  LabelsToRemove,
  TaintsToAdd,
  TaintsToRemove,
  MaxSize,
  MinSize,
  ReleaseVersion,
  PublicAccessCidrs,
  LaunchTemplateName,
  LaunchTemplateVersion,
  IdentityProviderConfig,
  EncryptionConfig,
  AddonVersion,
  ServiceAccountRoleArn,
  ResolveConflicts,
  MaxUnavailable,
  MaxUnavailablePercentage,
  NodeRepairEnabled,
  UpdateStrategy,
  ConfigurationValues,
  SecurityGroups,
  Subnets,
  AuthenticationMode,
  PodIdentityAssociations,
  UpgradePolicy,
  ZonalShiftConfig,
  ComputeConfig,
  StorageConfig,
  KubernetesNetworkConfig,
  RemoteNetworkConfig,
  DeletionProtection,
  NodeRepairConfig,
  RoleArn,
  RoleMappingsToAddOrUpdate,
  RoleMappingsToRemove,
  NetworkAccess,
  VendedLogs,
  UpdatedTier,
  PreviousTier,
  EnableCrossNamespace,
  DisabledServices,
  WarmPoolEnabled,
  WarmPoolMaxGroupPreparedCapacity,
  WarmPoolMinSize,
  WarmPoolState,
  WarmPoolReuseOnScaleIn,
  ControlPlaneEgressMode,
  KubeApiServerConfig,
  KubeSchedulerConfig,
  KubeControllerManagerConfig,
  ActiveCertificateAuthority,
  TrustedCertificateAuthorities,
  CertificateAuthorityId,
  SigningStatus,
  PreviousPlatformVersion
};

namespace UpdateParamTypeMapper {
AWS_EKS_API UpdateParamType GetUpdateParamTypeForName(const Aws::String& name);

AWS_EKS_API Aws::String GetNameForUpdateParamType(UpdateParamType value);
}  // namespace UpdateParamTypeMapper
}  // namespace Model
}  // namespace EKS
}  // namespace Aws
