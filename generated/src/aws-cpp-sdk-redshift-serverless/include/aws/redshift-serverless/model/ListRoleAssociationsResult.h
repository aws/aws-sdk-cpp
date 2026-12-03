/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/RoleAssociationEntry.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace RedshiftServerless {
namespace Model {
class ListRoleAssociationsResult {
 public:
  AWS_REDSHIFTSERVERLESS_API ListRoleAssociationsResult() = default;
  AWS_REDSHIFTSERVERLESS_API ListRoleAssociationsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_REDSHIFTSERVERLESS_API ListRoleAssociationsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the default endpoint.</p>
   */
  inline const Aws::String& GetTargetArn() const { return m_targetArn; }
  template <typename TargetArnT = Aws::String>
  void SetTargetArn(TargetArnT&& value) {
    m_targetArnHasBeenSet = true;
    m_targetArn = std::forward<TargetArnT>(value);
  }
  template <typename TargetArnT = Aws::String>
  ListRoleAssociationsResult& WithTargetArn(TargetArnT&& value) {
    SetTargetArn(std::forward<TargetArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The existing role associations, grouped by role type. The list is empty when
   * no associations match the request.</p>
   */
  inline const Aws::Vector<RoleAssociationEntry>& GetRoleAssociations() const { return m_roleAssociations; }
  template <typename RoleAssociationsT = Aws::Vector<RoleAssociationEntry>>
  void SetRoleAssociations(RoleAssociationsT&& value) {
    m_roleAssociationsHasBeenSet = true;
    m_roleAssociations = std::forward<RoleAssociationsT>(value);
  }
  template <typename RoleAssociationsT = Aws::Vector<RoleAssociationEntry>>
  ListRoleAssociationsResult& WithRoleAssociations(RoleAssociationsT&& value) {
    SetRoleAssociations(std::forward<RoleAssociationsT>(value));
    return *this;
  }
  template <typename RoleAssociationsT = RoleAssociationEntry>
  ListRoleAssociationsResult& AddRoleAssociations(RoleAssociationsT&& value) {
    m_roleAssociationsHasBeenSet = true;
    m_roleAssociations.emplace_back(std::forward<RoleAssociationsT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  ListRoleAssociationsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_targetArn;

  Aws::Vector<RoleAssociationEntry> m_roleAssociations;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_targetArnHasBeenSet = false;
  bool m_roleAssociationsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
