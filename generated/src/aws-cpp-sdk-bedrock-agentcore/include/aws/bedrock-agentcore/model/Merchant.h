/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCore {
namespace Model {

/**
 * <p>A merchant (payee) that receives the payment. Copied into the Payment Mandate
 * <code>payee</code> from trusted server state when the buyer confirms; the agent
 * does not supply it at authorization.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/Merchant">AWS
 * API Reference</a></p>
 */
class Merchant {
 public:
  AWS_BEDROCKAGENTCORE_API Merchant() = default;
  AWS_BEDROCKAGENTCORE_API Merchant(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Merchant& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The merchant name. The widget shows it to the buyer on the Trusted
   * Surface.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  Merchant& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The optional website URL. The widget shows it so the buyer can confirm the
   * payee.</p>
   */
  inline const Aws::String& GetWebsite() const { return m_website; }
  inline bool WebsiteHasBeenSet() const { return m_websiteHasBeenSet; }
  template <typename WebsiteT = Aws::String>
  void SetWebsite(WebsiteT&& value) {
    m_websiteHasBeenSet = true;
    m_website = std::forward<WebsiteT>(value);
  }
  template <typename WebsiteT = Aws::String>
  Merchant& WithWebsite(WebsiteT&& value) {
    SetWebsite(std::forward<WebsiteT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_website;
  bool m_nameHasBeenSet = false;
  bool m_websiteHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
