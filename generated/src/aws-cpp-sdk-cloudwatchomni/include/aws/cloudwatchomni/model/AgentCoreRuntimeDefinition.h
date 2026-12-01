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
 * <p>An AgentCore Runtime target.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/AgentCoreRuntimeDefinition">AWS
 * API Reference</a></p>
 */
class AgentCoreRuntimeDefinition {
 public:
  AWS_CLOUDWATCHOMNI_API AgentCoreRuntimeDefinition() = default;
  AWS_CLOUDWATCHOMNI_API AgentCoreRuntimeDefinition(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API AgentCoreRuntimeDefinition& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ARN of the AgentCore Runtime. Each run specifies one of its
   * endpoints.</p>
   */
  inline const Aws::String& GetRuntimeArn() const { return m_runtimeArn; }
  inline bool RuntimeArnHasBeenSet() const { return m_runtimeArnHasBeenSet; }
  template <typename RuntimeArnT = Aws::String>
  void SetRuntimeArn(RuntimeArnT&& value) {
    m_runtimeArnHasBeenSet = true;
    m_runtimeArn = std::forward<RuntimeArnT>(value);
  }
  template <typename RuntimeArnT = Aws::String>
  AgentCoreRuntimeDefinition& WithRuntimeArn(RuntimeArnT&& value) {
    SetRuntimeArn(std::forward<RuntimeArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_runtimeArn;
  bool m_runtimeArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
