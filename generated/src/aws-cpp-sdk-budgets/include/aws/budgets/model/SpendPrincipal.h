/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/budgets/Budgets_EXPORTS.h>
#include <aws/budgets/model/SpendPrincipalType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Budgets {
namespace Model {

/**
 * <p>A principal whose spend you want to query.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/budgets-2016-10-20/SpendPrincipal">AWS
 * API Reference</a></p>
 */
class SpendPrincipal {
 public:
  AWS_BUDGETS_API SpendPrincipal() = default;
  AWS_BUDGETS_API SpendPrincipal(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API SpendPrincipal& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The kind of principal. Valid values are <code>IDENTITY_CENTER_USER</code> and
   * <code>IAM_PRINCIPAL</code>.</p>
   */
  inline SpendPrincipalType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(SpendPrincipalType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline SpendPrincipal& WithType(SpendPrincipalType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the principal. The value depends on the principal type:</p> <ul>
   * <li> <p>For an Identity Center user, specify the user ID.</p> </li> <li> <p>For
   * an IAM principal, specify the ARN of the IAM root user, IAM user or role, or the
   * STS assumed-role or federated-user ARN.</p> </li> </ul>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  SpendPrincipal& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}
 private:
  SpendPrincipalType m_type{SpendPrincipalType::NOT_SET};

  Aws::String m_id;
  bool m_typeHasBeenSet = false;
  bool m_idHasBeenSet = false;
};

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
