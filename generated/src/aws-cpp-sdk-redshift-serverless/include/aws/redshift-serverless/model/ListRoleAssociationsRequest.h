/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/redshift-serverless/RedshiftServerlessRequest.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>

#include <utility>

namespace Aws {
namespace RedshiftServerless {
namespace Model {

/**
 */
class ListRoleAssociationsRequest : public RedshiftServerlessRequest {
 public:
  AWS_REDSHIFTSERVERLESS_API ListRoleAssociationsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListRoleAssociations"; }

  AWS_REDSHIFTSERVERLESS_API Aws::String SerializePayload() const override;

  AWS_REDSHIFTSERVERLESS_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the default endpoint. Only
   * <code>express-default</code> is supported, and it must be in the same Amazon Web
   * Services account as the caller. The ARN format is
   * <code>arn:aws-partition:redshift-serverless:region:account-id:workgroup/express/express-default</code>,
   * for example
   * <code>arn:aws:redshift-serverless:us-east-1:111122223333:workgroup/express/express-default</code>.</p>
   */
  inline const Aws::String& GetTargetArn() const { return m_targetArn; }
  inline bool TargetArnHasBeenSet() const { return m_targetArnHasBeenSet; }
  template <typename TargetArnT = Aws::String>
  void SetTargetArn(TargetArnT&& value) {
    m_targetArnHasBeenSet = true;
    m_targetArn = std::forward<TargetArnT>(value);
  }
  template <typename TargetArnT = Aws::String>
  ListRoleAssociationsRequest& WithTargetArn(TargetArnT&& value) {
    SetTargetArn(std::forward<TargetArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The case-sensitive system-defined role to list principals for. Valid values
   * are <code>sys:superuser</code>, <code>sys:operator</code>, <code>sys:dba</code>,
   * <code>sys:secadmin</code>, and <code>sys:monitor</code>. When omitted, returns
   * all existing role associations for the target, grouped by role type.</p>
   */
  inline const Aws::String& GetRoleType() const { return m_roleType; }
  inline bool RoleTypeHasBeenSet() const { return m_roleTypeHasBeenSet; }
  template <typename RoleTypeT = Aws::String>
  void SetRoleType(RoleTypeT&& value) {
    m_roleTypeHasBeenSet = true;
    m_roleType = std::forward<RoleTypeT>(value);
  }
  template <typename RoleTypeT = Aws::String>
  ListRoleAssociationsRequest& WithRoleType(RoleTypeT&& value) {
    SetRoleType(std::forward<RoleTypeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_targetArn;

  Aws::String m_roleType;
  bool m_targetArnHasBeenSet = false;
  bool m_roleTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
