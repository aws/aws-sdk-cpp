/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/ConnectionFailureCode.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>Details of why a connection is <code>FAILED</code>. Use <code>code</code> to
 * decide how to respond. <code>message</code> is a human-readable description that
 * you shouldn't parse. Both members are always present together.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ConnectionFailure">AWS
 * API Reference</a></p>
 */
class ConnectionFailure {
 public:
  AWS_CONTEXT_API ConnectionFailure() = default;
  AWS_CONTEXT_API ConnectionFailure(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API ConnectionFailure& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A code that identifies why the connection failed. Codes include the
   * following:</p> <ul> <li> <p> <code>GLUE_CONNECTION_UNAVAILABLE</code> - The AWS
   * Glue connection failed AWS Glue validation or no longer exists, or AWS Context
   * couldn't provision catalog synchronization. Check the AWS Glue connection in the
   * AWS Glue console, and then create the connection again.</p> </li> </ul> <p>New
   * codes can be added, so handle a code that you don't recognize. Use
   * <code>code</code>, not <code>message</code>, to decide how to respond.</p>
   */
  inline ConnectionFailureCode GetCode() const { return m_code; }
  inline bool CodeHasBeenSet() const { return m_codeHasBeenSet; }
  inline void SetCode(ConnectionFailureCode value) {
    m_codeHasBeenSet = true;
    m_code = value;
  }
  inline ConnectionFailure& WithCode(ConnectionFailureCode value) {
    SetCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The failure message. For an AWS Glue connection that failed validation, this
   * is the StatusReason from AWS Glue. Otherwise, it is a message from AWS
   * Context.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  ConnectionFailure& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  ConnectionFailureCode m_code{ConnectionFailureCode::NOT_SET};

  Aws::String m_message;
  bool m_codeHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
