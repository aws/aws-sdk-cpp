/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/IamPrincipalOutput.h>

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
 * <p>An identity principal returned in a role association.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-serverless-2021-04-21/PrincipalOutput">AWS
 * API Reference</a></p>
 */
class PrincipalOutput {
 public:
  AWS_REDSHIFTSERVERLESS_API PrincipalOutput() = default;
  AWS_REDSHIFTSERVERLESS_API PrincipalOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API PrincipalOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>An IAM role or IAM user.</p>
   */
  inline const IamPrincipalOutput& GetIam() const { return m_iam; }
  inline bool IamHasBeenSet() const { return m_iamHasBeenSet; }
  template <typename IamT = IamPrincipalOutput>
  void SetIam(IamT&& value) {
    m_iamHasBeenSet = true;
    m_iam = std::forward<IamT>(value);
  }
  template <typename IamT = IamPrincipalOutput>
  PrincipalOutput& WithIam(IamT&& value) {
    SetIam(std::forward<IamT>(value));
    return *this;
  }
  ///@}
 private:
  IamPrincipalOutput m_iam;
  bool m_iamHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
