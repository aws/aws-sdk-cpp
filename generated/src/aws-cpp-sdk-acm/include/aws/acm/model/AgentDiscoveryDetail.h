/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>What a provider's discovery scan observed about a served
 * certificate.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/AgentDiscoveryDetail">AWS
 * API Reference</a></p>
 */
class AgentDiscoveryDetail {
 public:
  AWS_ACM_API AgentDiscoveryDetail() = default;
  AWS_ACM_API AgentDiscoveryDetail(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API AgentDiscoveryDetail& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The TCP or UDP port the certificate was observed on.</p>
   */
  inline int GetPort() const { return m_port; }
  inline bool PortHasBeenSet() const { return m_portHasBeenSet; }
  inline void SetPort(int value) {
    m_portHasBeenSet = true;
    m_port = value;
  }
  inline AgentDiscoveryDetail& WithPort(int value) {
    SetPort(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Server Name Indication (SNI) server name the certificate was served for,
   * when the provider reported one.</p>
   */
  inline const Aws::String& GetServerName() const { return m_serverName; }
  inline bool ServerNameHasBeenSet() const { return m_serverNameHasBeenSet; }
  template <typename ServerNameT = Aws::String>
  void SetServerName(ServerNameT&& value) {
    m_serverNameHasBeenSet = true;
    m_serverName = std::forward<ServerNameT>(value);
  }
  template <typename ServerNameT = Aws::String>
  AgentDiscoveryDetail& WithServerName(ServerNameT&& value) {
    SetServerName(std::forward<ServerNameT>(value));
    return *this;
  }
  ///@}
 private:
  int m_port{0};

  Aws::String m_serverName;
  bool m_portHasBeenSet = false;
  bool m_serverNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
