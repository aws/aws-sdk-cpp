/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/crt/cbor/Cbor.h>
#include <aws/mailmanager/MailManager_EXPORTS.h>
#include <aws/mailmanager/model/AgentCoreHarnessReplyEngine.h>
#include <aws/mailmanager/model/AgentCoreRuntimeReplyEngine.h>
#include <aws/mailmanager/model/LambdaReplyEngine.h>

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
 * <p>The engine that generates the reply. You must specify exactly one
 * member.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mailmanager-2023-10-17/ReplyEngine">AWS
 * API Reference</a></p>
 */
class ReplyEngine {
 public:
  AWS_MAILMANAGER_API ReplyEngine() = default;
  AWS_MAILMANAGER_API ReplyEngine(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API ReplyEngine& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>An Amazon Web Services Lambda function that generates the reply.</p>
   */
  inline const LambdaReplyEngine& GetLambda() const { return m_lambda; }
  inline bool LambdaHasBeenSet() const { return m_lambdaHasBeenSet; }
  template <typename LambdaT = LambdaReplyEngine>
  void SetLambda(LambdaT&& value) {
    m_lambdaHasBeenSet = true;
    m_lambda = std::forward<LambdaT>(value);
  }
  template <typename LambdaT = LambdaReplyEngine>
  ReplyEngine& WithLambda(LambdaT&& value) {
    SetLambda(std::forward<LambdaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An Amazon Bedrock AgentCore Runtime that generates the reply.</p>
   */
  inline const AgentCoreRuntimeReplyEngine& GetAgentCoreRuntime() const { return m_agentCoreRuntime; }
  inline bool AgentCoreRuntimeHasBeenSet() const { return m_agentCoreRuntimeHasBeenSet; }
  template <typename AgentCoreRuntimeT = AgentCoreRuntimeReplyEngine>
  void SetAgentCoreRuntime(AgentCoreRuntimeT&& value) {
    m_agentCoreRuntimeHasBeenSet = true;
    m_agentCoreRuntime = std::forward<AgentCoreRuntimeT>(value);
  }
  template <typename AgentCoreRuntimeT = AgentCoreRuntimeReplyEngine>
  ReplyEngine& WithAgentCoreRuntime(AgentCoreRuntimeT&& value) {
    SetAgentCoreRuntime(std::forward<AgentCoreRuntimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An Amazon Bedrock AgentCore harness that generates the reply.</p>
   */
  inline const AgentCoreHarnessReplyEngine& GetAgentCoreHarness() const { return m_agentCoreHarness; }
  inline bool AgentCoreHarnessHasBeenSet() const { return m_agentCoreHarnessHasBeenSet; }
  template <typename AgentCoreHarnessT = AgentCoreHarnessReplyEngine>
  void SetAgentCoreHarness(AgentCoreHarnessT&& value) {
    m_agentCoreHarnessHasBeenSet = true;
    m_agentCoreHarness = std::forward<AgentCoreHarnessT>(value);
  }
  template <typename AgentCoreHarnessT = AgentCoreHarnessReplyEngine>
  ReplyEngine& WithAgentCoreHarness(AgentCoreHarnessT&& value) {
    SetAgentCoreHarness(std::forward<AgentCoreHarnessT>(value));
    return *this;
  }
  ///@}
 private:
  LambdaReplyEngine m_lambda;

  AgentCoreRuntimeReplyEngine m_agentCoreRuntime;

  AgentCoreHarnessReplyEngine m_agentCoreHarness;
  bool m_lambdaHasBeenSet = false;
  bool m_agentCoreRuntimeHasBeenSet = false;
  bool m_agentCoreHarnessHasBeenSet = false;
};

}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
