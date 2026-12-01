/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
#include <aws/customer-profiles/model/IntentErrorCode.h>
#include <aws/customer-profiles/model/IntentType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CustomerProfiles {
namespace Model {

/**
 * <p>An error for an intent type that couldn't be generated.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/IntentError">AWS
 * API Reference</a></p>
 */
class IntentError {
 public:
  AWS_CUSTOMERPROFILES_API IntentError() = default;
  AWS_CUSTOMERPROFILES_API IntentError(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API IntentError& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The intent type that couldn't be generated.</p>
   */
  inline IntentType GetIntentType() const { return m_intentType; }
  inline bool IntentTypeHasBeenSet() const { return m_intentTypeHasBeenSet; }
  inline void SetIntentType(IntentType value) {
    m_intentTypeHasBeenSet = true;
    m_intentType = value;
  }
  inline IntentError& WithIntentType(IntentType value) {
    SetIntentType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The error code that describes why the intent couldn't be generated.</p>
   */
  inline IntentErrorCode GetCode() const { return m_code; }
  inline bool CodeHasBeenSet() const { return m_codeHasBeenSet; }
  inline void SetCode(IntentErrorCode value) {
    m_codeHasBeenSet = true;
    m_code = value;
  }
  inline IntentError& WithCode(IntentErrorCode value) {
    SetCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A message that describes the error.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  IntentError& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  IntentType m_intentType{IntentType::NOT_SET};

  IntentErrorCode m_code{IntentErrorCode::NOT_SET};

  Aws::String m_message;
  bool m_intentTypeHasBeenSet = false;
  bool m_codeHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
