/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ConnectionProviderKey.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 */
class DeleteEnvironmentConnectionRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API DeleteEnvironmentConnectionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteEnvironmentConnection"; }

  AWS_ASSURANCE_API Aws::String SerializePayload() const override;

  AWS_ASSURANCE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ARN of this governance environment.</p>
   */
  inline const Aws::String& GetEnvironmentArn() const { return m_environmentArn; }
  inline bool EnvironmentArnHasBeenSet() const { return m_environmentArnHasBeenSet; }
  template <typename EnvironmentArnT = Aws::String>
  void SetEnvironmentArn(EnvironmentArnT&& value) {
    m_environmentArnHasBeenSet = true;
    m_environmentArn = std::forward<EnvironmentArnT>(value);
  }
  template <typename EnvironmentArnT = Aws::String>
  DeleteEnvironmentConnectionRequest& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the GitHub or SharePoint connection to delete, as returned by
   * <code>ListEnvironmentConnections</code>. An Amazon S3 connection has no ID. To
   * delete one, use <code>providerConfig</code>.</p> <p>Specify either
   * <code>connectionId</code> or <code>providerConfig</code>, but not both.</p>
   */
  inline const Aws::String& GetConnectionId() const { return m_connectionId; }
  inline bool ConnectionIdHasBeenSet() const { return m_connectionIdHasBeenSet; }
  template <typename ConnectionIdT = Aws::String>
  void SetConnectionId(ConnectionIdT&& value) {
    m_connectionIdHasBeenSet = true;
    m_connectionId = std::forward<ConnectionIdT>(value);
  }
  template <typename ConnectionIdT = Aws::String>
  DeleteEnvironmentConnectionRequest& WithConnectionId(ConnectionIdT&& value) {
    SetConnectionId(std::forward<ConnectionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The connection to delete, identified by the source that it connects to.</p>
   */
  inline const ConnectionProviderKey& GetProviderConfig() const { return m_providerConfig; }
  inline bool ProviderConfigHasBeenSet() const { return m_providerConfigHasBeenSet; }
  template <typename ProviderConfigT = ConnectionProviderKey>
  void SetProviderConfig(ProviderConfigT&& value) {
    m_providerConfigHasBeenSet = true;
    m_providerConfig = std::forward<ProviderConfigT>(value);
  }
  template <typename ProviderConfigT = ConnectionProviderKey>
  DeleteEnvironmentConnectionRequest& WithProviderConfig(ProviderConfigT&& value) {
    SetProviderConfig(std::forward<ProviderConfigT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentArn;

  Aws::String m_connectionId;

  ConnectionProviderKey m_providerConfig;
  bool m_environmentArnHasBeenSet = false;
  bool m_connectionIdHasBeenSet = false;
  bool m_providerConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
