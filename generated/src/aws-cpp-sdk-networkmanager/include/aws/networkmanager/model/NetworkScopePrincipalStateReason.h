/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/NetworkScopePrincipalStateReasonCode.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace NetworkManager {
namespace Model {

/**
 * <p>Contains a code and a message that describe why a network scope principal is
 * in its current state, for example why the account isn't covered in a Region of
 * the network scope.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/NetworkScopePrincipalStateReason">AWS
 * API Reference</a></p>
 */
class NetworkScopePrincipalStateReason {
 public:
  AWS_NETWORKMANAGER_API NetworkScopePrincipalStateReason() = default;
  AWS_NETWORKMANAGER_API NetworkScopePrincipalStateReason(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API NetworkScopePrincipalStateReason& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A stable code that identifies why the resource is in its current state.
   * Branch on this value rather than on <code>Message</code>.</p>
   */
  inline NetworkScopePrincipalStateReasonCode GetCode() const { return m_code; }
  inline bool CodeHasBeenSet() const { return m_codeHasBeenSet; }
  inline void SetCode(NetworkScopePrincipalStateReasonCode value) {
    m_codeHasBeenSet = true;
    m_code = value;
  }
  inline NetworkScopePrincipalStateReason& WithCode(NetworkScopePrincipalStateReasonCode value) {
    SetCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable description of the reason, including details such as the
   * action that was denied, the account, or the Region. Don't parse this value to
   * determine state.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  NetworkScopePrincipalStateReason& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  NetworkScopePrincipalStateReasonCode m_code{NetworkScopePrincipalStateReasonCode::NOT_SET};

  Aws::String m_message;
  bool m_codeHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
