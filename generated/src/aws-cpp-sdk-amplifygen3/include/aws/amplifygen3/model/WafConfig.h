/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/WafStatus.h>
#include <aws/amplifygen3/model/WafStatusReasonCode.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The AWS WAF web ACL association settings for a Gen 3 app.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/WafConfig">AWS
 * API Reference</a></p>
 */
class WafConfig {
 public:
  AWS_AMPLIFYGEN3_API WafConfig() = default;
  AWS_AMPLIFYGEN3_API WafConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API WafConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the AWS WAF web ACL.</p>
   */
  inline const Aws::String& GetWebAclArn() const { return m_webAclArn; }
  inline bool WebAclArnHasBeenSet() const { return m_webAclArnHasBeenSet; }
  template <typename WebAclArnT = Aws::String>
  void SetWebAclArn(WebAclArnT&& value) {
    m_webAclArnHasBeenSet = true;
    m_webAclArn = std::forward<WebAclArnT>(value);
  }
  template <typename WebAclArnT = Aws::String>
  WafConfig& WithWebAclArn(WebAclArnT&& value) {
    SetWebAclArn(std::forward<WebAclArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the AWS WAF web ACL association.</p>
   */
  inline WafStatus GetWafStatus() const { return m_wafStatus; }
  inline bool WafStatusHasBeenSet() const { return m_wafStatusHasBeenSet; }
  inline void SetWafStatus(WafStatus value) {
    m_wafStatusHasBeenSet = true;
    m_wafStatus = value;
  }
  inline WafConfig& WithWafStatus(WafStatus value) {
    SetWafStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable explanation of the status. Present when WafStatus is
   * ASSOCIATION_FAILED or DISASSOCIATION_FAILED.</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  inline bool StatusReasonHasBeenSet() const { return m_statusReasonHasBeenSet; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  WafConfig& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A code that identifies the reason for the status. Present when WafStatus is
   * ASSOCIATION_FAILED or DISASSOCIATION_FAILED.</p>
   */
  inline WafStatusReasonCode GetStatusReasonCode() const { return m_statusReasonCode; }
  inline bool StatusReasonCodeHasBeenSet() const { return m_statusReasonCodeHasBeenSet; }
  inline void SetStatusReasonCode(WafStatusReasonCode value) {
    m_statusReasonCodeHasBeenSet = true;
    m_statusReasonCode = value;
  }
  inline WafConfig& WithStatusReasonCode(WafStatusReasonCode value) {
    SetStatusReasonCode(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_webAclArn;

  WafStatus m_wafStatus{WafStatus::NOT_SET};

  Aws::String m_statusReason;

  WafStatusReasonCode m_statusReasonCode{WafStatusReasonCode::NOT_SET};
  bool m_webAclArnHasBeenSet = false;
  bool m_wafStatusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_statusReasonCodeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
