/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/AcmCertificateArnMatch.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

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
 * <p>An ACM certificate ARN, and which of its certificates to match. An ACM
 * certificate holds one certificate at a time, and a renewal or reimport replaces
 * it.</p> <ul> <li>CURRENT matches the certificate it holds now. This is the one
 * ListInventoryRelatedResources reports with AssociationStatus CURRENT.</li>
 * <li>ANY matches every certificate it has held, including the current one.</li>
 * </ul> <p>Both reflect the inventory as of its last update of each certificate.
 * An ARN the inventory has not collected matches nothing.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/AcmCertificateArnPredicate">AWS
 * API Reference</a></p>
 */
class AcmCertificateArnPredicate {
 public:
  AWS_ACM_API AcmCertificateArnPredicate() = default;
  AWS_ACM_API AcmCertificateArnPredicate(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API AcmCertificateArnPredicate& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the ACM certificate.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  AcmCertificateArnPredicate& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Which of the ACM certificate's certificates to match.</p>
   */
  inline AcmCertificateArnMatch GetMatch() const { return m_match; }
  inline bool MatchHasBeenSet() const { return m_matchHasBeenSet; }
  inline void SetMatch(AcmCertificateArnMatch value) {
    m_matchHasBeenSet = true;
    m_match = value;
  }
  inline AcmCertificateArnPredicate& WithMatch(AcmCertificateArnMatch value) {
    SetMatch(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_value;

  AcmCertificateArnMatch m_match{AcmCertificateArnMatch::NOT_SET};
  bool m_valueHasBeenSet = false;
  bool m_matchHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
