/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalClientConfiguration.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/endpoint/BDDEndpointProvider.h>
#include <aws/core/endpoint/EndpointParameter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

namespace Aws {
namespace BackupExternal {
namespace Endpoint {
using BackupExternalClientConfiguration = Aws::BackupExternal::BackupExternalClientConfiguration;
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using BackupExternalClientContextParameters = Aws::Endpoint::ClientContextParameters;

class AWS_BACKUPEXTERNAL_API BackupExternalBuiltInParameters : public Aws::Endpoint::BuiltInParameters {
 public:
  virtual ~BackupExternalBuiltInParameters() {};
  using Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration;
  virtual void SetFromClientConfiguration(const BackupExternalClientConfiguration& config);
  virtual void SetFromClientConfiguration(const BackupExternalClientConfiguration& config, const Aws::String& serviceName);

 private:
  void SetServiceSpecificParameters(const BackupExternalClientConfiguration& config);
};

/**
 * The type for the BackupExternal Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using BackupExternalEndpointProviderBase =
    EndpointProviderBase<BackupExternalClientConfiguration, BackupExternalBuiltInParameters, BackupExternalClientContextParameters>;

using BackupExternalDefaultEpProviderBase =
    BDDEndpointProvider<BackupExternalClientConfiguration, BackupExternalBuiltInParameters, BackupExternalClientContextParameters>;

}  // namespace Endpoint
}  // namespace BackupExternal

namespace Endpoint {
/**
 * Export endpoint provider symbols for Windows DLL, otherwise declare as extern
 */
AWS_BACKUPEXTERNAL_EXTERN template class AWS_BACKUPEXTERNAL_API Aws::Endpoint::EndpointProviderBase<
    BackupExternal::Endpoint::BackupExternalClientConfiguration, BackupExternal::Endpoint::BackupExternalBuiltInParameters,
    BackupExternal::Endpoint::BackupExternalClientContextParameters>;

AWS_BACKUPEXTERNAL_EXTERN template class AWS_BACKUPEXTERNAL_API Aws::Endpoint::BDDEndpointProvider<
    BackupExternal::Endpoint::BackupExternalClientConfiguration, BackupExternal::Endpoint::BackupExternalBuiltInParameters,
    BackupExternal::Endpoint::BackupExternalClientContextParameters>;
}  // namespace Endpoint

namespace BackupExternal {
namespace Endpoint {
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
