/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticConnectorActivationStatus.h>
#include <aws/workspaces/model/AgenticConnectorAuthType.h>
#include <aws/workspaces/model/AgenticConnectorServerType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace WorkSpaces {
namespace Model {

/**
 * <p>Summary information about an agentic connector.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AgenticConnectorSummary">AWS
 * API Reference</a></p>
 */
class AgenticConnectorSummary {
 public:
  AWS_WORKSPACES_API AgenticConnectorSummary() = default;
  AWS_WORKSPACES_API AgenticConnectorSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API AgenticConnectorSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the connector.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  AgenticConnectorSummary& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the connector.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  AgenticConnectorSummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the connector.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  AgenticConnectorSummary& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where the connector's server runs:</p> <ul> <li> <p> <code>HOSTED</code> –
   * The server is accessed through a URL.</p> </li> <li> <p> <code>LOCAL</code> –
   * The server runs on the WorkSpace.</p> </li> </ul>
   */
  inline AgenticConnectorServerType GetServerType() const { return m_serverType; }
  inline bool ServerTypeHasBeenSet() const { return m_serverTypeHasBeenSet; }
  inline void SetServerType(AgenticConnectorServerType value) {
    m_serverTypeHasBeenSet = true;
    m_serverType = value;
  }
  inline AgenticConnectorSummary& WithServerType(AgenticConnectorServerType value) {
    SetServerType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the connector authenticates:</p> <ul> <li> <p> <code>OAUTH</code> – The
   * connector uses OAuth.</p> </li> <li> <p> <code>API_KEY</code> – The connector
   * uses an API key.</p> </li> <li> <p> <code>NONE</code> – The connector doesn't
   * require authentication.</p> </li> </ul>
   */
  inline AgenticConnectorAuthType GetAuthType() const { return m_authType; }
  inline bool AuthTypeHasBeenSet() const { return m_authTypeHasBeenSet; }
  inline void SetAuthType(AgenticConnectorAuthType value) {
    m_authTypeHasBeenSet = true;
    m_authType = value;
  }
  inline AgenticConnectorSummary& WithAuthType(AgenticConnectorAuthType value) {
    SetAuthType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The activation status of the connector for your account:</p> <ul> <li> <p>
   * <code>ACTIVATED</code> – You activated the connector.</p> </li> <li> <p>
   * <code>DEACTIVATED</code> – You deactivated the connector.</p> </li> <li> <p>
   * <code>PENDING</code> – The service is activating the connector.</p> </li> <li>
   * <p> <code>PENDING_DELETE</code> – The service is deactivating the connector.</p>
   * </li> <li> <p> <code>ACTIVATION_ERROR</code> – The service couldn't activate the
   * connector.</p> </li> <li> <p> <code>DEACTIVATION_ERROR</code> – The service
   * couldn't deactivate the connector.</p> </li> </ul>
   */
  inline AgenticConnectorActivationStatus GetActivationStatus() const { return m_activationStatus; }
  inline bool ActivationStatusHasBeenSet() const { return m_activationStatusHasBeenSet; }
  inline void SetActivationStatus(AgenticConnectorActivationStatus value) {
    m_activationStatusHasBeenSet = true;
    m_activationStatus = value;
  }
  inline AgenticConnectorSummary& WithActivationStatus(AgenticConnectorActivationStatus value) {
    SetActivationStatus(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_name;

  Aws::String m_description;

  AgenticConnectorServerType m_serverType{AgenticConnectorServerType::NOT_SET};

  AgenticConnectorAuthType m_authType{AgenticConnectorAuthType::NOT_SET};

  AgenticConnectorActivationStatus m_activationStatus{AgenticConnectorActivationStatus::NOT_SET};
  bool m_idHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_serverTypeHasBeenSet = false;
  bool m_authTypeHasBeenSet = false;
  bool m_activationStatusHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
