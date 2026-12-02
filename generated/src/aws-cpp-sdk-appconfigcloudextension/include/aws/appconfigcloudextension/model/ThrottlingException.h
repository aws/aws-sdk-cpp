/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
#include <aws/appconfigcloudextension/model/ThrottlingReason.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppConfigCloudExtension {
namespace Model {

/**
 * <p>The call was throttled. Retry after the time Retry-After gives, when it is
 * set. The reason says what throttled it.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appconfigcloudextension-2024-10-09/ThrottlingException">AWS
 * API Reference</a></p>
 */
class ThrottlingException {
 public:
  AWS_APPCONFIGCLOUDEXTENSION_API ThrottlingException() = default;
  AWS_APPCONFIGCLOUDEXTENSION_API ThrottlingException(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API ThrottlingException& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API Aws::Utils::Json::JsonValue Jsonize() const;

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
  ThrottlingException& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What throttled the call.</p>
   */
  inline ThrottlingReason GetReason() const { return m_reason; }
  inline bool ReasonHasBeenSet() const { return m_reasonHasBeenSet; }
  inline void SetReason(ThrottlingReason value) {
    m_reasonHasBeenSet = true;
    m_reason = value;
  }
  inline ThrottlingException& WithReason(ThrottlingReason value) {
    SetReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Not set by AWS SDK clients: AWS Cloud Extensions sends the retry delay, in
   * seconds, only in the Retry-After response header.</p>
   */
  inline int GetRetryAfterSeconds() const { return m_retryAfterSeconds; }
  inline bool RetryAfterSecondsHasBeenSet() const { return m_retryAfterSecondsHasBeenSet; }
  inline void SetRetryAfterSeconds(int value) {
    m_retryAfterSecondsHasBeenSet = true;
    m_retryAfterSeconds = value;
  }
  inline ThrottlingException& WithRetryAfterSeconds(int value) {
    SetRetryAfterSeconds(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Extension the call is for.</p>
   */
  inline const Aws::String& GetExtension() const { return m_extension; }
  inline bool ExtensionHasBeenSet() const { return m_extensionHasBeenSet; }
  template <typename ExtensionT = Aws::String>
  void SetExtension(ExtensionT&& value) {
    m_extensionHasBeenSet = true;
    m_extension = std::forward<ExtensionT>(value);
  }
  template <typename ExtensionT = Aws::String>
  ThrottlingException& WithExtension(ExtensionT&& value) {
    SetExtension(std::forward<ExtensionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_message;

  ThrottlingReason m_reason{ThrottlingReason::NOT_SET};

  int m_retryAfterSeconds{0};

  Aws::String m_extension;
  bool m_messageHasBeenSet = false;
  bool m_reasonHasBeenSet = false;
  bool m_retryAfterSecondsHasBeenSet = false;
  bool m_extensionHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
