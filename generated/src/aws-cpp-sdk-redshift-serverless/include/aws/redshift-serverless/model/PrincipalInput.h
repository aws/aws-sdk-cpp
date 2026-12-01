/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/IamPrincipalInput.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace RedshiftServerless {
namespace Model {

/**
 * <p>An identity principal to associate with or remove from a role type. Only IAM
 * principals are supported.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-serverless-2021-04-21/PrincipalInput">AWS
 * API Reference</a></p>
 */
class PrincipalInput {
 public:
  AWS_REDSHIFTSERVERLESS_API PrincipalInput() = default;
  AWS_REDSHIFTSERVERLESS_API PrincipalInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API PrincipalInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>An IAM role or IAM user.</p>
   */
  inline const IamPrincipalInput& GetIam() const { return m_iam; }
  inline bool IamHasBeenSet() const { return m_iamHasBeenSet; }
  template <typename IamT = IamPrincipalInput>
  void SetIam(IamT&& value) {
    m_iamHasBeenSet = true;
    m_iam = std::forward<IamT>(value);
  }
  template <typename IamT = IamPrincipalInput>
  PrincipalInput& WithIam(IamT&& value) {
    SetIam(std::forward<IamT>(value));
    return *this;
  }
  ///@}
 private:
  IamPrincipalInput m_iam;
  bool m_iamHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
