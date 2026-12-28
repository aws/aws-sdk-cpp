/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AfterContactWorkHandling.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Connect {
namespace Model {

/**
 * <p>Information about how after contact work (ACW) is handled for a
 * contact.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AgentContactHandlingConfig">AWS
 * API Reference</a></p>
 */
class AgentContactHandlingConfig {
 public:
  AWS_CONNECT_API AgentContactHandlingConfig() = default;
  AWS_CONNECT_API AgentContactHandlingConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AgentContactHandlingConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether after contact work (ACW) is enabled for this contact.</p>
   * <ul> <li> <p> <code>ENABLED</code> – The agent enters ACW when the contact
   * ends.</p> </li> <li> <p> <code>DISABLED</code> – The agent does not enter ACW
   * when the contact ends. The agent becomes available for the next contact.</p>
   * </li> </ul> <p>This value applies only when the ACW mode of the agent is
   * <code>ON_DEMAND</code> for the channel of the contact. If the mode is
   * <code>ON_DEMAND</code> and this value is not set, the agent does not enter
   * ACW.</p> <p>The <code>AfterContactWorkTimeLimit</code> value of the agent
   * applies to ACW that is enabled for this contact.</p>
   */
  inline AfterContactWorkHandling GetAfterContactWorkHandling() const { return m_afterContactWorkHandling; }
  inline bool AfterContactWorkHandlingHasBeenSet() const { return m_afterContactWorkHandlingHasBeenSet; }
  inline void SetAfterContactWorkHandling(AfterContactWorkHandling value) {
    m_afterContactWorkHandlingHasBeenSet = true;
    m_afterContactWorkHandling = value;
  }
  inline AgentContactHandlingConfig& WithAfterContactWorkHandling(AfterContactWorkHandling value) {
    SetAfterContactWorkHandling(value);
    return *this;
  }
  ///@}
 private:
  AfterContactWorkHandling m_afterContactWorkHandling{AfterContactWorkHandling::NOT_SET};
  bool m_afterContactWorkHandlingHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
