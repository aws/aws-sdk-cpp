/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/dynamodbstreams/DynamoDBStreams_EXPORTS.h>

namespace Aws {
namespace DynamoDBStreams {
struct AWS_DYNAMODBSTREAMS_API DynamoDBStreamsClientConfiguration : public Aws::Client::GenericClientConfiguration {
  using BaseClientConfigClass = Aws::Client::GenericClientConfiguration;

  DynamoDBStreamsClientConfiguration(const Aws::Client::ClientConfigurationInitValues& configuration = {});

  /**
   * Create a configuration based on settings in the aws configuration file for the given profile name.
   * The configuration file location can be set via the environment variable AWS_CONFIG_FILE
   * @param profileName the aws profile name.
   * @param shouldDisableIMDS whether or not to disable IMDS calls.
   */
  DynamoDBStreamsClientConfiguration(const char* profileName, bool shouldDisableIMDS = false);

  /**
   * Create a configuration with a predefined smart defaults
   * @param useSmartDefaults, required to differentiate c-tors
   * @param defaultMode, default mode to use
   * @param shouldDisableIMDS whether or not to disable IMDS calls.
   */
  DynamoDBStreamsClientConfiguration(bool useSmartDefaults, const char* defaultMode = "legacy", bool shouldDisableIMDS = false);

  /**
   * Create a configuration that starts from shared settings (region, timeouts, proxy, retry, ...),
   * then loads this service's options from the environment and profile.
   * Explicit, so a client is never built from the shared configuration implicitly.
   */
  explicit DynamoDBStreamsClientConfiguration(const Aws::Client::ClientConfiguration& sharedConfig);

  /**
   * Use FIPS endpoint in the endpoint calculation. Please check first that the service supports FIPS in a selected region.
   */
  bool useFIPS = false;

  /**
   * Use dual stack endpoint in the endpoint calculation. It is your responsibility to verify that the service supports ipv6 in the region
   * you select.
   */
  bool useDualStack = false;

  /**
   * The AWS account ID. Used for account-based endpoint routing. An AWS account ID has a format like 111122223333.
   * Account-based endpoint routing provides better request performance for some services.
   *
   * https://docs.aws.amazon.com/sdkref/latest/guide/feature-account-endpoints.html
   */
  Aws::String accountId;

  /**
   * This setting is used to turn off account-based endpoint routing if necessary, and bypass account-based rules.
   * Can be the case sensitive string values "required", "disabled", or "preferred". Defaults to "preferred".
   *
   * https://docs.aws.amazon.com/sdkref/latest/guide/feature-account-endpoints.html
   */
  Aws::String accountIdEndpointMode = "preferred";

  /**
   * Creates the interceptors this service's options need. Called once, when a client is created.
   */
  Aws::Vector<std::shared_ptr<smithy::interceptor::Interceptor>> CreateInterceptors(
      const Aws::Client::CreateInterceptorsRequest& request) const override;

 private:
  void LoadDynamoDBStreamsSpecificConfig(const Aws::String& profileName);
};
}  // namespace DynamoDBStreams
}  // namespace Aws