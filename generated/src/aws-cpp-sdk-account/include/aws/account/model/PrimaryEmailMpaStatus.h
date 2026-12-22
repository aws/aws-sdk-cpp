/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/account/Account_EXPORTS.h>
#include <aws/account/model/PrimaryEmailMpaSessionStatus.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Account {
namespace Model {

/**
 * <p>Describes the multi-party approval status of a primary email update. This
 * structure is present only when the update required multi-party
 * approval.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/account-2021-02-01/PrimaryEmailMpaStatus">AWS
 * API Reference</a></p>
 */
class PrimaryEmailMpaStatus {
 public:
  AWS_ACCOUNT_API PrimaryEmailMpaStatus() = default;
  AWS_ACCOUNT_API PrimaryEmailMpaStatus(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACCOUNT_API PrimaryEmailMpaStatus& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACCOUNT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the approval session.</p>
   */
  inline const Aws::String& GetSessionArn() const { return m_sessionArn; }
  inline bool SessionArnHasBeenSet() const { return m_sessionArnHasBeenSet; }
  template <typename SessionArnT = Aws::String>
  void SetSessionArn(SessionArnT&& value) {
    m_sessionArnHasBeenSet = true;
    m_sessionArn = std::forward<SessionArnT>(value);
  }
  template <typename SessionArnT = Aws::String>
  PrimaryEmailMpaStatus& WithSessionArn(SessionArnT&& value) {
    SetSessionArn(std::forward<SessionArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the approval session. Valid values:</p> <ul> <li> <p>
   * <code>PENDING_APPROVAL</code>: The approval session is waiting for a decision
   * from the account's multi-party approval team.</p> </li> <li> <p>
   * <code>APPROVED</code>: The approval session ended with the team's approval.</p>
   * </li> <li> <p> <code>CANCELLED</code>: The approval session was canceled.</p>
   * </li> <li> <p> <code>FAILED</code>: The approval session failed.</p> </li> </ul>
   */
  inline PrimaryEmailMpaSessionStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(PrimaryEmailMpaSessionStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline PrimaryEmailMpaStatus& WithStatus(PrimaryEmailMpaSessionStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_sessionArn;

  PrimaryEmailMpaSessionStatus m_status{PrimaryEmailMpaSessionStatus::NOT_SET};
  bool m_sessionArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
};

}  // namespace Model
}  // namespace Account
}  // namespace Aws
