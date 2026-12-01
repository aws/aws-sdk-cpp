/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 */
class DeletePermissionSetRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API DeletePermissionSetRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeletePermissionSet"; }

  AWS_ASSURANCE_API Aws::String SerializePayload() const override;

  AWS_ASSURANCE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ARN of this governance environment.</p>
   */
  inline const Aws::String& GetEnvironmentArn() const { return m_environmentArn; }
  inline bool EnvironmentArnHasBeenSet() const { return m_environmentArnHasBeenSet; }
  template <typename EnvironmentArnT = Aws::String>
  void SetEnvironmentArn(EnvironmentArnT&& value) {
    m_environmentArnHasBeenSet = true;
    m_environmentArn = std::forward<EnvironmentArnT>(value);
  }
  template <typename EnvironmentArnT = Aws::String>
  DeletePermissionSetRequest& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the permission set.</p>
   */
  inline const Aws::String& GetPermissionSetId() const { return m_permissionSetId; }
  inline bool PermissionSetIdHasBeenSet() const { return m_permissionSetIdHasBeenSet; }
  template <typename PermissionSetIdT = Aws::String>
  void SetPermissionSetId(PermissionSetIdT&& value) {
    m_permissionSetIdHasBeenSet = true;
    m_permissionSetId = std::forward<PermissionSetIdT>(value);
  }
  template <typename PermissionSetIdT = Aws::String>
  DeletePermissionSetRequest& WithPermissionSetId(PermissionSetIdT&& value) {
    SetPermissionSetId(std::forward<PermissionSetIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentArn;

  Aws::String m_permissionSetId;
  bool m_environmentArnHasBeenSet = false;
  bool m_permissionSetIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
