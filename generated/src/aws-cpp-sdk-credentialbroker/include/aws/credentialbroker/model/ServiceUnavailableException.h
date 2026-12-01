/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker/CredentialBroker_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CredentialBroker {
namespace Model {

/**
 * <p>A downstream dependency the broker relies on is temporarily unavailable,
 * notably the customer's external IdP token/discovery endpoint (upstream 5xx,
 * <code>server_error</code>, or <code>temporarily_unavailable</code>). Retryable:
 * the same request may succeed later.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-2026-07-01/ServiceUnavailableException">AWS
 * API Reference</a></p>
 */
class ServiceUnavailableException {
 public:
  AWS_CREDENTIALBROKER_API ServiceUnavailableException() = default;
  AWS_CREDENTIALBROKER_API ServiceUnavailableException(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKER_API ServiceUnavailableException& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  ServiceUnavailableException& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of seconds to wait before retrying. If this field is absent, retry
   * with exponential backoff.</p>
   */
  inline int GetRetryAfterSeconds() const { return m_retryAfterSeconds; }
  inline bool RetryAfterSecondsHasBeenSet() const { return m_retryAfterSecondsHasBeenSet; }
  inline void SetRetryAfterSeconds(int value) {
    m_retryAfterSecondsHasBeenSet = true;
    m_retryAfterSeconds = value;
  }
  inline ServiceUnavailableException& WithRetryAfterSeconds(int value) {
    SetRetryAfterSeconds(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_message;

  int m_retryAfterSeconds{0};
  bool m_messageHasBeenSet = false;
  bool m_retryAfterSecondsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBroker
}  // namespace Aws
