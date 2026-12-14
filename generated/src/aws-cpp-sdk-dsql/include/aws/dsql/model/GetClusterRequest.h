/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/dsql/DSQLRequest.h>
#include <aws/dsql/DSQL_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace DSQL {
namespace Model {

/**
 */
class GetClusterRequest : public DSQLRequest {
 public:
  AWS_DSQL_API GetClusterRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetCluster"; }

  AWS_DSQL_API Aws::String SerializePayload() const override;

  AWS_DSQL_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The ID of the cluster to retrieve.</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  inline bool IdentifierHasBeenSet() const { return m_identifierHasBeenSet; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  GetClusterRequest& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to return a deleted cluster that you can still recover. If
   * <code>true</code>, a deleted cluster is returned with the status
   * <code>DELETED</code> until its <code>recoverableUntil</code> time. If you omit
   * this parameter or specify <code>false</code>, a deleted cluster isn't found.</p>
   */
  inline bool GetIncludeDeleted() const { return m_includeDeleted; }
  inline bool IncludeDeletedHasBeenSet() const { return m_includeDeletedHasBeenSet; }
  inline void SetIncludeDeleted(bool value) {
    m_includeDeletedHasBeenSet = true;
    m_includeDeleted = value;
  }
  inline GetClusterRequest& WithIncludeDeleted(bool value) {
    SetIncludeDeleted(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_identifier;

  bool m_includeDeleted{false};
  bool m_identifierHasBeenSet = false;
  bool m_includeDeletedHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
