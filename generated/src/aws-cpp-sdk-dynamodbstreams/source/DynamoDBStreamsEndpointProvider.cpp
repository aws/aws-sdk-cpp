/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/dynamodbstreams/DynamoDBStreamsEndpointProvider.h>
#include <aws/dynamodbstreams/internal/DynamoDBStreamsEndpointRules.h>

namespace Aws {
#ifndef AWS_DYNAMODBSTREAMS_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<DynamoDBStreams::Endpoint::DynamoDBStreamsClientConfiguration,
                                                   DynamoDBStreams::Endpoint::DynamoDBStreamsBuiltInParameters,
                                                   DynamoDBStreams::Endpoint::DynamoDBStreamsClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<DynamoDBStreams::Endpoint::DynamoDBStreamsClientConfiguration,
                                                  DynamoDBStreams::Endpoint::DynamoDBStreamsBuiltInParameters,
                                                  DynamoDBStreams::Endpoint::DynamoDBStreamsClientContextParameters>;
}  // namespace Endpoint
#endif

namespace DynamoDBStreams {
namespace Endpoint {
DynamoDBStreamsEndpointProvider::DynamoDBStreamsEndpointProvider()
    : DynamoDBStreamsDefaultEpProviderBase(Aws::DynamoDBStreams::DynamoDBStreamsEndpointRules::GetRulesBlob(),
                                           Aws::DynamoDBStreams::DynamoDBStreamsEndpointRules::RulesBlobSize) {}

void DynamoDBStreamsBuiltInParameters::SetFromClientConfiguration(const DynamoDBStreamsClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const DynamoDBStreamsClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void DynamoDBStreamsBuiltInParameters::SetFromClientConfiguration(const DynamoDBStreamsClientConfiguration& config,
                                                                  const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const DynamoDBStreamsClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void DynamoDBStreamsBuiltInParameters::SetServiceSpecificParameters(const DynamoDBStreamsClientConfiguration& config) {
  if (config.useFIPS) {
    SetBooleanParameter("UseFIPS", true);
  }
  if (config.useDualStack) {
    SetBooleanParameter("UseDualStack", true);
  }
  if (!config.accountId.empty()) {
    SetStringParameter("AccountId", config.accountId);
  }
  if (!config.accountIdEndpointMode.empty()) {
    SetStringParameter("AccountIdEndpointMode", config.accountIdEndpointMode);
  }
}
}  // namespace Endpoint
}  // namespace DynamoDBStreams
}  // namespace Aws
