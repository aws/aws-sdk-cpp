/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CloudExtensions {
namespace Model {

/**
 * <p>A SigV4 secret key, supplied inline or by reference to a Secrets Manager
 * secret. Exactly one member must be set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/SecretKey">AWS
 * API Reference</a></p>
 */
class SecretKey {
 public:
  AWS_CLOUDEXTENSIONS_API SecretKey() = default;
  AWS_CLOUDEXTENSIONS_API SecretKey(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API SecretKey& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The secret key value supplied inline. Returned unmasked only in the create or
   * update response that sets or rotates it; masked everywhere else.</p>
   */
  inline const Aws::String& GetLiteral() const { return m_literal; }
  inline bool LiteralHasBeenSet() const { return m_literalHasBeenSet; }
  template <typename LiteralT = Aws::String>
  void SetLiteral(LiteralT&& value) {
    m_literalHasBeenSet = true;
    m_literal = std::forward<LiteralT>(value);
  }
  template <typename LiteralT = Aws::String>
  SecretKey& WithLiteral(LiteralT&& value) {
    SetLiteral(std::forward<LiteralT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of a Secrets Manager secret holding the secret key.</p>
   */
  inline const Aws::String& GetReference() const { return m_reference; }
  inline bool ReferenceHasBeenSet() const { return m_referenceHasBeenSet; }
  template <typename ReferenceT = Aws::String>
  void SetReference(ReferenceT&& value) {
    m_referenceHasBeenSet = true;
    m_reference = std::forward<ReferenceT>(value);
  }
  template <typename ReferenceT = Aws::String>
  SecretKey& WithReference(ReferenceT&& value) {
    SetReference(std::forward<ReferenceT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_literal;

  Aws::String m_reference;
  bool m_literalHasBeenSet = false;
  bool m_referenceHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
