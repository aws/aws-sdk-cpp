/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/BackupExternalClientConfiguration.h>

namespace Aws {
namespace BackupExternal {

void BackupExternalClientConfiguration::LoadBackupExternalSpecificConfig(const Aws::String& inputProfileName) {
  useFIPS = Aws::Client::ClientConfiguration::LoadConfigFromEnvOrProfile("AWS_USE_FIPS_ENDPOINT", this->profileName, "use_fips_endpoint",
                                                                         {"true", "false"}, "false") == "true";
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

BackupExternalClientConfiguration::BackupExternalClientConfiguration(const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadBackupExternalSpecificConfig(this->profileName);
}

BackupExternalClientConfiguration::BackupExternalClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadBackupExternalSpecificConfig(Aws::String(inputProfileName));
}

BackupExternalClientConfiguration::BackupExternalClientConfiguration(bool useSmartDefaults, const char* defaultMode, bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadBackupExternalSpecificConfig(this->profileName);
}

BackupExternalClientConfiguration::BackupExternalClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadBackupExternalSpecificConfig(this->profileName);
}

}  // namespace BackupExternal
}  // namespace Aws
