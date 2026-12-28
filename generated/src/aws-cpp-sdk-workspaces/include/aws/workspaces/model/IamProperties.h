/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace WorkSpaces {
namespace Model {

/**
 * <p>Describes the IAM role that a WorkSpace uses to obtain short-lived
 * credentials.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/IamProperties">AWS
 * API Reference</a></p>
 */
class IamProperties {
 public:
  AWS_WORKSPACES_API IamProperties() = default;
  AWS_WORKSPACES_API IamProperties(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API IamProperties& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ARN of the IAM role that the WorkSpace assumes to obtain short-lived
   * credentials.</p>
   */
  inline const Aws::String& GetWorkspaceIamRoleArn() const { return m_workspaceIamRoleArn; }
  inline bool WorkspaceIamRoleArnHasBeenSet() const { return m_workspaceIamRoleArnHasBeenSet; }
  template <typename WorkspaceIamRoleArnT = Aws::String>
  void SetWorkspaceIamRoleArn(WorkspaceIamRoleArnT&& value) {
    m_workspaceIamRoleArnHasBeenSet = true;
    m_workspaceIamRoleArn = std::forward<WorkspaceIamRoleArnT>(value);
  }
  template <typename WorkspaceIamRoleArnT = Aws::String>
  IamProperties& WithWorkspaceIamRoleArn(WorkspaceIamRoleArnT&& value) {
    SetWorkspaceIamRoleArn(std::forward<WorkspaceIamRoleArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_workspaceIamRoleArn;
  bool m_workspaceIamRoleArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
