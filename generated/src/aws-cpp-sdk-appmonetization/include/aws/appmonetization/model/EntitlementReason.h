/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/EntitlementReasonCategory.h>
#include <aws/appmonetization/model/EntitlementReasonCode.h>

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
 * <p>The reason behind an entitlement decision.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/EntitlementReason">AWS
 * API Reference</a></p>
 */
class EntitlementReason {
 public:
  AWS_APPMONETIZATION_API EntitlementReason() = default;
  AWS_APPMONETIZATION_API EntitlementReason(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API EntitlementReason& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The category of the reason for the decision.</p>
   */
  inline EntitlementReasonCategory GetCategory() const { return m_category; }
  inline bool CategoryHasBeenSet() const { return m_categoryHasBeenSet; }
  inline void SetCategory(EntitlementReasonCategory value) {
    m_categoryHasBeenSet = true;
    m_category = value;
  }
  inline EntitlementReason& WithCategory(EntitlementReasonCategory value) {
    SetCategory(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The specific reason code for the decision.</p>
   */
  inline EntitlementReasonCode GetCode() const { return m_code; }
  inline bool CodeHasBeenSet() const { return m_codeHasBeenSet; }
  inline void SetCode(EntitlementReasonCode value) {
    m_codeHasBeenSet = true;
    m_code = value;
  }
  inline EntitlementReason& WithCode(EntitlementReasonCode value) {
    SetCode(value);
    return *this;
  }
  ///@}
 private:
  EntitlementReasonCategory m_category{EntitlementReasonCategory::NOT_SET};

  EntitlementReasonCode m_code{EntitlementReasonCode::NOT_SET};
  bool m_categoryHasBeenSet = false;
  bool m_codeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
