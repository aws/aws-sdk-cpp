/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/eks/model/UpdateType.h>

using namespace Aws::Utils;

namespace Aws {
namespace EKS {
namespace Model {
namespace UpdateTypeMapper {

static const int VersionUpdate_HASH = HashingUtils::HashString("VersionUpdate");
static const int EndpointAccessUpdate_HASH = HashingUtils::HashString("EndpointAccessUpdate");
static const int LoggingUpdate_HASH = HashingUtils::HashString("LoggingUpdate");
static const int ConfigUpdate_HASH = HashingUtils::HashString("ConfigUpdate");
static const int AssociateIdentityProviderConfig_HASH = HashingUtils::HashString("AssociateIdentityProviderConfig");
static const int DisassociateIdentityProviderConfig_HASH = HashingUtils::HashString("DisassociateIdentityProviderConfig");
static const int AssociateEncryptionConfig_HASH = HashingUtils::HashString("AssociateEncryptionConfig");
static const int AddonUpdate_HASH = HashingUtils::HashString("AddonUpdate");
static const int VpcConfigUpdate_HASH = HashingUtils::HashString("VpcConfigUpdate");
static const int AccessConfigUpdate_HASH = HashingUtils::HashString("AccessConfigUpdate");
static const int UpgradePolicyUpdate_HASH = HashingUtils::HashString("UpgradePolicyUpdate");
static const int ZonalShiftConfigUpdate_HASH = HashingUtils::HashString("ZonalShiftConfigUpdate");
static const int AutoModeUpdate_HASH = HashingUtils::HashString("AutoModeUpdate");
static const int RemoteNetworkConfigUpdate_HASH = HashingUtils::HashString("RemoteNetworkConfigUpdate");
static const int DeletionProtectionUpdate_HASH = HashingUtils::HashString("DeletionProtectionUpdate");
static const int CapabilityUpdate_HASH = HashingUtils::HashString("CapabilityUpdate");
static const int ControlPlaneScalingConfigUpdate_HASH = HashingUtils::HashString("ControlPlaneScalingConfigUpdate");
static const int VendedLogsUpdate_HASH = HashingUtils::HashString("VendedLogsUpdate");
static const int ControlPlaneEgressUpdate_HASH = HashingUtils::HashString("ControlPlaneEgressUpdate");
static const int VersionRollback_HASH = HashingUtils::HashString("VersionRollback");
static const int ControlPlaneComponentConfigUpdate_HASH = HashingUtils::HashString("ControlPlaneComponentConfigUpdate");
static const int CertificateAuthorityUpdate_HASH = HashingUtils::HashString("CertificateAuthorityUpdate");
static const int PlatformVersionUpdate_HASH = HashingUtils::HashString("PlatformVersionUpdate");

UpdateType GetUpdateTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == VersionUpdate_HASH) {
    return UpdateType::VersionUpdate;
  } else if (hashCode == EndpointAccessUpdate_HASH) {
    return UpdateType::EndpointAccessUpdate;
  } else if (hashCode == LoggingUpdate_HASH) {
    return UpdateType::LoggingUpdate;
  } else if (hashCode == ConfigUpdate_HASH) {
    return UpdateType::ConfigUpdate;
  } else if (hashCode == AssociateIdentityProviderConfig_HASH) {
    return UpdateType::AssociateIdentityProviderConfig;
  } else if (hashCode == DisassociateIdentityProviderConfig_HASH) {
    return UpdateType::DisassociateIdentityProviderConfig;
  } else if (hashCode == AssociateEncryptionConfig_HASH) {
    return UpdateType::AssociateEncryptionConfig;
  } else if (hashCode == AddonUpdate_HASH) {
    return UpdateType::AddonUpdate;
  } else if (hashCode == VpcConfigUpdate_HASH) {
    return UpdateType::VpcConfigUpdate;
  } else if (hashCode == AccessConfigUpdate_HASH) {
    return UpdateType::AccessConfigUpdate;
  } else if (hashCode == UpgradePolicyUpdate_HASH) {
    return UpdateType::UpgradePolicyUpdate;
  } else if (hashCode == ZonalShiftConfigUpdate_HASH) {
    return UpdateType::ZonalShiftConfigUpdate;
  } else if (hashCode == AutoModeUpdate_HASH) {
    return UpdateType::AutoModeUpdate;
  } else if (hashCode == RemoteNetworkConfigUpdate_HASH) {
    return UpdateType::RemoteNetworkConfigUpdate;
  } else if (hashCode == DeletionProtectionUpdate_HASH) {
    return UpdateType::DeletionProtectionUpdate;
  } else if (hashCode == CapabilityUpdate_HASH) {
    return UpdateType::CapabilityUpdate;
  } else if (hashCode == ControlPlaneScalingConfigUpdate_HASH) {
    return UpdateType::ControlPlaneScalingConfigUpdate;
  } else if (hashCode == VendedLogsUpdate_HASH) {
    return UpdateType::VendedLogsUpdate;
  } else if (hashCode == ControlPlaneEgressUpdate_HASH) {
    return UpdateType::ControlPlaneEgressUpdate;
  } else if (hashCode == VersionRollback_HASH) {
    return UpdateType::VersionRollback;
  } else if (hashCode == ControlPlaneComponentConfigUpdate_HASH) {
    return UpdateType::ControlPlaneComponentConfigUpdate;
  } else if (hashCode == CertificateAuthorityUpdate_HASH) {
    return UpdateType::CertificateAuthorityUpdate;
  } else if (hashCode == PlatformVersionUpdate_HASH) {
    return UpdateType::PlatformVersionUpdate;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<UpdateType>(hashCode);
  }

  return UpdateType::NOT_SET;
}

Aws::String GetNameForUpdateType(UpdateType enumValue) {
  switch (enumValue) {
    case UpdateType::NOT_SET:
      return {};
    case UpdateType::VersionUpdate:
      return "VersionUpdate";
    case UpdateType::EndpointAccessUpdate:
      return "EndpointAccessUpdate";
    case UpdateType::LoggingUpdate:
      return "LoggingUpdate";
    case UpdateType::ConfigUpdate:
      return "ConfigUpdate";
    case UpdateType::AssociateIdentityProviderConfig:
      return "AssociateIdentityProviderConfig";
    case UpdateType::DisassociateIdentityProviderConfig:
      return "DisassociateIdentityProviderConfig";
    case UpdateType::AssociateEncryptionConfig:
      return "AssociateEncryptionConfig";
    case UpdateType::AddonUpdate:
      return "AddonUpdate";
    case UpdateType::VpcConfigUpdate:
      return "VpcConfigUpdate";
    case UpdateType::AccessConfigUpdate:
      return "AccessConfigUpdate";
    case UpdateType::UpgradePolicyUpdate:
      return "UpgradePolicyUpdate";
    case UpdateType::ZonalShiftConfigUpdate:
      return "ZonalShiftConfigUpdate";
    case UpdateType::AutoModeUpdate:
      return "AutoModeUpdate";
    case UpdateType::RemoteNetworkConfigUpdate:
      return "RemoteNetworkConfigUpdate";
    case UpdateType::DeletionProtectionUpdate:
      return "DeletionProtectionUpdate";
    case UpdateType::CapabilityUpdate:
      return "CapabilityUpdate";
    case UpdateType::ControlPlaneScalingConfigUpdate:
      return "ControlPlaneScalingConfigUpdate";
    case UpdateType::VendedLogsUpdate:
      return "VendedLogsUpdate";
    case UpdateType::ControlPlaneEgressUpdate:
      return "ControlPlaneEgressUpdate";
    case UpdateType::VersionRollback:
      return "VersionRollback";
    case UpdateType::ControlPlaneComponentConfigUpdate:
      return "ControlPlaneComponentConfigUpdate";
    case UpdateType::CertificateAuthorityUpdate:
      return "CertificateAuthorityUpdate";
    case UpdateType::PlatformVersionUpdate:
      return "PlatformVersionUpdate";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace UpdateTypeMapper
}  // namespace Model
}  // namespace EKS
}  // namespace Aws
