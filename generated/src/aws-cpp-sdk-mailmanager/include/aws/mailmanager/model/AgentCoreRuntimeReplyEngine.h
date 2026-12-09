/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/mailmanager/MailManager_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace MailManager {
namespace Model {

/**
 * <p>The Amazon Bedrock AgentCore Runtime that generates the reply.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mailmanager-2023-10-17/AgentCoreRuntimeReplyEngine">AWS
 * API Reference</a></p>
 */
class AgentCoreRuntimeReplyEngine {
 public:
  AWS_MAILMANAGER_API AgentCoreRuntimeReplyEngine() = default;
  AWS_MAILMANAGER_API AgentCoreRuntimeReplyEngine(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API AgentCoreRuntimeReplyEngine& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the AgentCore Runtime that generates the
   * reply.</p>
   */
  inline const Aws::String& GetAgentRuntimeArn() const { return m_agentRuntimeArn; }
  inline bool AgentRuntimeArnHasBeenSet() const { return m_agentRuntimeArnHasBeenSet; }
  template <typename AgentRuntimeArnT = Aws::String>
  void SetAgentRuntimeArn(AgentRuntimeArnT&& value) {
    m_agentRuntimeArnHasBeenSet = true;
    m_agentRuntimeArn = std::forward<AgentRuntimeArnT>(value);
  }
  template <typename AgentRuntimeArnT = Aws::String>
  AgentCoreRuntimeReplyEngine& WithAgentRuntimeArn(AgentRuntimeArnT&& value) {
    SetAgentRuntimeArn(std::forward<AgentRuntimeArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the AgentCore Runtime endpoint. AgentCore uses
   * <code>DEFAULT</code> when you omit this value.</p>
   */
  inline const Aws::String& GetRuntimeQualifier() const { return m_runtimeQualifier; }
  inline bool RuntimeQualifierHasBeenSet() const { return m_runtimeQualifierHasBeenSet; }
  template <typename RuntimeQualifierT = Aws::String>
  void SetRuntimeQualifier(RuntimeQualifierT&& value) {
    m_runtimeQualifierHasBeenSet = true;
    m_runtimeQualifier = std::forward<RuntimeQualifierT>(value);
  }
  template <typename RuntimeQualifierT = Aws::String>
  AgentCoreRuntimeReplyEngine& WithRuntimeQualifier(RuntimeQualifierT&& value) {
    SetRuntimeQualifier(std::forward<RuntimeQualifierT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentRuntimeArn;

  Aws::String m_runtimeQualifier;
  bool m_agentRuntimeArnHasBeenSet = false;
  bool m_runtimeQualifierHasBeenSet = false;
};

}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
