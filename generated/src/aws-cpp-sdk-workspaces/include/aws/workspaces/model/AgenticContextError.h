/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticContextErrorCode.h>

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
 * <p>Describes an agentic context that the service couldn't return.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AgenticContextError">AWS
 * API Reference</a></p>
 */
class AgenticContextError {
 public:
  AWS_WORKSPACES_API AgenticContextError() = default;
  AWS_WORKSPACES_API AgenticContextError(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API AgenticContextError& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the context.</p>
   */
  inline const Aws::String& GetAgenticContextId() const { return m_agenticContextId; }
  inline bool AgenticContextIdHasBeenSet() const { return m_agenticContextIdHasBeenSet; }
  template <typename AgenticContextIdT = Aws::String>
  void SetAgenticContextId(AgenticContextIdT&& value) {
    m_agenticContextIdHasBeenSet = true;
    m_agenticContextId = std::forward<AgenticContextIdT>(value);
  }
  template <typename AgenticContextIdT = Aws::String>
  AgenticContextError& WithAgenticContextId(AgenticContextIdT&& value) {
    SetAgenticContextId(std::forward<AgenticContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the service couldn't return the item. <code>NOT_FOUND</code>
   * indicates that the item doesn't exist or isn't available to your account.</p>
   */
  inline AgenticContextErrorCode GetErrorCode() const { return m_errorCode; }
  inline bool ErrorCodeHasBeenSet() const { return m_errorCodeHasBeenSet; }
  inline void SetErrorCode(AgenticContextErrorCode value) {
    m_errorCodeHasBeenSet = true;
    m_errorCode = value;
  }
  inline AgenticContextError& WithErrorCode(AgenticContextErrorCode value) {
    SetErrorCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the error.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  AgenticContextError& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agenticContextId;

  AgenticContextErrorCode m_errorCode{AgenticContextErrorCode::NOT_SET};

  Aws::String m_message;
  bool m_agenticContextIdHasBeenSet = false;
  bool m_errorCodeHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
