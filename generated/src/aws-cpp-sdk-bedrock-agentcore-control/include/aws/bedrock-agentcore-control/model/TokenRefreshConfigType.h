/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCoreControl {
namespace Model {

/**
 * <p>Configuration for access token refresh.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/TokenRefreshConfigType">AWS
 * API Reference</a></p>
 */
class TokenRefreshConfigType {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API TokenRefreshConfigType() = default;
  AWS_BEDROCKAGENTCORECONTROL_API TokenRefreshConfigType(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API TokenRefreshConfigType& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The number of seconds before the access token expires at which AgentCore
   * Identity attempts to obtain a new access token. When the remaining lifetime of a
   * stored access token is at or below this value, AgentCore Identity no longer
   * returns the stored access token from the token vault. Instead, AgentCore
   * Identity will attempt to obtain a new access token. Valid values are 0 to
   * 3600.</p>
   */
  inline int GetRefreshBeforeExpirySeconds() const { return m_refreshBeforeExpirySeconds; }
  inline bool RefreshBeforeExpirySecondsHasBeenSet() const { return m_refreshBeforeExpirySecondsHasBeenSet; }
  inline void SetRefreshBeforeExpirySeconds(int value) {
    m_refreshBeforeExpirySecondsHasBeenSet = true;
    m_refreshBeforeExpirySeconds = value;
  }
  inline TokenRefreshConfigType& WithRefreshBeforeExpirySeconds(int value) {
    SetRefreshBeforeExpirySeconds(value);
    return *this;
  }
  ///@}
 private:
  int m_refreshBeforeExpirySeconds{0};
  bool m_refreshBeforeExpirySecondsHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
