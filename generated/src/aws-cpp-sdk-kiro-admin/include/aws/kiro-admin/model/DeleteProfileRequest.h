/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdminRequest.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

#include <utility>

namespace Aws {
namespace KiroAdmin {
namespace Model {

/**
 */
class DeleteProfileRequest : public KiroAdminRequest {
 public:
  AWS_KIROADMIN_API DeleteProfileRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteProfile"; }

  AWS_KIROADMIN_API Aws::String SerializePayload() const override;

  AWS_KIROADMIN_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the profile to delete.</p>
   */
  inline const Aws::String& GetProfileArn() const { return m_profileArn; }
  inline bool ProfileArnHasBeenSet() const { return m_profileArnHasBeenSet; }
  template <typename ProfileArnT = Aws::String>
  void SetProfileArn(ProfileArnT&& value) {
    m_profileArnHasBeenSet = true;
    m_profileArn = std::forward<ProfileArnT>(value);
  }
  template <typename ProfileArnT = Aws::String>
  DeleteProfileRequest& WithProfileArn(ProfileArnT&& value) {
    SetProfileArn(std::forward<ProfileArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_profileArn;
  bool m_profileArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
