/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticConnectorErrorCode.h>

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
 * <p>Describes an agentic connector that the service couldn't
 * return.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AgenticConnectorError">AWS
 * API Reference</a></p>
 */
class AgenticConnectorError {
 public:
  AWS_WORKSPACES_API AgenticConnectorError() = default;
  AWS_WORKSPACES_API AgenticConnectorError(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API AgenticConnectorError& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the connector.</p>
   */
  inline const Aws::String& GetAgenticConnectorId() const { return m_agenticConnectorId; }
  inline bool AgenticConnectorIdHasBeenSet() const { return m_agenticConnectorIdHasBeenSet; }
  template <typename AgenticConnectorIdT = Aws::String>
  void SetAgenticConnectorId(AgenticConnectorIdT&& value) {
    m_agenticConnectorIdHasBeenSet = true;
    m_agenticConnectorId = std::forward<AgenticConnectorIdT>(value);
  }
  template <typename AgenticConnectorIdT = Aws::String>
  AgenticConnectorError& WithAgenticConnectorId(AgenticConnectorIdT&& value) {
    SetAgenticConnectorId(std::forward<AgenticConnectorIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the service couldn't return the item. <code>NOT_FOUND</code>
   * indicates that the item doesn't exist or isn't available to your account.</p>
   */
  inline AgenticConnectorErrorCode GetErrorCode() const { return m_errorCode; }
  inline bool ErrorCodeHasBeenSet() const { return m_errorCodeHasBeenSet; }
  inline void SetErrorCode(AgenticConnectorErrorCode value) {
    m_errorCodeHasBeenSet = true;
    m_errorCode = value;
  }
  inline AgenticConnectorError& WithErrorCode(AgenticConnectorErrorCode value) {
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
  AgenticConnectorError& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agenticConnectorId;

  AgenticConnectorErrorCode m_errorCode{AgenticConnectorErrorCode::NOT_SET};

  Aws::String m_message;
  bool m_agenticConnectorIdHasBeenSet = false;
  bool m_errorCodeHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
