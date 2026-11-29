/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticAccountSetupErrorCode.h>
#include <aws/workspaces/model/AgenticAccountSetupStatus.h>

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
 * <p>Describes the agentic setup of your account in a Region.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AgenticAccountSetup">AWS
 * API Reference</a></p>
 */
class AgenticAccountSetup {
 public:
  AWS_WORKSPACES_API AgenticAccountSetup() = default;
  AWS_WORKSPACES_API AgenticAccountSetup(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API AgenticAccountSetup& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The status of the account setup. The service doesn't currently return
   * <code>FAILED</code>, <code>UPDATING</code>, or <code>UPDATE_FAILED</code>.</p>
   */
  inline AgenticAccountSetupStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AgenticAccountSetupStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AgenticAccountSetup& WithStatus(AgenticAccountSetupStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the setup failed. This field is returned only when the status
   * is <code>SETUP_FAILED</code>. The service can add values, so make sure that your
   * code handles values that aren't in the list of valid values.</p>
   */
  inline AgenticAccountSetupErrorCode GetErrorCode() const { return m_errorCode; }
  inline bool ErrorCodeHasBeenSet() const { return m_errorCodeHasBeenSet; }
  inline void SetErrorCode(AgenticAccountSetupErrorCode value) {
    m_errorCodeHasBeenSet = true;
    m_errorCode = value;
  }
  inline AgenticAccountSetup& WithErrorCode(AgenticAccountSetupErrorCode value) {
    SetErrorCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of why the setup failed. This field is returned whenever
   * <code>ErrorCode</code> is returned.</p>
   */
  inline const Aws::String& GetErrorMessage() const { return m_errorMessage; }
  inline bool ErrorMessageHasBeenSet() const { return m_errorMessageHasBeenSet; }
  template <typename ErrorMessageT = Aws::String>
  void SetErrorMessage(ErrorMessageT&& value) {
    m_errorMessageHasBeenSet = true;
    m_errorMessage = std::forward<ErrorMessageT>(value);
  }
  template <typename ErrorMessageT = Aws::String>
  AgenticAccountSetup& WithErrorMessage(ErrorMessageT&& value) {
    SetErrorMessage(std::forward<ErrorMessageT>(value));
    return *this;
  }
  ///@}
 private:
  AgenticAccountSetupStatus m_status{AgenticAccountSetupStatus::NOT_SET};

  AgenticAccountSetupErrorCode m_errorCode{AgenticAccountSetupErrorCode::NOT_SET};

  Aws::String m_errorMessage;
  bool m_statusHasBeenSet = false;
  bool m_errorCodeHasBeenSet = false;
  bool m_errorMessageHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
