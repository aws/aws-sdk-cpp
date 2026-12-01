/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/StatusOverrideType.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>A decision declared on a control or requirement in a project, with its
 * justification and attribution.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/StatusOverride">AWS
 * API Reference</a></p>
 */
class StatusOverride {
 public:
  AWS_ASSURANCE_API StatusOverride() = default;
  AWS_ASSURANCE_API StatusOverride(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API StatusOverride& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The decision.</p>
   */
  inline StatusOverrideType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(StatusOverrideType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline StatusOverride& WithType(StatusOverrideType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The justification supplied with the decision.</p>
   */
  inline const Aws::String& GetJustification() const { return m_justification; }
  inline bool JustificationHasBeenSet() const { return m_justificationHasBeenSet; }
  template <typename JustificationT = Aws::String>
  void SetJustification(JustificationT&& value) {
    m_justificationHasBeenSet = true;
    m_justification = std::forward<JustificationT>(value);
  }
  template <typename JustificationT = Aws::String>
  StatusOverride& WithJustification(JustificationT&& value) {
    SetJustification(std::forward<JustificationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The principal who declared the decision. If you sign in through AWS IAM
   * Identity Center, this is your user identifier. Otherwise, it's the ARN of the
   * AWS Identity and Access Management (IAM) principal that you used to make the
   * request.</p>
   */
  inline const Aws::String& GetDeclaredBy() const { return m_declaredBy; }
  inline bool DeclaredByHasBeenSet() const { return m_declaredByHasBeenSet; }
  template <typename DeclaredByT = Aws::String>
  void SetDeclaredBy(DeclaredByT&& value) {
    m_declaredByHasBeenSet = true;
    m_declaredBy = std::forward<DeclaredByT>(value);
  }
  template <typename DeclaredByT = Aws::String>
  StatusOverride& WithDeclaredBy(DeclaredByT&& value) {
    SetDeclaredBy(std::forward<DeclaredByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the decision was declared. AWS Assurance sets this value and
   * updates it each time you declare the decision again.</p>
   */
  inline const Aws::Utils::DateTime& GetDeclaredAt() const { return m_declaredAt; }
  inline bool DeclaredAtHasBeenSet() const { return m_declaredAtHasBeenSet; }
  template <typename DeclaredAtT = Aws::Utils::DateTime>
  void SetDeclaredAt(DeclaredAtT&& value) {
    m_declaredAtHasBeenSet = true;
    m_declaredAt = std::forward<DeclaredAtT>(value);
  }
  template <typename DeclaredAtT = Aws::Utils::DateTime>
  StatusOverride& WithDeclaredAt(DeclaredAtT&& value) {
    SetDeclaredAt(std::forward<DeclaredAtT>(value));
    return *this;
  }
  ///@}
 private:
  StatusOverrideType m_type{StatusOverrideType::NOT_SET};

  Aws::String m_justification;

  Aws::String m_declaredBy;

  Aws::Utils::DateTime m_declaredAt{};
  bool m_typeHasBeenSet = false;
  bool m_justificationHasBeenSet = false;
  bool m_declaredByHasBeenSet = false;
  bool m_declaredAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
