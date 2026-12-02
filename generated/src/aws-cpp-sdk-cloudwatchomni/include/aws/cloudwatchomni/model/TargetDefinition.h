/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/AgentCoreRuntimeDefinition.h>
#include <aws/cloudwatchomni/model/HttpsEndpointDefinition.h>
#include <aws/cloudwatchomni/model/Unit.h>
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
 * <p>The kind of target, with its identity.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/TargetDefinition">AWS
 * API Reference</a></p>
 */
class TargetDefinition {
 public:
  AWS_CLOUDWATCHOMNI_API TargetDefinition() = default;
  AWS_CLOUDWATCHOMNI_API TargetDefinition(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API TargetDefinition& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>An AgentCore Runtime, identified by its ARN.</p>
   */
  inline const AgentCoreRuntimeDefinition& GetAgentCoreRuntime() const { return m_agentCoreRuntime; }
  inline bool AgentCoreRuntimeHasBeenSet() const { return m_agentCoreRuntimeHasBeenSet; }
  template <typename AgentCoreRuntimeT = AgentCoreRuntimeDefinition>
  void SetAgentCoreRuntime(AgentCoreRuntimeT&& value) {
    m_agentCoreRuntimeHasBeenSet = true;
    m_agentCoreRuntime = std::forward<AgentCoreRuntimeT>(value);
  }
  template <typename AgentCoreRuntimeT = AgentCoreRuntimeDefinition>
  TargetDefinition& WithAgentCoreRuntime(AgentCoreRuntimeT&& value) {
    SetAgentCoreRuntime(std::forward<AgentCoreRuntimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A service reached over HTTPS, identified by its base URL.</p>
   */
  inline const HttpsEndpointDefinition& GetHttpsEndpoint() const { return m_httpsEndpoint; }
  inline bool HttpsEndpointHasBeenSet() const { return m_httpsEndpointHasBeenSet; }
  template <typename HttpsEndpointT = HttpsEndpointDefinition>
  void SetHttpsEndpoint(HttpsEndpointT&& value) {
    m_httpsEndpointHasBeenSet = true;
    m_httpsEndpoint = std::forward<HttpsEndpointT>(value);
  }
  template <typename HttpsEndpointT = HttpsEndpointDefinition>
  TargetDefinition& WithHttpsEndpoint(HttpsEndpointT&& value) {
    SetHttpsEndpoint(std::forward<HttpsEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Any other target, such as a prompt, a model, or a script. Reported runs
   * only.</p>
   */
  inline const Unit& GetCustom() const { return m_custom; }
  inline bool CustomHasBeenSet() const { return m_customHasBeenSet; }
  template <typename CustomT = Unit>
  void SetCustom(CustomT&& value) {
    m_customHasBeenSet = true;
    m_custom = std::forward<CustomT>(value);
  }
  template <typename CustomT = Unit>
  TargetDefinition& WithCustom(CustomT&& value) {
    SetCustom(std::forward<CustomT>(value));
    return *this;
  }
  ///@}
 private:
  AgentCoreRuntimeDefinition m_agentCoreRuntime;

  HttpsEndpointDefinition m_httpsEndpoint;

  Unit m_custom;
  bool m_agentCoreRuntimeHasBeenSet = false;
  bool m_httpsEndpointHasBeenSet = false;
  bool m_customHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
