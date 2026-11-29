/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3control/S3Control_EXPORTS.h>
#include <aws/s3control/model/GranteeType.h>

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
 * <p>The user, group, role, or attribute to which you are granting access. The
 * grantee can be an IAM user or role, a directory user or group, or an attribute.
 * A directory user or group comes from your corporate directory. Your users can
 * sign in through IAM Identity Center or through <a
 * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_providers_tip_federation.html">IAM
 * federation with trusted identity propagation (TIP)</a>. IAM Identity Center
 * instances use the legacy experience until you turn on the <a
 * href="https://docs.aws.amazon.com/singlesignon/latest/userguide/simplified-tip-overview.html">simplified
 * experience for trusted identity propagation</a>. If your instance uses the
 * legacy experience, associate it with your S3 Access Grants
 * instance.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/s3control-2018-08-20/Grantee">AWS
 * API Reference</a></p>
 */
class Grantee {
 public:
  AWS_S3CONTROL_API Grantee() = default;
  AWS_S3CONTROL_API Grantee(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_S3CONTROL_API Grantee& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_S3CONTROL_API void AddToNode(Aws::Utils::Xml::XmlNode& parentNode) const;

  ///@{
  /**
   * <p>The type of the grantee to which access has been granted. It can be one of
   * the following values:</p> <ul> <li> <p> <code>IAM</code> - An IAM user or
   * role.</p> </li> <li> <p> <code>DIRECTORY_USER</code> - A user from your
   * corporate directory. The user can sign in through IAM Identity Center or through
   * IAM federation with your external identity provider.</p> </li> <li> <p>
   * <code>DIRECTORY_GROUP</code> - A group from your corporate directory. Group
   * grants match users who sign in through IAM Identity Center. They also match
   * users who sign in through IAM federation when the IAM identity provider is
   * configured for <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_providers_tip_federation_configure_group_access.html">group-based
   * access</a>.</p> </li> <li> <p> <code>ATTRIBUTE</code> - A runtime claim that you
   * map on your IAM identity provider, such as a department. The grant matches every
   * user who signs in through IAM federation with this runtime claim and value.</p>
   * </li> </ul>
   */
  inline GranteeType GetGranteeType() const { return m_granteeType; }
  inline bool GranteeTypeHasBeenSet() const { return m_granteeTypeHasBeenSet; }
  inline void SetGranteeType(GranteeType value) {
    m_granteeTypeHasBeenSet = true;
    m_granteeType = value;
  }
  inline Grantee& WithGranteeType(GranteeType value) {
    SetGranteeType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the <code>Grantee</code>. The format depends on the
   * grantee type:</p> <ul> <li> <p> <code>IAM</code> - The IAM Amazon Resource Name
   * (ARN) of the user or role.</p> </li> <li> <p> <code>DIRECTORY_USER</code> - The
   * user's name, or the ID that IAM Identity Center uses for the user, for example,
   * <code>a1b2c3d4-5678-90ab-cdef-EXAMPLE11111</code>. For IAM federation, the name
   * is the subject that IAM sets from your identity provider token, for example, the
   * user ID <code>00u1a2b3c4EXAMPLE</code>. For IAM Identity Center, the name is the
   * user's username.</p> </li> <li> <p> <code>DIRECTORY_GROUP</code> - The group's
   * display name in IAM Identity Center, for example, <code>finance-analysts</code>,
   * or the group's IAM Identity Center ID.</p> </li> <li> <p> <code>ATTRIBUTE</code>
   * - One runtime claim and its value, in the form
   * <code>aws:TransactionContext/IdentityProvider/<i>key</i>=<i>value</i> </code>,
   * for example,
   * <code>aws:TransactionContext/IdentityProvider/department=Finance</code>. Each
   * attribute grant contains one key and one value.</p> </li> </ul> <p>S3 Access
   * Grants stores the identifier exactly as you enter it. It compares identifiers
   * exactly, and the comparison is case sensitive. S3 Access Grants doesn't check
   * that the user, group, or attribute exists when you create the grant.</p> <p>User
   * names can be up to 128 characters long. They can contain letters, numbers,
   * spaces, and the characters <code>_ . : / = + - @</code>. Group names can be up
   * to 128 characters long. They can contain any character that IAM Identity Center
   * allows in a group display name, such as <code>R&amp;D</code> or <code>Finance
   * (EU)</code>. Attribute keys and values can each be up to 128 characters long.
   * Both can contain letters, numbers, and the characters <code>_ . : / + -
   * @</code>. Values can also contain spaces and <code>=</code>. As a best practice,
   * use an immutable user ID from your identity provider instead of an email
   * address.</p>
   */
  inline const Aws::String& GetGranteeIdentifier() const { return m_granteeIdentifier; }
  inline bool GranteeIdentifierHasBeenSet() const { return m_granteeIdentifierHasBeenSet; }
  template <typename GranteeIdentifierT = Aws::String>
  void SetGranteeIdentifier(GranteeIdentifierT&& value) {
    m_granteeIdentifierHasBeenSet = true;
    m_granteeIdentifier = std::forward<GranteeIdentifierT>(value);
  }
  template <typename GranteeIdentifierT = Aws::String>
  Grantee& WithGranteeIdentifier(GranteeIdentifierT&& value) {
    SetGranteeIdentifier(std::forward<GranteeIdentifierT>(value));
    return *this;
  }
  ///@}
 private:
  GranteeType m_granteeType{GranteeType::NOT_SET};

  Aws::String m_granteeIdentifier;
  bool m_granteeTypeHasBeenSet = false;
  bool m_granteeIdentifierHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Control
}  // namespace Aws
