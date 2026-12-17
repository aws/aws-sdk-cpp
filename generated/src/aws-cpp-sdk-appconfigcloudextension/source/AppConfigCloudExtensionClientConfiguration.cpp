/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/AppConfigCloudExtensionClientConfiguration.h>

namespace Aws {
namespace AppConfigCloudExtension {

void AppConfigCloudExtensionClientConfiguration::LoadAppConfigCloudExtensionSpecificConfig(const Aws::String& inputProfileName) {
#if defined(_MSC_VER)
  (&reinterpret_cast<const int&>(inputProfileName));
#else
  (void)(inputProfileName);
#endif
}

AppConfigCloudExtensionClientConfiguration::AppConfigCloudExtensionClientConfiguration(
    const Aws::Client::ClientConfigurationInitValues& configuration)
    : BaseClientConfigClass(configuration) {
  LoadAppConfigCloudExtensionSpecificConfig(this->profileName);
}

AppConfigCloudExtensionClientConfiguration::AppConfigCloudExtensionClientConfiguration(const char* inputProfileName, bool shouldDisableIMDS)
    : BaseClientConfigClass(inputProfileName, shouldDisableIMDS) {
  LoadAppConfigCloudExtensionSpecificConfig(Aws::String(inputProfileName));
}

AppConfigCloudExtensionClientConfiguration::AppConfigCloudExtensionClientConfiguration(bool useSmartDefaults, const char* defaultMode,
                                                                                       bool shouldDisableIMDS)
    : BaseClientConfigClass(useSmartDefaults, defaultMode, shouldDisableIMDS) {
  LoadAppConfigCloudExtensionSpecificConfig(this->profileName);
}

AppConfigCloudExtensionClientConfiguration::AppConfigCloudExtensionClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig)
    : BaseClientConfigClass(sharedConfig) {
  LoadAppConfigCloudExtensionSpecificConfig(this->profileName);
}

}  // namespace AppConfigCloudExtension
}  // namespace Aws
