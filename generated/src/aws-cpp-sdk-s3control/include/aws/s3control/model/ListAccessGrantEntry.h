/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3control/S3Control_EXPORTS.h>
#include <aws/s3control/model/AccessGrantsLocationConfiguration.h>
#include <aws/s3control/model/Grantee.h>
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
 * <p>Information about the access grant.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/s3control-2018-08-20/ListAccessGrantEntry">AWS
 * API Reference</a></p>
 */
class ListAccessGrantEntry {
 public:
  AWS_S3CONTROL_API ListAccessGrantEntry() = default;
  AWS_S3CONTROL_API ListAccessGrantEntry(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_S3CONTROL_API ListAccessGrantEntry& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_S3CONTROL_API void AddToNode(Aws::Utils::Xml::XmlNode& parentNode) const;

  ///@{
  /**
   * <p>The date and time when you created the S3 Access Grants instance. </p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  ListAccessGrantEntry& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the access grant. S3 Access Grants auto-generates this ID when you
   * create the access grant.</p>
   */
  inline const Aws::String& GetAccessGrantId() const { return m_accessGrantId; }
  inline bool AccessGrantIdHasBeenSet() const { return m_accessGrantIdHasBeenSet; }
  template <typename AccessGrantIdT = Aws::String>
  void SetAccessGrantId(AccessGrantIdT&& value) {
    m_accessGrantIdHasBeenSet = true;
    m_accessGrantId = std::forward<AccessGrantIdT>(value);
  }
  template <typename AccessGrantIdT = Aws::String>
  ListAccessGrantEntry& WithAccessGrantId(AccessGrantIdT&& value) {
    SetAccessGrantId(std::forward<AccessGrantIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the access grant. </p>
   */
  inline const Aws::String& GetAccessGrantArn() const { return m_accessGrantArn; }
  inline bool AccessGrantArnHasBeenSet() const { return m_accessGrantArnHasBeenSet; }
  template <typename AccessGrantArnT = Aws::String>
  void SetAccessGrantArn(AccessGrantArnT&& value) {
    m_accessGrantArnHasBeenSet = true;
    m_accessGrantArn = std::forward<AccessGrantArnT>(value);
  }
  template <typename AccessGrantArnT = Aws::String>
  ListAccessGrantEntry& WithAccessGrantArn(AccessGrantArnT&& value) {
    SetAccessGrantArn(std::forward<AccessGrantArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The user, group, role, or attribute to which you are granting access. The
   * grantee can be an IAM user or role, a directory user or group, or an attribute.
   * A directory user or group comes from your corporate directory. Your users can
   * sign in through IAM Identity Center or through <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_providers_tip_federation.html">IAM
   * federation with trusted identity propagation (TIP)</a>. IAM Identity Center
   * instances use the legacy experience until you turn on the <a
   * href="https://docs.aws.amazon.com/singlesignon/latest/userguide/simplified-tip-overview.html">simplified
   * experience for trusted identity propagation</a>. If your instance uses the
   * legacy experience, associate it with your S3 Access Grants instance.</p>
   */
  inline const Grantee& GetGrantee() const { return m_grantee; }
  inline bool GranteeHasBeenSet() const { return m_granteeHasBeenSet; }
  template <typename GranteeT = Grantee>
  void SetGrantee(GranteeT&& value) {
    m_granteeHasBeenSet = true;
    m_grantee = std::forward<GranteeT>(value);
  }
  template <typename GranteeT = Grantee>
  ListAccessGrantEntry& WithGrantee(GranteeT&& value) {
    SetGrantee(std::forward<GranteeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of access granted to your S3 data, which can be set to one of the
   * following values:</p> <ul> <li> <p> <code>READ</code> – Grant read-only access
   * to the S3 data.</p> </li> <li> <p> <code>WRITE</code> – Grant write-only access
   * to the S3 data.</p> </li> <li> <p> <code>READWRITE</code> – Grant both read and
   * write access to the S3 data.</p> </li> </ul>
   */
  inline Permission GetPermission() const { return m_permission; }
  inline bool PermissionHasBeenSet() const { return m_permissionHasBeenSet; }
  inline void SetPermission(Permission value) {
    m_permissionHasBeenSet = true;
    m_permission = value;
  }
  inline ListAccessGrantEntry& WithPermission(Permission value) {
    SetPermission(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the registered location to which you are granting access. S3 Access
   * Grants assigns this ID when you register the location. S3 Access Grants assigns
   * the ID <code>default</code> to the default location <code>s3://</code> and
   * assigns an auto-generated ID to other locations that you register. </p>
   */
  inline const Aws::String& GetAccessGrantsLocationId() const { return m_accessGrantsLocationId; }
  inline bool AccessGrantsLocationIdHasBeenSet() const { return m_accessGrantsLocationIdHasBeenSet; }
  template <typename AccessGrantsLocationIdT = Aws::String>
  void SetAccessGrantsLocationId(AccessGrantsLocationIdT&& value) {
    m_accessGrantsLocationIdHasBeenSet = true;
    m_accessGrantsLocationId = std::forward<AccessGrantsLocationIdT>(value);
  }
  template <typename AccessGrantsLocationIdT = Aws::String>
  ListAccessGrantEntry& WithAccessGrantsLocationId(AccessGrantsLocationIdT&& value) {
    SetAccessGrantsLocationId(std::forward<AccessGrantsLocationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration options of the grant location. The grant location is the S3
   * path to the data to which you are granting access. </p>
   */
  inline const AccessGrantsLocationConfiguration& GetAccessGrantsLocationConfiguration() const {
    return m_accessGrantsLocationConfiguration;
  }
  inline bool AccessGrantsLocationConfigurationHasBeenSet() const { return m_accessGrantsLocationConfigurationHasBeenSet; }
  template <typename AccessGrantsLocationConfigurationT = AccessGrantsLocationConfiguration>
  void SetAccessGrantsLocationConfiguration(AccessGrantsLocationConfigurationT&& value) {
    m_accessGrantsLocationConfigurationHasBeenSet = true;
    m_accessGrantsLocationConfiguration = std::forward<AccessGrantsLocationConfigurationT>(value);
  }
  template <typename AccessGrantsLocationConfigurationT = AccessGrantsLocationConfiguration>
  ListAccessGrantEntry& WithAccessGrantsLocationConfiguration(AccessGrantsLocationConfigurationT&& value) {
    SetAccessGrantsLocationConfiguration(std::forward<AccessGrantsLocationConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The S3 path of the data to which you are granting access. It is the result of
   * appending the <code>Subprefix</code> to the location scope.</p>
   */
  inline const Aws::String& GetGrantScope() const { return m_grantScope; }
  inline bool GrantScopeHasBeenSet() const { return m_grantScopeHasBeenSet; }
  template <typename GrantScopeT = Aws::String>
  void SetGrantScope(GrantScopeT&& value) {
    m_grantScopeHasBeenSet = true;
    m_grantScope = std::forward<GrantScopeT>(value);
  }
  template <typename GrantScopeT = Aws::String>
  ListAccessGrantEntry& WithGrantScope(GrantScopeT&& value) {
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
  ListAccessGrantEntry& WithApplicationArn(ApplicationArnT&& value) {
    SetApplicationArn(std::forward<ApplicationArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_createdAt{};

  Aws::String m_accessGrantId;

  Aws::String m_accessGrantArn;

  Grantee m_grantee;

  Permission m_permission{Permission::NOT_SET};

  Aws::String m_accessGrantsLocationId;

  AccessGrantsLocationConfiguration m_accessGrantsLocationConfiguration;

  Aws::String m_grantScope;

  Aws::String m_applicationArn;
  bool m_createdAtHasBeenSet = false;
  bool m_accessGrantIdHasBeenSet = false;
  bool m_accessGrantArnHasBeenSet = false;
  bool m_granteeHasBeenSet = false;
  bool m_permissionHasBeenSet = false;
  bool m_accessGrantsLocationIdHasBeenSet = false;
  bool m_accessGrantsLocationConfigurationHasBeenSet = false;
  bool m_grantScopeHasBeenSet = false;
  bool m_applicationArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Control
}  // namespace Aws
