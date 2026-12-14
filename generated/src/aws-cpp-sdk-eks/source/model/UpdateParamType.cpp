/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/eks/model/UpdateParamType.h>

using namespace Aws::Utils;

namespace Aws {
namespace EKS {
namespace Model {
namespace UpdateParamTypeMapper {

static const int Version_HASH = HashingUtils::HashString("Version");
static const int PlatformVersion_HASH = HashingUtils::HashString("PlatformVersion");
static const int EndpointPrivateAccess_HASH = HashingUtils::HashString("EndpointPrivateAccess");
static const int EndpointPublicAccess_HASH = HashingUtils::HashString("EndpointPublicAccess");
static const int ClusterLogging_HASH = HashingUtils::HashString("ClusterLogging");
static const int DesiredSize_HASH = HashingUtils::HashString("DesiredSize");
static const int LabelsToAdd_HASH = HashingUtils::HashString("LabelsToAdd");
static const int LabelsToRemove_HASH = HashingUtils::HashString("LabelsToRemove");
static const int TaintsToAdd_HASH = HashingUtils::HashString("TaintsToAdd");
static const int TaintsToRemove_HASH = HashingUtils::HashString("TaintsToRemove");
static const int MaxSize_HASH = HashingUtils::HashString("MaxSize");
static const int MinSize_HASH = HashingUtils::HashString("MinSize");
static const int ReleaseVersion_HASH = HashingUtils::HashString("ReleaseVersion");
static const int PublicAccessCidrs_HASH = HashingUtils::HashString("PublicAccessCidrs");
static const int LaunchTemplateName_HASH = HashingUtils::HashString("LaunchTemplateName");
static const int LaunchTemplateVersion_HASH = HashingUtils::HashString("LaunchTemplateVersion");
static const int IdentityProviderConfig_HASH = HashingUtils::HashString("IdentityProviderConfig");
static const int EncryptionConfig_HASH = HashingUtils::HashString("EncryptionConfig");
static const int AddonVersion_HASH = HashingUtils::HashString("AddonVersion");
static const int ServiceAccountRoleArn_HASH = HashingUtils::HashString("ServiceAccountRoleArn");
static const int ResolveConflicts_HASH = HashingUtils::HashString("ResolveConflicts");
static const int MaxUnavailable_HASH = HashingUtils::HashString("MaxUnavailable");
static const int MaxUnavailablePercentage_HASH = HashingUtils::HashString("MaxUnavailablePercentage");
static const int NodeRepairEnabled_HASH = HashingUtils::HashString("NodeRepairEnabled");
static const int UpdateStrategy_HASH = HashingUtils::HashString("UpdateStrategy");
static const int ConfigurationValues_HASH = HashingUtils::HashString("ConfigurationValues");
static const int SecurityGroups_HASH = HashingUtils::HashString("SecurityGroups");
static const int Subnets_HASH = HashingUtils::HashString("Subnets");
static const int AuthenticationMode_HASH = HashingUtils::HashString("AuthenticationMode");
static const int PodIdentityAssociations_HASH = HashingUtils::HashString("PodIdentityAssociations");
static const int UpgradePolicy_HASH = HashingUtils::HashString("UpgradePolicy");
static const int ZonalShiftConfig_HASH = HashingUtils::HashString("ZonalShiftConfig");
static const int ComputeConfig_HASH = HashingUtils::HashString("ComputeConfig");
static const int StorageConfig_HASH = HashingUtils::HashString("StorageConfig");
static const int KubernetesNetworkConfig_HASH = HashingUtils::HashString("KubernetesNetworkConfig");
static const int RemoteNetworkConfig_HASH = HashingUtils::HashString("RemoteNetworkConfig");
static const int DeletionProtection_HASH = HashingUtils::HashString("DeletionProtection");
static const int NodeRepairConfig_HASH = HashingUtils::HashString("NodeRepairConfig");
static const int RoleArn_HASH = HashingUtils::HashString("RoleArn");
static const int RoleMappingsToAddOrUpdate_HASH = HashingUtils::HashString("RoleMappingsToAddOrUpdate");
static const int RoleMappingsToRemove_HASH = HashingUtils::HashString("RoleMappingsToRemove");
static const int NetworkAccess_HASH = HashingUtils::HashString("NetworkAccess");
static const int VendedLogs_HASH = HashingUtils::HashString("VendedLogs");
static const int UpdatedTier_HASH = HashingUtils::HashString("UpdatedTier");
static const int PreviousTier_HASH = HashingUtils::HashString("PreviousTier");
static const int EnableCrossNamespace_HASH = HashingUtils::HashString("EnableCrossNamespace");
static const int DisabledServices_HASH = HashingUtils::HashString("DisabledServices");
static const int WarmPoolEnabled_HASH = HashingUtils::HashString("WarmPoolEnabled");
static const int WarmPoolMaxGroupPreparedCapacity_HASH = HashingUtils::HashString("WarmPoolMaxGroupPreparedCapacity");
static const int WarmPoolMinSize_HASH = HashingUtils::HashString("WarmPoolMinSize");
static const int WarmPoolState_HASH = HashingUtils::HashString("WarmPoolState");
static const int WarmPoolReuseOnScaleIn_HASH = HashingUtils::HashString("WarmPoolReuseOnScaleIn");
static const int ControlPlaneEgressMode_HASH = HashingUtils::HashString("ControlPlaneEgressMode");
static const int KubeApiServerConfig_HASH = HashingUtils::HashString("KubeApiServerConfig");
static const int KubeSchedulerConfig_HASH = HashingUtils::HashString("KubeSchedulerConfig");
static const int KubeControllerManagerConfig_HASH = HashingUtils::HashString("KubeControllerManagerConfig");
static const int ActiveCertificateAuthority_HASH = HashingUtils::HashString("ActiveCertificateAuthority");
static const int TrustedCertificateAuthorities_HASH = HashingUtils::HashString("TrustedCertificateAuthorities");
static const int CertificateAuthorityId_HASH = HashingUtils::HashString("CertificateAuthorityId");
static const int SigningStatus_HASH = HashingUtils::HashString("SigningStatus");
static const int PreviousPlatformVersion_HASH = HashingUtils::HashString("PreviousPlatformVersion");

UpdateParamType GetUpdateParamTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == Version_HASH) {
    return UpdateParamType::Version;
  } else if (hashCode == PlatformVersion_HASH) {
    return UpdateParamType::PlatformVersion;
  } else if (hashCode == EndpointPrivateAccess_HASH) {
    return UpdateParamType::EndpointPrivateAccess;
  } else if (hashCode == EndpointPublicAccess_HASH) {
    return UpdateParamType::EndpointPublicAccess;
  } else if (hashCode == ClusterLogging_HASH) {
    return UpdateParamType::ClusterLogging;
  } else if (hashCode == DesiredSize_HASH) {
    return UpdateParamType::DesiredSize;
  } else if (hashCode == LabelsToAdd_HASH) {
    return UpdateParamType::LabelsToAdd;
  } else if (hashCode == LabelsToRemove_HASH) {
    return UpdateParamType::LabelsToRemove;
  } else if (hashCode == TaintsToAdd_HASH) {
    return UpdateParamType::TaintsToAdd;
  } else if (hashCode == TaintsToRemove_HASH) {
    return UpdateParamType::TaintsToRemove;
  } else if (hashCode == MaxSize_HASH) {
    return UpdateParamType::MaxSize;
  } else if (hashCode == MinSize_HASH) {
    return UpdateParamType::MinSize;
  } else if (hashCode == ReleaseVersion_HASH) {
    return UpdateParamType::ReleaseVersion;
  } else if (hashCode == PublicAccessCidrs_HASH) {
    return UpdateParamType::PublicAccessCidrs;
  } else if (hashCode == LaunchTemplateName_HASH) {
    return UpdateParamType::LaunchTemplateName;
  } else if (hashCode == LaunchTemplateVersion_HASH) {
    return UpdateParamType::LaunchTemplateVersion;
  } else if (hashCode == IdentityProviderConfig_HASH) {
    return UpdateParamType::IdentityProviderConfig;
  } else if (hashCode == EncryptionConfig_HASH) {
    return UpdateParamType::EncryptionConfig;
  } else if (hashCode == AddonVersion_HASH) {
    return UpdateParamType::AddonVersion;
  } else if (hashCode == ServiceAccountRoleArn_HASH) {
    return UpdateParamType::ServiceAccountRoleArn;
  } else if (hashCode == ResolveConflicts_HASH) {
    return UpdateParamType::ResolveConflicts;
  } else if (hashCode == MaxUnavailable_HASH) {
    return UpdateParamType::MaxUnavailable;
  } else if (hashCode == MaxUnavailablePercentage_HASH) {
    return UpdateParamType::MaxUnavailablePercentage;
  } else if (hashCode == NodeRepairEnabled_HASH) {
    return UpdateParamType::NodeRepairEnabled;
  } else if (hashCode == UpdateStrategy_HASH) {
    return UpdateParamType::UpdateStrategy;
  } else if (hashCode == ConfigurationValues_HASH) {
    return UpdateParamType::ConfigurationValues;
  } else if (hashCode == SecurityGroups_HASH) {
    return UpdateParamType::SecurityGroups;
  } else if (hashCode == Subnets_HASH) {
    return UpdateParamType::Subnets;
  } else if (hashCode == AuthenticationMode_HASH) {
    return UpdateParamType::AuthenticationMode;
  } else if (hashCode == PodIdentityAssociations_HASH) {
    return UpdateParamType::PodIdentityAssociations;
  } else if (hashCode == UpgradePolicy_HASH) {
    return UpdateParamType::UpgradePolicy;
  } else if (hashCode == ZonalShiftConfig_HASH) {
    return UpdateParamType::ZonalShiftConfig;
  } else if (hashCode == ComputeConfig_HASH) {
    return UpdateParamType::ComputeConfig;
  } else if (hashCode == StorageConfig_HASH) {
    return UpdateParamType::StorageConfig;
  } else if (hashCode == KubernetesNetworkConfig_HASH) {
    return UpdateParamType::KubernetesNetworkConfig;
  } else if (hashCode == RemoteNetworkConfig_HASH) {
    return UpdateParamType::RemoteNetworkConfig;
  } else if (hashCode == DeletionProtection_HASH) {
    return UpdateParamType::DeletionProtection;
  } else if (hashCode == NodeRepairConfig_HASH) {
    return UpdateParamType::NodeRepairConfig;
  } else if (hashCode == RoleArn_HASH) {
    return UpdateParamType::RoleArn;
  } else if (hashCode == RoleMappingsToAddOrUpdate_HASH) {
    return UpdateParamType::RoleMappingsToAddOrUpdate;
  } else if (hashCode == RoleMappingsToRemove_HASH) {
    return UpdateParamType::RoleMappingsToRemove;
  } else if (hashCode == NetworkAccess_HASH) {
    return UpdateParamType::NetworkAccess;
  } else if (hashCode == VendedLogs_HASH) {
    return UpdateParamType::VendedLogs;
  } else if (hashCode == UpdatedTier_HASH) {
    return UpdateParamType::UpdatedTier;
  } else if (hashCode == PreviousTier_HASH) {
    return UpdateParamType::PreviousTier;
  } else if (hashCode == EnableCrossNamespace_HASH) {
    return UpdateParamType::EnableCrossNamespace;
  } else if (hashCode == DisabledServices_HASH) {
    return UpdateParamType::DisabledServices;
  } else if (hashCode == WarmPoolEnabled_HASH) {
    return UpdateParamType::WarmPoolEnabled;
  } else if (hashCode == WarmPoolMaxGroupPreparedCapacity_HASH) {
    return UpdateParamType::WarmPoolMaxGroupPreparedCapacity;
  } else if (hashCode == WarmPoolMinSize_HASH) {
    return UpdateParamType::WarmPoolMinSize;
  } else if (hashCode == WarmPoolState_HASH) {
    return UpdateParamType::WarmPoolState;
  } else if (hashCode == WarmPoolReuseOnScaleIn_HASH) {
    return UpdateParamType::WarmPoolReuseOnScaleIn;
  } else if (hashCode == ControlPlaneEgressMode_HASH) {
    return UpdateParamType::ControlPlaneEgressMode;
  } else if (hashCode == KubeApiServerConfig_HASH) {
    return UpdateParamType::KubeApiServerConfig;
  } else if (hashCode == KubeSchedulerConfig_HASH) {
    return UpdateParamType::KubeSchedulerConfig;
  } else if (hashCode == KubeControllerManagerConfig_HASH) {
    return UpdateParamType::KubeControllerManagerConfig;
  } else if (hashCode == ActiveCertificateAuthority_HASH) {
    return UpdateParamType::ActiveCertificateAuthority;
  } else if (hashCode == TrustedCertificateAuthorities_HASH) {
    return UpdateParamType::TrustedCertificateAuthorities;
  } else if (hashCode == CertificateAuthorityId_HASH) {
    return UpdateParamType::CertificateAuthorityId;
  } else if (hashCode == SigningStatus_HASH) {
    return UpdateParamType::SigningStatus;
  } else if (hashCode == PreviousPlatformVersion_HASH) {
    return UpdateParamType::PreviousPlatformVersion;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<UpdateParamType>(hashCode);
  }

  return UpdateParamType::NOT_SET;
}

Aws::String GetNameForUpdateParamType(UpdateParamType enumValue) {
  switch (enumValue) {
    case UpdateParamType::NOT_SET:
      return {};
    case UpdateParamType::Version:
      return "Version";
    case UpdateParamType::PlatformVersion:
      return "PlatformVersion";
    case UpdateParamType::EndpointPrivateAccess:
      return "EndpointPrivateAccess";
    case UpdateParamType::EndpointPublicAccess:
      return "EndpointPublicAccess";
    case UpdateParamType::ClusterLogging:
      return "ClusterLogging";
    case UpdateParamType::DesiredSize:
      return "DesiredSize";
    case UpdateParamType::LabelsToAdd:
      return "LabelsToAdd";
    case UpdateParamType::LabelsToRemove:
      return "LabelsToRemove";
    case UpdateParamType::TaintsToAdd:
      return "TaintsToAdd";
    case UpdateParamType::TaintsToRemove:
      return "TaintsToRemove";
    case UpdateParamType::MaxSize:
      return "MaxSize";
    case UpdateParamType::MinSize:
      return "MinSize";
    case UpdateParamType::ReleaseVersion:
      return "ReleaseVersion";
    case UpdateParamType::PublicAccessCidrs:
      return "PublicAccessCidrs";
    case UpdateParamType::LaunchTemplateName:
      return "LaunchTemplateName";
    case UpdateParamType::LaunchTemplateVersion:
      return "LaunchTemplateVersion";
    case UpdateParamType::IdentityProviderConfig:
      return "IdentityProviderConfig";
    case UpdateParamType::EncryptionConfig:
      return "EncryptionConfig";
    case UpdateParamType::AddonVersion:
      return "AddonVersion";
    case UpdateParamType::ServiceAccountRoleArn:
      return "ServiceAccountRoleArn";
    case UpdateParamType::ResolveConflicts:
      return "ResolveConflicts";
    case UpdateParamType::MaxUnavailable:
      return "MaxUnavailable";
    case UpdateParamType::MaxUnavailablePercentage:
      return "MaxUnavailablePercentage";
    case UpdateParamType::NodeRepairEnabled:
      return "NodeRepairEnabled";
    case UpdateParamType::UpdateStrategy:
      return "UpdateStrategy";
    case UpdateParamType::ConfigurationValues:
      return "ConfigurationValues";
    case UpdateParamType::SecurityGroups:
      return "SecurityGroups";
    case UpdateParamType::Subnets:
      return "Subnets";
    case UpdateParamType::AuthenticationMode:
      return "AuthenticationMode";
    case UpdateParamType::PodIdentityAssociations:
      return "PodIdentityAssociations";
    case UpdateParamType::UpgradePolicy:
      return "UpgradePolicy";
    case UpdateParamType::ZonalShiftConfig:
      return "ZonalShiftConfig";
    case UpdateParamType::ComputeConfig:
      return "ComputeConfig";
    case UpdateParamType::StorageConfig:
      return "StorageConfig";
    case UpdateParamType::KubernetesNetworkConfig:
      return "KubernetesNetworkConfig";
    case UpdateParamType::RemoteNetworkConfig:
      return "RemoteNetworkConfig";
    case UpdateParamType::DeletionProtection:
      return "DeletionProtection";
    case UpdateParamType::NodeRepairConfig:
      return "NodeRepairConfig";
    case UpdateParamType::RoleArn:
      return "RoleArn";
    case UpdateParamType::RoleMappingsToAddOrUpdate:
      return "RoleMappingsToAddOrUpdate";
    case UpdateParamType::RoleMappingsToRemove:
      return "RoleMappingsToRemove";
    case UpdateParamType::NetworkAccess:
      return "NetworkAccess";
    case UpdateParamType::VendedLogs:
      return "VendedLogs";
    case UpdateParamType::UpdatedTier:
      return "UpdatedTier";
    case UpdateParamType::PreviousTier:
      return "PreviousTier";
    case UpdateParamType::EnableCrossNamespace:
      return "EnableCrossNamespace";
    case UpdateParamType::DisabledServices:
      return "DisabledServices";
    case UpdateParamType::WarmPoolEnabled:
      return "WarmPoolEnabled";
    case UpdateParamType::WarmPoolMaxGroupPreparedCapacity:
      return "WarmPoolMaxGroupPreparedCapacity";
    case UpdateParamType::WarmPoolMinSize:
      return "WarmPoolMinSize";
    case UpdateParamType::WarmPoolState:
      return "WarmPoolState";
    case UpdateParamType::WarmPoolReuseOnScaleIn:
      return "WarmPoolReuseOnScaleIn";
    case UpdateParamType::ControlPlaneEgressMode:
      return "ControlPlaneEgressMode";
    case UpdateParamType::KubeApiServerConfig:
      return "KubeApiServerConfig";
    case UpdateParamType::KubeSchedulerConfig:
      return "KubeSchedulerConfig";
    case UpdateParamType::KubeControllerManagerConfig:
      return "KubeControllerManagerConfig";
    case UpdateParamType::ActiveCertificateAuthority:
      return "ActiveCertificateAuthority";
    case UpdateParamType::TrustedCertificateAuthorities:
      return "TrustedCertificateAuthorities";
    case UpdateParamType::CertificateAuthorityId:
      return "CertificateAuthorityId";
    case UpdateParamType::SigningStatus:
      return "SigningStatus";
    case UpdateParamType::PreviousPlatformVersion:
      return "PreviousPlatformVersion";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace UpdateParamTypeMapper
}  // namespace Model
}  // namespace EKS
}  // namespace Aws
