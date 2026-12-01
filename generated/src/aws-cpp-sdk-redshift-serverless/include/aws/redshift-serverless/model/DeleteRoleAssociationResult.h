/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/PrincipalOutput.h>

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
class DeleteRoleAssociationResult {
 public:
  AWS_REDSHIFTSERVERLESS_API DeleteRoleAssociationResult() = default;
  AWS_REDSHIFTSERVERLESS_API DeleteRoleAssociationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_REDSHIFTSERVERLESS_API DeleteRoleAssociationResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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
  DeleteRoleAssociationResult& WithTargetArn(TargetArnT&& value) {
    SetTargetArn(std::forward<TargetArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The system-defined role specified in the request.</p>
   */
  inline const Aws::String& GetRoleType() const { return m_roleType; }
  template <typename RoleTypeT = Aws::String>
  void SetRoleType(RoleTypeT&& value) {
    m_roleTypeHasBeenSet = true;
    m_roleType = std::forward<RoleTypeT>(value);
  }
  template <typename RoleTypeT = Aws::String>
  DeleteRoleAssociationResult& WithRoleType(RoleTypeT&& value) {
    SetRoleType(std::forward<RoleTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The principal from the request. If the request removed an existing
   * association, the response includes its resolved unique ID. If no association
   * existed, the response omits the resolved unique ID.</p>
   */
  inline const PrincipalOutput& GetPrincipal() const { return m_principal; }
  template <typename PrincipalT = PrincipalOutput>
  void SetPrincipal(PrincipalT&& value) {
    m_principalHasBeenSet = true;
    m_principal = std::forward<PrincipalT>(value);
  }
  template <typename PrincipalT = PrincipalOutput>
  DeleteRoleAssociationResult& WithPrincipal(PrincipalT&& value) {
    SetPrincipal(std::forward<PrincipalT>(value));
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
  DeleteRoleAssociationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_targetArn;

  Aws::String m_roleType;

  PrincipalOutput m_principal;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_targetArnHasBeenSet = false;
  bool m_roleTypeHasBeenSet = false;
  bool m_principalHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
