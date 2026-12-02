/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControlRequest.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>

#include <utility>

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

/**
 */
class DeleteCredentialProviderRequest : public CredentialBrokerControlRequest {
 public:
  AWS_CREDENTIALBROKERCONTROL_API DeleteCredentialProviderRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteCredentialProvider"; }

  AWS_CREDENTIALBROKERCONTROL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>Identifies a credential provider pool. Accepts either the pool's ARN or its
   * service-generated ID; both refer to the same pool.</p>
   */
  inline const Aws::String& GetCredentialProviderPoolIdentifier() const { return m_credentialProviderPoolIdentifier; }
  inline bool CredentialProviderPoolIdentifierHasBeenSet() const { return m_credentialProviderPoolIdentifierHasBeenSet; }
  template <typename CredentialProviderPoolIdentifierT = Aws::String>
  void SetCredentialProviderPoolIdentifier(CredentialProviderPoolIdentifierT&& value) {
    m_credentialProviderPoolIdentifierHasBeenSet = true;
    m_credentialProviderPoolIdentifier = std::forward<CredentialProviderPoolIdentifierT>(value);
  }
  template <typename CredentialProviderPoolIdentifierT = Aws::String>
  DeleteCredentialProviderRequest& WithCredentialProviderPoolIdentifier(CredentialProviderPoolIdentifierT&& value) {
    SetCredentialProviderPoolIdentifier(std::forward<CredentialProviderPoolIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Identifies a credential provider. Accepts either the provider's ARN or its
   * service-generated ID; both refer to the same provider.</p>
   */
  inline const Aws::String& GetCredentialProviderIdentifier() const { return m_credentialProviderIdentifier; }
  inline bool CredentialProviderIdentifierHasBeenSet() const { return m_credentialProviderIdentifierHasBeenSet; }
  template <typename CredentialProviderIdentifierT = Aws::String>
  void SetCredentialProviderIdentifier(CredentialProviderIdentifierT&& value) {
    m_credentialProviderIdentifierHasBeenSet = true;
    m_credentialProviderIdentifier = std::forward<CredentialProviderIdentifierT>(value);
  }
  template <typename CredentialProviderIdentifierT = Aws::String>
  DeleteCredentialProviderRequest& WithCredentialProviderIdentifier(CredentialProviderIdentifierT&& value) {
    SetCredentialProviderIdentifier(std::forward<CredentialProviderIdentifierT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_credentialProviderPoolIdentifier;

  Aws::String m_credentialProviderIdentifier;
  bool m_credentialProviderPoolIdentifierHasBeenSet = false;
  bool m_credentialProviderIdentifierHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
