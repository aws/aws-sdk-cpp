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
class CompleteOAuthSessionBindingRequest : public CredentialBrokerRequest {
 public:
  AWS_CREDENTIALBROKER_API CompleteOAuthSessionBindingRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CompleteOAuthSessionBinding"; }

  AWS_CREDENTIALBROKER_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The session handle from StartOAuthSession.</p>
   */
  inline const Aws::String& GetSessionUri() const { return m_sessionUri; }
  inline bool SessionUriHasBeenSet() const { return m_sessionUriHasBeenSet; }
  template <typename SessionUriT = Aws::String>
  void SetSessionUri(SessionUriT&& value) {
    m_sessionUriHasBeenSet = true;
    m_sessionUri = std::forward<SessionUriT>(value);
  }
  template <typename SessionUriT = Aws::String>
  CompleteOAuthSessionBindingRequest& WithSessionUri(SessionUriT&& value) {
    SetSessionUri(std::forward<SessionUriT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sessionUri;
  bool m_sessionUriHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBroker
}  // namespace Aws
