/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/organizations/Organizations_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Organizations {
namespace Model {

/**
 * <p>You just requested a one-time passcode. You can request a new one after the
 * time shown in <code>NextPasscodeAvailableAt</code>.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/organizations-2016-11-28/OneTimePasscodeResendCooldownException">AWS
 * API Reference</a></p>
 */
class OneTimePasscodeResendCooldownException {
 public:
  AWS_ORGANIZATIONS_API OneTimePasscodeResendCooldownException() = default;
  AWS_ORGANIZATIONS_API OneTimePasscodeResendCooldownException(Aws::Utils::Json::JsonView jsonValue);
  AWS_ORGANIZATIONS_API OneTimePasscodeResendCooldownException& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ORGANIZATIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  OneTimePasscodeResendCooldownException& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when you can request the next one-time passcode.</p>
   */
  inline const Aws::Utils::DateTime& GetNextPasscodeAvailableAt() const { return m_nextPasscodeAvailableAt; }
  inline bool NextPasscodeAvailableAtHasBeenSet() const { return m_nextPasscodeAvailableAtHasBeenSet; }
  template <typename NextPasscodeAvailableAtT = Aws::Utils::DateTime>
  void SetNextPasscodeAvailableAt(NextPasscodeAvailableAtT&& value) {
    m_nextPasscodeAvailableAtHasBeenSet = true;
    m_nextPasscodeAvailableAt = std::forward<NextPasscodeAvailableAtT>(value);
  }
  template <typename NextPasscodeAvailableAtT = Aws::Utils::DateTime>
  OneTimePasscodeResendCooldownException& WithNextPasscodeAvailableAt(NextPasscodeAvailableAtT&& value) {
    SetNextPasscodeAvailableAt(std::forward<NextPasscodeAvailableAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_message;

  Aws::Utils::DateTime m_nextPasscodeAvailableAt{};
  bool m_messageHasBeenSet = false;
  bool m_nextPasscodeAvailableAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace Organizations
}  // namespace Aws
