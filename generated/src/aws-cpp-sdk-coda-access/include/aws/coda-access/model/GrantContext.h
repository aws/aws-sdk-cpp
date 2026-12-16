/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda-access/CODAAccess_EXPORTS.h>
#include <aws/coda-access/model/ProvidedContext.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CODAAccess {
namespace Model {

/**
 * <p>The values that you present to the STS AssumeRole operation to assume a
 * capability grant's role, with the role that they are bound to and their
 * expiration time.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-access-2026-10-07/GrantContext">AWS
 * API Reference</a></p>
 */
class GrantContext {
 public:
  AWS_CODAACCESS_API GrantContext() = default;
  AWS_CODAACCESS_API GrantContext(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODAACCESS_API GrantContext& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODAACCESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the role to assume. The grant context is valid only for this
   * role.</p>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  inline bool RoleArnHasBeenSet() const { return m_roleArnHasBeenSet; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  GrantContext& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The entry to pass in <code>ProvidedContexts</code> on AssumeRole.</p>
   */
  inline const ProvidedContext& GetProvidedContext() const { return m_providedContext; }
  inline bool ProvidedContextHasBeenSet() const { return m_providedContextHasBeenSet; }
  template <typename ProvidedContextT = ProvidedContext>
  void SetProvidedContext(ProvidedContextT&& value) {
    m_providedContextHasBeenSet = true;
    m_providedContext = std::forward<ProvidedContextT>(value);
  }
  template <typename ProvidedContextT = ProvidedContext>
  GrantContext& WithProvidedContext(ProvidedContextT&& value) {
    SetProvidedContext(std::forward<ProvidedContextT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the grant context expires. Present the grant context
   * to AssumeRole before this time.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  inline bool ExpiresAtHasBeenSet() const { return m_expiresAtHasBeenSet; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  GrantContext& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The request ID of the IssueGrantContext call, which is also the
   * <code>x-amzn-RequestId</code> response header and the <code>requestID</code> of
   * the call's CloudTrail event. Use this value to correlate the AssumeRole call
   * with that event.</p>
   */
  inline const Aws::String& GetRequestId() const { return m_requestId; }
  inline bool RequestIdHasBeenSet() const { return m_requestIdHasBeenSet; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GrantContext& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_roleArn;

  ProvidedContext m_providedContext;

  Aws::Utils::DateTime m_expiresAt{};

  Aws::String m_requestId;
  bool m_roleArnHasBeenSet = false;
  bool m_providedContextHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODAAccess
}  // namespace Aws
