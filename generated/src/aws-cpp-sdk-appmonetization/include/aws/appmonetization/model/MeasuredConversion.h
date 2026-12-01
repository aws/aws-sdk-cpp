/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {

/**
 * <p>For a deployed app: how many of its users pay today.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/MeasuredConversion">AWS
 * API Reference</a></p>
 */
class MeasuredConversion {
 public:
  AWS_APPMONETIZATION_API MeasuredConversion() = default;
  AWS_APPMONETIZATION_API MeasuredConversion(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API MeasuredConversion& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Users who pay. At most <code>users</code>.</p>
   */
  inline long long GetPayingUsers() const { return m_payingUsers; }
  inline bool PayingUsersHasBeenSet() const { return m_payingUsersHasBeenSet; }
  inline void SetPayingUsers(long long value) {
    m_payingUsersHasBeenSet = true;
    m_payingUsers = value;
  }
  inline MeasuredConversion& WithPayingUsers(long long value) {
    SetPayingUsers(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Users of the app.</p>
   */
  inline long long GetUsers() const { return m_users; }
  inline bool UsersHasBeenSet() const { return m_usersHasBeenSet; }
  inline void SetUsers(long long value) {
    m_usersHasBeenSet = true;
    m_users = value;
  }
  inline MeasuredConversion& WithUsers(long long value) {
    SetUsers(value);
    return *this;
  }
  ///@}
 private:
  long long m_payingUsers{0};

  long long m_users{0};
  bool m_payingUsersHasBeenSet = false;
  bool m_usersHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
