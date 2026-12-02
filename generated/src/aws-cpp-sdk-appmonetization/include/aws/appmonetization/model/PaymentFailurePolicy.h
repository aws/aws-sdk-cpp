/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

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
 * <p>How a plan reacts to a failed recurring payment. Each member falls back to
 * the service-wide default when absent.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PaymentFailurePolicy">AWS
 * API Reference</a></p>
 */
class PaymentFailurePolicy {
 public:
  AWS_APPMONETIZATION_API PaymentFailurePolicy() = default;
  AWS_APPMONETIZATION_API PaymentFailurePolicy(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API PaymentFailurePolicy& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The total number of payment attempts for a failed recurring payment,
   * including the first attempt, before the failure is final. For example, 3 means
   * the first attempt and up to 2 retries.</p>
   */
  inline int GetRetryAttempts() const { return m_retryAttempts; }
  inline bool RetryAttemptsHasBeenSet() const { return m_retryAttemptsHasBeenSet; }
  inline void SetRetryAttempts(int value) {
    m_retryAttemptsHasBeenSet = true;
    m_retryAttempts = value;
  }
  inline PaymentFailurePolicy& WithRetryAttempts(int value) {
    SetRetryAttempts(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days over which to retry a failed recurring payment.</p>
   */
  inline int GetRetryWindowDays() const { return m_retryWindowDays; }
  inline bool RetryWindowDaysHasBeenSet() const { return m_retryWindowDaysHasBeenSet; }
  inline void SetRetryWindowDays(int value) {
    m_retryWindowDaysHasBeenSet = true;
    m_retryWindowDays = value;
  }
  inline PaymentFailurePolicy& WithRetryWindowDays(int value) {
    SetRetryWindowDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Plan to move the subscriber to once the attempts are exhausted.</p>
   */
  inline const Aws::String& GetDowngradeToPlanId() const { return m_downgradeToPlanId; }
  inline bool DowngradeToPlanIdHasBeenSet() const { return m_downgradeToPlanIdHasBeenSet; }
  template <typename DowngradeToPlanIdT = Aws::String>
  void SetDowngradeToPlanId(DowngradeToPlanIdT&& value) {
    m_downgradeToPlanIdHasBeenSet = true;
    m_downgradeToPlanId = std::forward<DowngradeToPlanIdT>(value);
  }
  template <typename DowngradeToPlanIdT = Aws::String>
  PaymentFailurePolicy& WithDowngradeToPlanId(DowngradeToPlanIdT&& value) {
    SetDowngradeToPlanId(std::forward<DowngradeToPlanIdT>(value));
    return *this;
  }
  ///@}
 private:
  int m_retryAttempts{0};

  int m_retryWindowDays{0};

  Aws::String m_downgradeToPlanId;
  bool m_retryAttemptsHasBeenSet = false;
  bool m_retryWindowDaysHasBeenSet = false;
  bool m_downgradeToPlanIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
