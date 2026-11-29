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
 * <p>Cost-tracking configuration sent on CreateApp or UpdateApp.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CostTrackingConfiguration">AWS
 * API Reference</a></p>
 */
class CostTrackingConfiguration {
 public:
  AWS_APPMONETIZATION_API CostTrackingConfiguration() = default;
  AWS_APPMONETIZATION_API CostTrackingConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API CostTrackingConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of an IAM role that AWS App Monetization assumes in your account to
   * create and manage the AWS Data Exports export for this app. The role must be in
   * your account and partition, and its name (after any path) must start with
   * AppMonetizationCostTracking. You need iam:PassRole on it. Its trust policy must
   * allow appmonetization.amazonaws.com to assume it, with conditions that pin
   * aws:SourceAccount to your account ID and aws:SourceArn to your account's apps
   * (arn:aws:appmonetization:<Region>:<account>:apps/ *). The setup runs in the
   * background after the call returns, and cost data starts arriving within 24-48
   * hours. Calling UpdateApp with a role again re-runs the setup. A CreateApp retry
   * with the same clientToken must carry the same role: a different role, or a role
   * added or dropped, fails with IdempotencyConflictException.</p>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  inline bool RoleArnHasBeenSet() const { return m_roleArnHasBeenSet; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  CostTrackingConfiguration& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_roleArn;
  bool m_roleArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
