/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/ListingFailureMode.h>
#include <aws/bedrock-agentcore-control/model/SearchType.h>
#include <aws/bedrock-agentcore-control/model/SessionConfiguration.h>
#include <aws/bedrock-agentcore-control/model/StreamingConfiguration.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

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
 * <p>The configuration for a Model Context Protocol (MCP) gateway. This structure
 * defines how the gateway implements the MCP protocol.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/MCPGatewayConfiguration">AWS
 * API Reference</a></p>
 */
class MCPGatewayConfiguration {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API MCPGatewayConfiguration() = default;
  AWS_BEDROCKAGENTCORECONTROL_API MCPGatewayConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API MCPGatewayConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The supported versions of the Model Context Protocol. This field specifies
   * which versions of the protocol the gateway can use.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSupportedVersions() const { return m_supportedVersions; }
  inline bool SupportedVersionsHasBeenSet() const { return m_supportedVersionsHasBeenSet; }
  template <typename SupportedVersionsT = Aws::Vector<Aws::String>>
  void SetSupportedVersions(SupportedVersionsT&& value) {
    m_supportedVersionsHasBeenSet = true;
    m_supportedVersions = std::forward<SupportedVersionsT>(value);
  }
  template <typename SupportedVersionsT = Aws::Vector<Aws::String>>
  MCPGatewayConfiguration& WithSupportedVersions(SupportedVersionsT&& value) {
    SetSupportedVersions(std::forward<SupportedVersionsT>(value));
    return *this;
  }
  template <typename SupportedVersionsT = Aws::String>
  MCPGatewayConfiguration& AddSupportedVersions(SupportedVersionsT&& value) {
    m_supportedVersionsHasBeenSet = true;
    m_supportedVersions.emplace_back(std::forward<SupportedVersionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The instructions for using the Model Context Protocol gateway. These
   * instructions provide guidance on how to interact with the gateway.</p>
   */
  inline const Aws::String& GetInstructions() const { return m_instructions; }
  inline bool InstructionsHasBeenSet() const { return m_instructionsHasBeenSet; }
  template <typename InstructionsT = Aws::String>
  void SetInstructions(InstructionsT&& value) {
    m_instructionsHasBeenSet = true;
    m_instructions = std::forward<InstructionsT>(value);
  }
  template <typename InstructionsT = Aws::String>
  MCPGatewayConfiguration& WithInstructions(InstructionsT&& value) {
    SetInstructions(std::forward<InstructionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The search type for the Model Context Protocol gateway. This field specifies
   * how the gateway handles search operations.</p>
   */
  inline SearchType GetSearchType() const { return m_searchType; }
  inline bool SearchTypeHasBeenSet() const { return m_searchTypeHasBeenSet; }
  inline void SetSearchType(SearchType value) {
    m_searchTypeHasBeenSet = true;
    m_searchType = value;
  }
  inline MCPGatewayConfiguration& WithSearchType(SearchType value) {
    SetSearchType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The session configuration for the MCP gateway. This configuration controls
   * session behavior, including session timeout settings.</p>
   */
  inline const SessionConfiguration& GetSessionConfiguration() const { return m_sessionConfiguration; }
  inline bool SessionConfigurationHasBeenSet() const { return m_sessionConfigurationHasBeenSet; }
  template <typename SessionConfigurationT = SessionConfiguration>
  void SetSessionConfiguration(SessionConfigurationT&& value) {
    m_sessionConfigurationHasBeenSet = true;
    m_sessionConfiguration = std::forward<SessionConfigurationT>(value);
  }
  template <typename SessionConfigurationT = SessionConfiguration>
  MCPGatewayConfiguration& WithSessionConfiguration(SessionConfigurationT&& value) {
    SetSessionConfiguration(std::forward<SessionConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The streaming configuration for the MCP gateway. This configuration controls
   * whether response streaming is enabled for the gateway.</p>
   */
  inline const StreamingConfiguration& GetStreamingConfiguration() const { return m_streamingConfiguration; }
  inline bool StreamingConfigurationHasBeenSet() const { return m_streamingConfigurationHasBeenSet; }
  template <typename StreamingConfigurationT = StreamingConfiguration>
  void SetStreamingConfiguration(StreamingConfigurationT&& value) {
    m_streamingConfigurationHasBeenSet = true;
    m_streamingConfiguration = std::forward<StreamingConfigurationT>(value);
  }
  template <typename StreamingConfigurationT = StreamingConfiguration>
  MCPGatewayConfiguration& WithStreamingConfiguration(StreamingConfigurationT&& value) {
    SetStreamingConfiguration(std::forward<StreamingConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the gateway disables pagination for the Model Context
   * Protocol (MCP) <code>tools/list</code> operation. When set to <code>true</code>,
   * the gateway returns the complete list of tools (up to 200) in a single response
   * without a pagination cursor. When set to <code>false</code> or omitted, the
   * gateway returns tools in paginated responses. To set this value to
   * <code>true</code>, the account must be allowlisted. The <code>tools/list</code>
   * request with pagination disabled fails if the gateway has more than 200 tools.
   * For information about changing this value on an existing gateway, see <a
   * href="https://docs.aws.amazon.com/bedrock-agentcore-control/latest/APIReference/API_UpdateGateway.html">UpdateGateway</a>.</p>
   */
  inline bool GetDisableMcpListToolsPagination() const { return m_disableMcpListToolsPagination; }
  inline bool DisableMcpListToolsPaginationHasBeenSet() const { return m_disableMcpListToolsPaginationHasBeenSet; }
  inline void SetDisableMcpListToolsPagination(bool value) {
    m_disableMcpListToolsPaginationHasBeenSet = true;
    m_disableMcpListToolsPagination = value;
  }
  inline MCPGatewayConfiguration& WithDisableMcpListToolsPagination(bool value) {
    SetDisableMcpListToolsPagination(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies what the gateway does when an MCP server target that lists its
   * capabilities dynamically fails during a Model Context Protocol (MCP) list
   * operation (<code>tools/list</code>, <code>prompts/list</code>,
   * <code>resources/list</code>, or <code>resources/templates/list</code>). The
   * setting applies to all such targets on the gateway. If you don't specify a
   * value, the gateway uses <code>FAIL_FAST</code>.</p>
   */
  inline ListingFailureMode GetListingFailureMode() const { return m_listingFailureMode; }
  inline bool ListingFailureModeHasBeenSet() const { return m_listingFailureModeHasBeenSet; }
  inline void SetListingFailureMode(ListingFailureMode value) {
    m_listingFailureModeHasBeenSet = true;
    m_listingFailureMode = value;
  }
  inline MCPGatewayConfiguration& WithListingFailureMode(ListingFailureMode value) {
    SetListingFailureMode(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_supportedVersions;

  Aws::String m_instructions;

  SearchType m_searchType{SearchType::NOT_SET};

  SessionConfiguration m_sessionConfiguration;

  StreamingConfiguration m_streamingConfiguration;

  bool m_disableMcpListToolsPagination{false};

  ListingFailureMode m_listingFailureMode{ListingFailureMode::NOT_SET};
  bool m_supportedVersionsHasBeenSet = false;
  bool m_instructionsHasBeenSet = false;
  bool m_searchTypeHasBeenSet = false;
  bool m_sessionConfigurationHasBeenSet = false;
  bool m_streamingConfigurationHasBeenSet = false;
  bool m_disableMcpListToolsPaginationHasBeenSet = false;
  bool m_listingFailureModeHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
