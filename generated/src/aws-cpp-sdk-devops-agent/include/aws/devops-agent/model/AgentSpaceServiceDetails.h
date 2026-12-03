/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/devops-agent/DevOpsAgent_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace DevOpsAgent {
namespace Model {

/**
 * <p>Contains the service details for an AgentSpace integration, including the
 * role that AWS DevOps Agent assumes as this AgentSpace's identity when it calls
 * linked AgentSpaces.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/devops-agent-2026-01-01/AgentSpaceServiceDetails">AWS
 * API Reference</a></p>
 */
class AgentSpaceServiceDetails {
 public:
  AWS_DEVOPSAGENT_API AgentSpaceServiceDetails() = default;
  AWS_DEVOPSAGENT_API AgentSpaceServiceDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEVOPSAGENT_API AgentSpaceServiceDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEVOPSAGENT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role that AWS DevOps Agent assumes
   * as this AgentSpace's identity when it calls linked AgentSpaces.</p>
   */
  inline const Aws::String& GetAssumableRoleArn() const { return m_assumableRoleArn; }
  inline bool AssumableRoleArnHasBeenSet() const { return m_assumableRoleArnHasBeenSet; }
  template <typename AssumableRoleArnT = Aws::String>
  void SetAssumableRoleArn(AssumableRoleArnT&& value) {
    m_assumableRoleArnHasBeenSet = true;
    m_assumableRoleArn = std::forward<AssumableRoleArnT>(value);
  }
  template <typename AssumableRoleArnT = Aws::String>
  AgentSpaceServiceDetails& WithAssumableRoleArn(AssumableRoleArnT&& value) {
    SetAssumableRoleArn(std::forward<AssumableRoleArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_assumableRoleArn;
  bool m_assumableRoleArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
