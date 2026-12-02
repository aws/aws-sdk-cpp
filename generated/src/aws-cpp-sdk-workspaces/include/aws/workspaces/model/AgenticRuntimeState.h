/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticRuntimeErrorCode.h>
#include <aws/workspaces/model/AgenticRuntimeStatus.h>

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
 * <p>Describes the current health of the agent on a WorkSpace, as the agent
 * reports it.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AgenticRuntimeState">AWS
 * API Reference</a></p>
 */
class AgenticRuntimeState {
 public:
  AWS_WORKSPACES_API AgenticRuntimeState() = default;
  AWS_WORKSPACES_API AgenticRuntimeState(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API AgenticRuntimeState& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The health of the agent. <code>UNKNOWN</code> indicates that the service
   * couldn't determine the agent's health, for example, because the WorkSpace isn't
   * running.</p>
   */
  inline AgenticRuntimeStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AgenticRuntimeStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AgenticRuntimeState& WithStatus(AgenticRuntimeStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The check or operation that set the agent's health status. This field isn't
   * returned when the health status is <code>AVAILABLE</code>, and might not be
   * returned for other statuses. The service can add values, so make sure that your
   * code handles values that aren't in the list of valid values.</p>
   */
  inline AgenticRuntimeErrorCode GetErrorCode() const { return m_errorCode; }
  inline bool ErrorCodeHasBeenSet() const { return m_errorCodeHasBeenSet; }
  inline void SetErrorCode(AgenticRuntimeErrorCode value) {
    m_errorCodeHasBeenSet = true;
    m_errorCode = value;
  }
  inline AgenticRuntimeState& WithErrorCode(AgenticRuntimeErrorCode value) {
    SetErrorCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the agent's health status. This field isn't returned when
   * the health status is <code>AVAILABLE</code>. It's returned for every other
   * status, even when <code>ErrorCode</code> isn't returned.</p>
   */
  inline const Aws::String& GetErrorMessage() const { return m_errorMessage; }
  inline bool ErrorMessageHasBeenSet() const { return m_errorMessageHasBeenSet; }
  template <typename ErrorMessageT = Aws::String>
  void SetErrorMessage(ErrorMessageT&& value) {
    m_errorMessageHasBeenSet = true;
    m_errorMessage = std::forward<ErrorMessageT>(value);
  }
  template <typename ErrorMessageT = Aws::String>
  AgenticRuntimeState& WithErrorMessage(ErrorMessageT&& value) {
    SetErrorMessage(std::forward<ErrorMessageT>(value));
    return *this;
  }
  ///@}
 private:
  AgenticRuntimeStatus m_status{AgenticRuntimeStatus::NOT_SET};

  AgenticRuntimeErrorCode m_errorCode{AgenticRuntimeErrorCode::NOT_SET};

  Aws::String m_errorMessage;
  bool m_statusHasBeenSet = false;
  bool m_errorCodeHasBeenSet = false;
  bool m_errorMessageHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
