/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>An endpoint of the experiment's AgentCore Runtime.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/AgentCoreRuntimeTarget">AWS
 * API Reference</a></p>
 */
class AgentCoreRuntimeTarget {
 public:
  AWS_CLOUDWATCHOMNI_API AgentCoreRuntimeTarget() = default;
  AWS_CLOUDWATCHOMNI_API AgentCoreRuntimeTarget(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API AgentCoreRuntimeTarget& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ARN of the runtime endpoint. Must belong to the experiment's
   * runtimeArn.</p>
   */
  inline const Aws::String& GetEndpointArn() const { return m_endpointArn; }
  inline bool EndpointArnHasBeenSet() const { return m_endpointArnHasBeenSet; }
  template <typename EndpointArnT = Aws::String>
  void SetEndpointArn(EndpointArnT&& value) {
    m_endpointArnHasBeenSet = true;
    m_endpointArn = std::forward<EndpointArnT>(value);
  }
  template <typename EndpointArnT = Aws::String>
  AgentCoreRuntimeTarget& WithEndpointArn(EndpointArnT&& value) {
    SetEndpointArn(std::forward<EndpointArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The request sent to the agent for each turn, in the AgentCore
   * datasetExecutionConfig format: a JSON object containing exactly one
   * {{turn.input}} as a complete string value. The AgentCore default is
   * {&quot;prompt&quot;:&quot;{{turn.input}}&quot;}. An invalid template fails with
   * a ValidationException.</p>
   */
  inline const Aws::String& GetRequestTemplate() const { return m_requestTemplate; }
  inline bool RequestTemplateHasBeenSet() const { return m_requestTemplateHasBeenSet; }
  template <typename RequestTemplateT = Aws::String>
  void SetRequestTemplate(RequestTemplateT&& value) {
    m_requestTemplateHasBeenSet = true;
    m_requestTemplate = std::forward<RequestTemplateT>(value);
  }
  template <typename RequestTemplateT = Aws::String>
  AgentCoreRuntimeTarget& WithRequestTemplate(RequestTemplateT&& value) {
    SetRequestTemplate(std::forward<RequestTemplateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The runtime version the endpoint pointed to. For hosted runs, output only and
   * resolved when the run starts. Optional for reported runs.</p>
   */
  inline const Aws::String& GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  template <typename VersionT = Aws::String>
  void SetVersion(VersionT&& value) {
    m_versionHasBeenSet = true;
    m_version = std::forward<VersionT>(value);
  }
  template <typename VersionT = Aws::String>
  AgentCoreRuntimeTarget& WithVersion(VersionT&& value) {
    SetVersion(std::forward<VersionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_endpointArn;

  Aws::String m_requestTemplate;

  Aws::String m_version;
  bool m_endpointArnHasBeenSet = false;
  bool m_requestTemplateHasBeenSet = false;
  bool m_versionHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
