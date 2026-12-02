/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker/CredentialBrokerRequest.h>
#include <aws/credentialbroker/CredentialBroker_EXPORTS.h>

#include <utility>

namespace Aws {
namespace CredentialBroker {
namespace Model {

/**
 */
class GetApiKeyRequest : public CredentialBrokerRequest {
 public:
  AWS_CREDENTIALBROKER_API GetApiKeyRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetApiKey"; }

  AWS_CREDENTIALBROKER_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>Amazon Resource Name of the credential provider to obtain the key from. The
   * provider must be an API key provider and must be READY.</p>
   */
  inline const Aws::String& GetCredentialProviderArn() const { return m_credentialProviderArn; }
  inline bool CredentialProviderArnHasBeenSet() const { return m_credentialProviderArnHasBeenSet; }
  template <typename CredentialProviderArnT = Aws::String>
  void SetCredentialProviderArn(CredentialProviderArnT&& value) {
    m_credentialProviderArnHasBeenSet = true;
    m_credentialProviderArn = std::forward<CredentialProviderArnT>(value);
  }
  template <typename CredentialProviderArnT = Aws::String>
  GetApiKeyRequest& WithCredentialProviderArn(CredentialProviderArnT&& value) {
    SetCredentialProviderArn(std::forward<CredentialProviderArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_credentialProviderArn;
  bool m_credentialProviderArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBroker
}  // namespace Aws
