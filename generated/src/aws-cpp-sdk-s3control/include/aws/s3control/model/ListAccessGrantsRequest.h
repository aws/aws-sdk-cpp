/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3control/S3ControlRequest.h>
#include <aws/s3control/S3Control_EXPORTS.h>
#include <aws/s3control/model/GranteeType.h>
#include <aws/s3control/model/Permission.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace S3Control {
namespace Model {

/**
 */
class ListAccessGrantsRequest : public S3ControlRequest {
 public:
  AWS_S3CONTROL_API ListAccessGrantsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListAccessGrants"; }

  AWS_S3CONTROL_API Aws::String SerializePayload() const override;

  AWS_S3CONTROL_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  AWS_S3CONTROL_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  AWS_S3CONTROL_API inline bool ShouldComputeContentMd5() const override { return true; }

  /**
   * Helper function to collect parameters (configurable and static hardcoded) required for endpoint computation.
   */
  AWS_S3CONTROL_API EndpointParameters GetEndpointContextParams() const override;

  ///@{
  /**
   * <p>The Amazon Web Services account ID of the S3 Access Grants instance.</p>
   */
  inline const Aws::String& GetAccountId() const { return m_accountId; }
  inline bool AccountIdHasBeenSet() const { return m_accountIdHasBeenSet; }
  template <typename AccountIdT = Aws::String>
  void SetAccountId(AccountIdT&& value) {
    m_accountIdHasBeenSet = true;
    m_accountId = std::forward<AccountIdT>(value);
  }
  template <typename AccountIdT = Aws::String>
  ListAccessGrantsRequest& WithAccountId(AccountIdT&& value) {
    SetAccountId(std::forward<AccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A pagination token to request the next page of results. Pass this value into
   * a subsequent <code>List Access Grants</code> request in order to retrieve the
   * next page of results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListAccessGrantsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of access grants that you would like returned in the
   * <code>List Access Grants</code> response. If the results include the pagination
   * token <code>NextToken</code>, make another call using the <code>NextToken</code>
   * to determine if there are more results.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListAccessGrantsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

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
  inline ListAccessGrantsRequest& WithGranteeType(GranteeType value) {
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
   * address.</p> <p>The filter matches the identifier stored in the grant. A grant
   * for a user's name and a grant for the same user's IAM Identity Center user ID
   * are separate grants.</p>
   */
  inline const Aws::String& GetGranteeIdentifier() const { return m_granteeIdentifier; }
  inline bool GranteeIdentifierHasBeenSet() const { return m_granteeIdentifierHasBeenSet; }
  template <typename GranteeIdentifierT = Aws::String>
  void SetGranteeIdentifier(GranteeIdentifierT&& value) {
    m_granteeIdentifierHasBeenSet = true;
    m_granteeIdentifier = std::forward<GranteeIdentifierT>(value);
  }
  template <typename GranteeIdentifierT = Aws::String>
  ListAccessGrantsRequest& WithGranteeIdentifier(GranteeIdentifierT&& value) {
    SetGranteeIdentifier(std::forward<GranteeIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of permission granted to your S3 data, which can be set to one of
   * the following values:</p> <ul> <li> <p> <code>READ</code> – Grant read-only
   * access to the S3 data.</p> </li> <li> <p> <code>WRITE</code> – Grant write-only
   * access to the S3 data.</p> </li> <li> <p> <code>READWRITE</code> – Grant both
   * read and write access to the S3 data.</p> </li> </ul>
   */
  inline Permission GetPermission() const { return m_permission; }
  inline bool PermissionHasBeenSet() const { return m_permissionHasBeenSet; }
  inline void SetPermission(Permission value) {
    m_permissionHasBeenSet = true;
    m_permission = value;
  }
  inline ListAccessGrantsRequest& WithPermission(Permission value) {
    SetPermission(value);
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
  ListAccessGrantsRequest& WithGrantScope(GrantScopeT&& value) {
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
  ListAccessGrantsRequest& WithApplicationArn(ApplicationArnT&& value) {
    SetApplicationArn(std::forward<ApplicationArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_accountId;

  Aws::String m_nextToken;

  int m_maxResults{0};

  GranteeType m_granteeType{GranteeType::NOT_SET};

  Aws::String m_granteeIdentifier;

  Permission m_permission{Permission::NOT_SET};

  Aws::String m_grantScope;

  Aws::String m_applicationArn;
  bool m_accountIdHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_granteeTypeHasBeenSet = false;
  bool m_granteeIdentifierHasBeenSet = false;
  bool m_permissionHasBeenSet = false;
  bool m_grantScopeHasBeenSet = false;
  bool m_applicationArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Control
}  // namespace Aws
