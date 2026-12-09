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
 * <p>The Amazon Bedrock AgentCore harness that generates the reply.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mailmanager-2023-10-17/AgentCoreHarnessReplyEngine">AWS
 * API Reference</a></p>
 */
class AgentCoreHarnessReplyEngine {
 public:
  AWS_MAILMANAGER_API AgentCoreHarnessReplyEngine() = default;
  AWS_MAILMANAGER_API AgentCoreHarnessReplyEngine(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API AgentCoreHarnessReplyEngine& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the AgentCore harness that generates the
   * reply.</p>
   */
  inline const Aws::String& GetAgentHarnessArn() const { return m_agentHarnessArn; }
  inline bool AgentHarnessArnHasBeenSet() const { return m_agentHarnessArnHasBeenSet; }
  template <typename AgentHarnessArnT = Aws::String>
  void SetAgentHarnessArn(AgentHarnessArnT&& value) {
    m_agentHarnessArnHasBeenSet = true;
    m_agentHarnessArn = std::forward<AgentHarnessArnT>(value);
  }
  template <typename AgentHarnessArnT = Aws::String>
  AgentCoreHarnessReplyEngine& WithAgentHarnessArn(AgentHarnessArnT&& value) {
    SetAgentHarnessArn(std::forward<AgentHarnessArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the AgentCore harness endpoint. AgentCore uses
   * <code>DEFAULT</code> when you omit this value.</p>
   */
  inline const Aws::String& GetHarnessQualifier() const { return m_harnessQualifier; }
  inline bool HarnessQualifierHasBeenSet() const { return m_harnessQualifierHasBeenSet; }
  template <typename HarnessQualifierT = Aws::String>
  void SetHarnessQualifier(HarnessQualifierT&& value) {
    m_harnessQualifierHasBeenSet = true;
    m_harnessQualifier = std::forward<HarnessQualifierT>(value);
  }
  template <typename HarnessQualifierT = Aws::String>
  AgentCoreHarnessReplyEngine& WithHarnessQualifier(HarnessQualifierT&& value) {
    SetHarnessQualifier(std::forward<HarnessQualifierT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentHarnessArn;

  Aws::String m_harnessQualifier;
  bool m_agentHarnessArnHasBeenSet = false;
  bool m_harnessQualifierHasBeenSet = false;
};

}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
