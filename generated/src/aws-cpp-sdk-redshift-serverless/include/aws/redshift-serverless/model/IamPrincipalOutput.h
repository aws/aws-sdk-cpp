/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>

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
 * <p>An IAM role or IAM user in a role association.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-serverless-2021-04-21/IamPrincipalOutput">AWS
 * API Reference</a></p>
 */
class IamPrincipalOutput {
 public:
  AWS_REDSHIFTSERVERLESS_API IamPrincipalOutput() = default;
  AWS_REDSHIFTSERVERLESS_API IamPrincipalOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API IamPrincipalOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the IAM role or IAM user.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  IamPrincipalOutput& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique ID that IAM assigned to the principal. Amazon Redshift looks up
   * this ID from the principal ARN when it creates the association. Role IDs begin
   * with <code>AROA</code>, and user IDs begin with <code>AIDA</code>. The
   * association is tied to this ID. A deleted and recreated IAM principal with the
   * same ARN doesn't inherit the previous principal's association. The response
   * omits this field when an idempotent <code>DeleteRoleAssociation</code> request
   * finds no existing association.</p>
   */
  inline const Aws::String& GetResolvedUniqueId() const { return m_resolvedUniqueId; }
  inline bool ResolvedUniqueIdHasBeenSet() const { return m_resolvedUniqueIdHasBeenSet; }
  template <typename ResolvedUniqueIdT = Aws::String>
  void SetResolvedUniqueId(ResolvedUniqueIdT&& value) {
    m_resolvedUniqueIdHasBeenSet = true;
    m_resolvedUniqueId = std::forward<ResolvedUniqueIdT>(value);
  }
  template <typename ResolvedUniqueIdT = Aws::String>
  IamPrincipalOutput& WithResolvedUniqueId(ResolvedUniqueIdT&& value) {
    SetResolvedUniqueId(std::forward<ResolvedUniqueIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_arn;

  Aws::String m_resolvedUniqueId;
  bool m_arnHasBeenSet = false;
  bool m_resolvedUniqueIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
