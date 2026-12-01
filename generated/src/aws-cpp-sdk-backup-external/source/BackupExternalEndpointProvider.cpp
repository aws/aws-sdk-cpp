/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/BackupExternalEndpointProvider.h>
#include <aws/backup-external/internal/BackupExternalEndpointRules.h>

namespace Aws {
namespace BackupExternal {
namespace Endpoint {
BackupExternalEndpointProvider::BackupExternalEndpointProvider()
    : BackupExternalDefaultEpProviderBase(Aws::BackupExternal::BackupExternalEndpointRules::GetRulesBlob(),
                                          Aws::BackupExternal::BackupExternalEndpointRules::RulesBlobSize) {}

}  // namespace Endpoint
}  // namespace BackupExternal
}  // namespace Aws
