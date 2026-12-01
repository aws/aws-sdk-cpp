/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3control/S3Control_EXPORTS.h>
#include <aws/s3control/model/Permission.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace S3Control {
namespace Model {

/**
 * <p>Part of <code>ListCallerAccessGrantsResult</code>. Each entry includes the
 * permission level (READ, WRITE, or READWRITE) and the grant scope of the access
 * grant. Each entry also includes the ARN of the S3 Access Grants instance in
 * which the grant was created. If the grant also includes an application ARN, the
 * grantee can only access the S3 data through this application.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/s3control-2018-08-20/ListCallerAccessGrantsEntry">AWS
 * API Reference</a></p>
 */
class ListCallerAccessGrantsEntry {
 public:
  AWS_S3CONTROL_API ListCallerAccessGrantsEntry() = default;
  AWS_S3CONTROL_API ListCallerAccessGrantsEntry(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_S3CONTROL_API ListCallerAccessGrantsEntry& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_S3CONTROL_API void AddToNode(Aws::Utils::Xml::XmlNode& parentNode) const;

  ///@{
  /**
   * <p>The type of permission granted, which can be one of the following values:</p>
   * <ul> <li> <p> <code>READ</code> - Grants read-only access to the S3 data.</p>
   * </li> <li> <p> <code>WRITE</code> - Grants write-only access to the S3 data.</p>
   * </li> <li> <p> <code>READWRITE</code> - Grants both read and write access to the
   * S3 data.</p> </li> </ul>
   */
  inline Permission GetPermission() const { return m_permission; }
  inline bool PermissionHasBeenSet() const { return m_permissionHasBeenSet; }
  inline void SetPermission(Permission value) {
    m_permissionHasBeenSet = true;
    m_permission = value;
  }
  inline ListCallerAccessGrantsEntry& WithPermission(Permission value) {
    SetPermission(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The S3 path of the data to which you have been granted access. </p>
   */
  inline const Aws::String& GetGrantScope() const { return m_grantScope; }
  inline bool GrantScopeHasBeenSet() const { return m_grantScopeHasBeenSet; }
  template <typename GrantScopeT = Aws::String>
  void SetGrantScope(GrantScopeT&& value) {
    m_grantScopeHasBeenSet = true;
    m_grantScope = std::forward<GrantScopeT>(value);
  }
  template <typename GrantScopeT = Aws::String>
  ListCallerAccessGrantsEntry& WithGrantScope(GrantScopeT&& value) {
    SetGrantScope(std::forward<GrantScopeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of an Amazon Web Services IAM Identity Center
   * application associated with your Identity Center instance. If the grant includes
   * an application ARN, the grantee can only access the S3 data through this
   * application. </p> <p>Grants with an application ARN match only users who sign in
   * through an IAM Identity Center instance that uses the legacy experience, not the
   * simplified experience for trusted identity propagation.</p>
   */
  inline const Aws::String& GetApplicationArn() const { return m_applicationArn; }
  inline bool ApplicationArnHasBeenSet() const { return m_applicationArnHasBeenSet; }
  template <typename ApplicationArnT = Aws::String>
  void SetApplicationArn(ApplicationArnT&& value) {
    m_applicationArnHasBeenSet = true;
    m_applicationArn = std::forward<ApplicationArnT>(value);
  }
  template <typename ApplicationArnT = Aws::String>
  ListCallerAccessGrantsEntry& WithApplicationArn(ApplicationArnT&& value) {
    SetApplicationArn(std::forward<ApplicationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the S3 Access Grants instance in which the
   * grant was created.</p>
   */
  inline const Aws::String& GetAccessGrantsInstanceArn() const { return m_accessGrantsInstanceArn; }
  inline bool AccessGrantsInstanceArnHasBeenSet() const { return m_accessGrantsInstanceArnHasBeenSet; }
  template <typename AccessGrantsInstanceArnT = Aws::String>
  void SetAccessGrantsInstanceArn(AccessGrantsInstanceArnT&& value) {
    m_accessGrantsInstanceArnHasBeenSet = true;
    m_accessGrantsInstanceArn = std::forward<AccessGrantsInstanceArnT>(value);
  }
  template <typename AccessGrantsInstanceArnT = Aws::String>
  ListCallerAccessGrantsEntry& WithAccessGrantsInstanceArn(AccessGrantsInstanceArnT&& value) {
    SetAccessGrantsInstanceArn(std::forward<AccessGrantsInstanceArnT>(value));
    return *this;
  }
  ///@}
 private:
  Permission m_permission{Permission::NOT_SET};

  Aws::String m_grantScope;

  Aws::String m_applicationArn;

  Aws::String m_accessGrantsInstanceArn;
  bool m_permissionHasBeenSet = false;
  bool m_grantScopeHasBeenSet = false;
  bool m_applicationArnHasBeenSet = false;
  bool m_accessGrantsInstanceArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Control
}  // namespace Aws
