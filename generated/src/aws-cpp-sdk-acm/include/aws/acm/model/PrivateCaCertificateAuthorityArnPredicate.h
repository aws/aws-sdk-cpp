/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/PrivateCaCertificateAuthorityRelationship.h>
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
 * <p>An AWS Private Certificate Authority (AWS Private CA) certificate authority
 * ARN and how certificates relate to it. ISSUED_BY matches the certificates the
 * certificate authority issued. CA_CERTIFICATE matches the certificate authority's
 * own certificate. Both reflect the inventory as of its last update of each
 * certificate. An ARN the inventory has not collected matches
 * nothing.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/PrivateCaCertificateAuthorityArnPredicate">AWS
 * API Reference</a></p>
 */
class PrivateCaCertificateAuthorityArnPredicate {
 public:
  AWS_ACM_API PrivateCaCertificateAuthorityArnPredicate() = default;
  AWS_ACM_API PrivateCaCertificateAuthorityArnPredicate(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API PrivateCaCertificateAuthorityArnPredicate& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the AWS Private CA certificate authority.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  PrivateCaCertificateAuthorityArnPredicate& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How a matching certificate relates to the certificate authority.</p>
   */
  inline PrivateCaCertificateAuthorityRelationship GetRelationship() const { return m_relationship; }
  inline bool RelationshipHasBeenSet() const { return m_relationshipHasBeenSet; }
  inline void SetRelationship(PrivateCaCertificateAuthorityRelationship value) {
    m_relationshipHasBeenSet = true;
    m_relationship = value;
  }
  inline PrivateCaCertificateAuthorityArnPredicate& WithRelationship(PrivateCaCertificateAuthorityRelationship value) {
    SetRelationship(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_value;

  PrivateCaCertificateAuthorityRelationship m_relationship{PrivateCaCertificateAuthorityRelationship::NOT_SET};
  bool m_valueHasBeenSet = false;
  bool m_relationshipHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
