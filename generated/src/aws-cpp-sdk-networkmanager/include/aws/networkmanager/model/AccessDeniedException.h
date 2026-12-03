/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/ErrorReasonCode.h>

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
 * <p>You do not have sufficient access to perform this action.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/AccessDeniedException">AWS
 * API Reference</a></p>
 */
class AccessDeniedException {
 public:
  AWS_NETWORKMANAGER_API AccessDeniedException() = default;
  AWS_NETWORKMANAGER_API AccessDeniedException(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API AccessDeniedException& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  AccessDeniedException& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A prerequisite that you must complete before you retry the request. Only the
   * network scope operations return this value. Branch on this value rather than on
   * <code>Message</code>. These are the same codes that a network scope and a
   * network scope principal carry in <code>StateReason</code>, so a prerequisite
   * that is missing when you make the request and one that is found to be missing
   * later are reported the same way.</p>
   */
  inline ErrorReasonCode GetReasonCode() const { return m_reasonCode; }
  inline bool ReasonCodeHasBeenSet() const { return m_reasonCodeHasBeenSet; }
  inline void SetReasonCode(ErrorReasonCode value) {
    m_reasonCodeHasBeenSet = true;
    m_reasonCode = value;
  }
  inline AccessDeniedException& WithReasonCode(ErrorReasonCode value) {
    SetReasonCode(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_message;

  ErrorReasonCode m_reasonCode{ErrorReasonCode::NOT_SET};
  bool m_messageHasBeenSet = false;
  bool m_reasonCodeHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
