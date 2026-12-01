/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>Whether issued certificates name the CRL distribution point, as in the
 * CrlDistributionPointExtensionConfiguration type of AWS Private Certificate
 * Authority (AWS Private CA).</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/PrivateCaCrlDistributionPointExtensionConfiguration">AWS
 * API Reference</a></p>
 */
class PrivateCaCrlDistributionPointExtensionConfiguration {
 public:
  AWS_ACM_API PrivateCaCrlDistributionPointExtensionConfiguration() = default;
  AWS_ACM_API PrivateCaCrlDistributionPointExtensionConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API PrivateCaCrlDistributionPointExtensionConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>When true, certificates the certificate authority issues leave out the CRL
   * distribution point extension.</p>
   */
  inline bool GetOmitExtension() const { return m_omitExtension; }
  inline bool OmitExtensionHasBeenSet() const { return m_omitExtensionHasBeenSet; }
  inline void SetOmitExtension(bool value) {
    m_omitExtensionHasBeenSet = true;
    m_omitExtension = value;
  }
  inline PrivateCaCrlDistributionPointExtensionConfiguration& WithOmitExtension(bool value) {
    SetOmitExtension(value);
    return *this;
  }
  ///@}
 private:
  bool m_omitExtension{false};
  bool m_omitExtensionHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
