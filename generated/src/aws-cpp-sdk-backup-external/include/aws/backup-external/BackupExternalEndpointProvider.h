/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace BackupExternal {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using BackupExternalClientContextParameters = Aws::Endpoint::ClientContextParameters;

using BackupExternalClientConfiguration = Aws::Client::GenericClientConfiguration;
using BackupExternalBuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the BackupExternal Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using BackupExternalEndpointProviderBase =
    EndpointProviderBase<BackupExternalClientConfiguration, BackupExternalBuiltInParameters, BackupExternalClientContextParameters>;

using BackupExternalDefaultEpProviderBase =
    BDDEndpointProvider<BackupExternalClientConfiguration, BackupExternalBuiltInParameters, BackupExternalClientContextParameters>;

/**
 * Default endpoint provider used for this service
 */
class AWS_BACKUPEXTERNAL_API BackupExternalEndpointProvider : public BackupExternalDefaultEpProviderBase {
 public:
  using BackupExternalResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  BackupExternalEndpointProvider();

  ~BackupExternalEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace BackupExternal
}  // namespace Aws
