/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/client/AWSErrorMarshaller.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/endpoint/AWSEndpoint.h>
#include <aws/core/endpoint/EndpointProviderBase.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <aws/testing/mocks/http/MockHttpClient.h>
#include <smithy/client/AwsSmithyClient.h>
#include <smithy/client/serializer/JsonOutcomeSerializer.h>
#include <smithy/identity/auth/built-in/GenericAuthSchemeResolver.h>
#include <smithy/identity/auth/built-in/SigV4aAuthScheme.h>

namespace {
constexpr char SERVICE_NAME[] = "HostPrefixService";

// A service configuration without the setting, like a service that has no host prefixes.
struct NoSettingConfiguration : public Aws::Client::ClientConfiguration {};

// A service configuration with the setting, as 1.12 generates it for services with host prefixes.
struct WithSettingConfiguration : public Aws::Client::ClientConfiguration {
  bool enableHostPrefixInjection = true;
};

class TestEndpointProvider : public Aws::Endpoint::EndpointProviderBase<> {
 public:
  using Aws::Endpoint::EndpointProviderBase<>::InitBuiltInParameters;
  void InitBuiltInParameters(const Aws::Client::GenericClientConfiguration& config) override { AWS_UNREFERENCED_PARAM(config); }
  void OverrideEndpoint(const Aws::String& endpoint) override { AWS_UNREFERENCED_PARAM(endpoint); }
  ClientContextParameters& AccessClientContextParameters() override { return m_clientContext; }
  const ClientContextParameters& GetClientContextParameters() const override { return m_clientContext; }
  Aws::Endpoint::ResolveEndpointOutcome ResolveEndpoint(const Aws::Endpoint::EndpointParameters& endpointParameters) const override {
    AWS_UNREFERENCED_PARAM(endpointParameters);
    return Aws::Endpoint::AWSEndpoint{};
  }

 private:
  ClientContextParameters m_clientContext;
};

template <typename ConfigT>
class TestClient
    : public smithy::client::AwsSmithyClientT<SERVICE_NAME, ConfigT, smithy::GenericAuthSchemeResolver<>,
                                              Aws::Crt::Variant<smithy::SigV4aAuthScheme>, TestEndpointProvider,
                                              smithy::client::JsonOutcomeSerializer, smithy::client::JsonOutcome,
                                              Aws::Client::JsonErrorMarshaller> {
 public:
  explicit TestClient(const ConfigT& config)
      : TestClient::AwsSmithyClientT(config, SERVICE_NAME, "HostPrefixServiceUserAgent",
                                     Aws::MakeShared<MockHttpClient>(SERVICE_NAME),
                                     Aws::MakeShared<Aws::Client::JsonErrorMarshaller>(SERVICE_NAME),
                                     Aws::MakeShared<TestEndpointProvider>(SERVICE_NAME),
                                     Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(SERVICE_NAME),
                                     Aws::UnorderedMap<Aws::String, Aws::Crt::Variant<smithy::SigV4aAuthScheme>>()) {}
  using TestClient::AwsSmithyClientT::IsHostPrefixInjectionEnabled;
};
}  // namespace

class HostPrefixInjectionTest : public Aws::Testing::AwsCppSdkGTestSuite {};

TEST_F(HostPrefixInjectionTest, OnWhenTheServiceHasNoSetting) {
  EXPECT_TRUE(TestClient<NoSettingConfiguration>(NoSettingConfiguration{}).IsHostPrefixInjectionEnabled());
}

TEST_F(HostPrefixInjectionTest, FollowsTheServiceSetting) {
  WithSettingConfiguration enabled;
  EXPECT_TRUE(TestClient<WithSettingConfiguration>(enabled).IsHostPrefixInjectionEnabled());

  WithSettingConfiguration disabled;
  disabled.enableHostPrefixInjection = false;
  TestClient<WithSettingConfiguration> client(disabled);
  EXPECT_FALSE(client.IsHostPrefixInjectionEnabled());
  TestClient<WithSettingConfiguration> copy(client);
  EXPECT_FALSE(copy.IsHostPrefixInjectionEnabled());
}
