/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/BackupExternalEndpointProvider.h>
#include <aws/backup-external/internal/BackupExternalEndpointRules.h>

namespace Aws {
#ifndef AWS_BACKUPEXTERNAL_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<BackupExternal::Endpoint::BackupExternalClientConfiguration,
                                                   BackupExternal::Endpoint::BackupExternalBuiltInParameters,
                                                   BackupExternal::Endpoint::BackupExternalClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<BackupExternal::Endpoint::BackupExternalClientConfiguration,
                                                  BackupExternal::Endpoint::BackupExternalBuiltInParameters,
                                                  BackupExternal::Endpoint::BackupExternalClientContextParameters>;
}  // namespace Endpoint
#endif

namespace BackupExternal {
namespace Endpoint {
BackupExternalEndpointProvider::BackupExternalEndpointProvider()
    : BackupExternalDefaultEpProviderBase(Aws::BackupExternal::BackupExternalEndpointRules::GetRulesBlob(),
                                          Aws::BackupExternal::BackupExternalEndpointRules::RulesBlobSize) {}

void BackupExternalBuiltInParameters::SetFromClientConfiguration(const BackupExternalClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const BackupExternalClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void BackupExternalBuiltInParameters::SetFromClientConfiguration(const BackupExternalClientConfiguration& config,
                                                                 const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const BackupExternalClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void BackupExternalBuiltInParameters::SetServiceSpecificParameters(const BackupExternalClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
}
}  // namespace Endpoint
}  // namespace BackupExternal
}  // namespace Aws
