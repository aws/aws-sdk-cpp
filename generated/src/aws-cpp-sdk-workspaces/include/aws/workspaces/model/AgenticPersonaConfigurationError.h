/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticPersonaConfigurationErrorCode.h>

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
 * <p>Describes an agentic persona configuration that the service couldn't
 * return.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AgenticPersonaConfigurationError">AWS
 * API Reference</a></p>
 */
class AgenticPersonaConfigurationError {
 public:
  AWS_WORKSPACES_API AgenticPersonaConfigurationError() = default;
  AWS_WORKSPACES_API AgenticPersonaConfigurationError(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API AgenticPersonaConfigurationError& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the persona configuration.</p>
   */
  inline const Aws::String& GetAgenticPersonaConfigurationId() const { return m_agenticPersonaConfigurationId; }
  inline bool AgenticPersonaConfigurationIdHasBeenSet() const { return m_agenticPersonaConfigurationIdHasBeenSet; }
  template <typename AgenticPersonaConfigurationIdT = Aws::String>
  void SetAgenticPersonaConfigurationId(AgenticPersonaConfigurationIdT&& value) {
    m_agenticPersonaConfigurationIdHasBeenSet = true;
    m_agenticPersonaConfigurationId = std::forward<AgenticPersonaConfigurationIdT>(value);
  }
  template <typename AgenticPersonaConfigurationIdT = Aws::String>
  AgenticPersonaConfigurationError& WithAgenticPersonaConfigurationId(AgenticPersonaConfigurationIdT&& value) {
    SetAgenticPersonaConfigurationId(std::forward<AgenticPersonaConfigurationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the service couldn't return the item. <code>NOT_FOUND</code>
   * indicates that the item doesn't exist or isn't available to your account.</p>
   */
  inline AgenticPersonaConfigurationErrorCode GetErrorCode() const { return m_errorCode; }
  inline bool ErrorCodeHasBeenSet() const { return m_errorCodeHasBeenSet; }
  inline void SetErrorCode(AgenticPersonaConfigurationErrorCode value) {
    m_errorCodeHasBeenSet = true;
    m_errorCode = value;
  }
  inline AgenticPersonaConfigurationError& WithErrorCode(AgenticPersonaConfigurationErrorCode value) {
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
  AgenticPersonaConfigurationError& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agenticPersonaConfigurationId;

  AgenticPersonaConfigurationErrorCode m_errorCode{AgenticPersonaConfigurationErrorCode::NOT_SET};

  Aws::String m_message;
  bool m_agenticPersonaConfigurationIdHasBeenSet = false;
  bool m_errorCodeHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
