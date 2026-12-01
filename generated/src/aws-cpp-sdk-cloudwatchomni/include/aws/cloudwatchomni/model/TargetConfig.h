/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/AgentCoreRuntimeTarget.h>
#include <aws/cloudwatchomni/model/CustomTarget.h>
#include <aws/cloudwatchomni/model/HttpsEndpointTarget.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>The version of the experiment's target that a run tests. The member must
 * match the experiment's target definition.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/TargetConfig">AWS
 * API Reference</a></p>
 */
class TargetConfig {
 public:
  AWS_CLOUDWATCHOMNI_API TargetConfig() = default;
  AWS_CLOUDWATCHOMNI_API TargetConfig(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API TargetConfig& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>An endpoint of the experiment's AgentCore Runtime.</p>
   */
  inline const AgentCoreRuntimeTarget& GetAgentCoreRuntime() const { return m_agentCoreRuntime; }
  inline bool AgentCoreRuntimeHasBeenSet() const { return m_agentCoreRuntimeHasBeenSet; }
  template <typename AgentCoreRuntimeT = AgentCoreRuntimeTarget>
  void SetAgentCoreRuntime(AgentCoreRuntimeT&& value) {
    m_agentCoreRuntimeHasBeenSet = true;
    m_agentCoreRuntime = std::forward<AgentCoreRuntimeT>(value);
  }
  template <typename AgentCoreRuntimeT = AgentCoreRuntimeTarget>
  TargetConfig& WithAgentCoreRuntime(AgentCoreRuntimeT&& value) {
    SetAgentCoreRuntime(std::forward<AgentCoreRuntimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A URL of the experiment's HTTPS service.</p>
   */
  inline const HttpsEndpointTarget& GetHttpsEndpoint() const { return m_httpsEndpoint; }
  inline bool HttpsEndpointHasBeenSet() const { return m_httpsEndpointHasBeenSet; }
  template <typename HttpsEndpointT = HttpsEndpointTarget>
  void SetHttpsEndpoint(HttpsEndpointT&& value) {
    m_httpsEndpointHasBeenSet = true;
    m_httpsEndpoint = std::forward<HttpsEndpointT>(value);
  }
  template <typename HttpsEndpointT = HttpsEndpointTarget>
  TargetConfig& WithHttpsEndpoint(HttpsEndpointT&& value) {
    SetHttpsEndpoint(std::forward<HttpsEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A label for what was tried, for a custom target.</p>
   */
  inline const CustomTarget& GetCustom() const { return m_custom; }
  inline bool CustomHasBeenSet() const { return m_customHasBeenSet; }
  template <typename CustomT = CustomTarget>
  void SetCustom(CustomT&& value) {
    m_customHasBeenSet = true;
    m_custom = std::forward<CustomT>(value);
  }
  template <typename CustomT = CustomTarget>
  TargetConfig& WithCustom(CustomT&& value) {
    SetCustom(std::forward<CustomT>(value));
    return *this;
  }
  ///@}
 private:
  AgentCoreRuntimeTarget m_agentCoreRuntime;

  HttpsEndpointTarget m_httpsEndpoint;

  CustomTarget m_custom;
  bool m_agentCoreRuntimeHasBeenSet = false;
  bool m_httpsEndpointHasBeenSet = false;
  bool m_customHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
