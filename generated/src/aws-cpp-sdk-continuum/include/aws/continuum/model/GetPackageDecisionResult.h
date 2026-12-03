/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/DecisionReason.h>
#include <aws/continuum/model/EnforcementMode.h>
#include <aws/continuum/model/PackageAction.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {
/**
 * <p>Output for <code>GetPackageDecision</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetPackageDecisionResponse">AWS
 * API Reference</a></p>
 */
class GetPackageDecisionResult {
 public:
  AWS_CONTINUUM_API GetPackageDecisionResult() = default;
  AWS_CONTINUUM_API GetPackageDecisionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CONTINUUM_API GetPackageDecisionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the decision.</p>
   */
  inline const Aws::String& GetDecisionId() const { return m_decisionId; }
  template <typename DecisionIdT = Aws::String>
  void SetDecisionId(DecisionIdT&& value) {
    m_decisionIdHasBeenSet = true;
    m_decisionId = std::forward<DecisionIdT>(value);
  }
  template <typename DecisionIdT = Aws::String>
  GetPackageDecisionResult& WithDecisionId(DecisionIdT&& value) {
    SetDecisionId(std::forward<DecisionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time the package was evaluated. Policy exceptions are applied based on
   * this time.</p>
   */
  inline const Aws::Utils::DateTime& GetEvaluatedAt() const { return m_evaluatedAt; }
  template <typename EvaluatedAtT = Aws::Utils::DateTime>
  void SetEvaluatedAt(EvaluatedAtT&& value) {
    m_evaluatedAtHasBeenSet = true;
    m_evaluatedAt = std::forward<EvaluatedAtT>(value);
  }
  template <typename EvaluatedAtT = Aws::Utils::DateTime>
  GetPackageDecisionResult& WithEvaluatedAt(EvaluatedAtT&& value) {
    SetEvaluatedAt(std::forward<EvaluatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time the decision was recorded.</p>
   */
  inline const Aws::Utils::DateTime& GetCompletedAt() const { return m_completedAt; }
  template <typename CompletedAtT = Aws::Utils::DateTime>
  void SetCompletedAt(CompletedAtT&& value) {
    m_completedAtHasBeenSet = true;
    m_completedAt = std::forward<CompletedAtT>(value);
  }
  template <typename CompletedAtT = Aws::Utils::DateTime>
  GetPackageDecisionResult& WithCompletedAt(CompletedAtT&& value) {
    SetCompletedAt(std::forward<CompletedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The package URL (purl) that was evaluated, as accepted by the service.</p>
   */
  inline const Aws::String& GetCanonicalPurl() const { return m_canonicalPurl; }
  template <typename CanonicalPurlT = Aws::String>
  void SetCanonicalPurl(CanonicalPurlT&& value) {
    m_canonicalPurlHasBeenSet = true;
    m_canonicalPurl = std::forward<CanonicalPurlT>(value);
  }
  template <typename CanonicalPurlT = Aws::String>
  GetPackageDecisionResult& WithCanonicalPurl(CanonicalPurlT&& value) {
    SetCanonicalPurl(std::forward<CanonicalPurlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The result of policy evaluation: DENY when the malicious-package baseline or
   * a deny rule matched and no policy exception suppressed it, otherwise ALLOW.</p>
   */
  inline PackageAction GetEvaluatedAction() const { return m_evaluatedAction; }
  inline void SetEvaluatedAction(PackageAction value) {
    m_evaluatedActionHasBeenSet = true;
    m_evaluatedAction = value;
  }
  inline GetPackageDecisionResult& WithEvaluatedAction(PackageAction value) {
    SetEvaluatedAction(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The action the caller was told to take. It differs from evaluatedAction only
   * when enforcementMode is AUDIT.</p>
   */
  inline PackageAction GetEnforcementAction() const { return m_enforcementAction; }
  inline void SetEnforcementAction(PackageAction value) {
    m_enforcementActionHasBeenSet = true;
    m_enforcementAction = value;
  }
  inline GetPackageDecisionResult& WithEnforcementAction(PackageAction value) {
    SetEnforcementAction(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The strongest enforcement mode among matches that a policy exception didn't
   * suppress: ENFORCE for the malicious-package baseline or an enforced rule, AUDIT
   * for an audit-mode rule. NONE when there is no such match, including when policy
   * exceptions suppressed every match.</p>
   */
  inline EnforcementMode GetEnforcementMode() const { return m_enforcementMode; }
  inline void SetEnforcementMode(EnforcementMode value) {
    m_enforcementModeHasBeenSet = true;
    m_enforcementMode = value;
  }
  inline GetPackageDecisionResult& WithEnforcementMode(EnforcementMode value) {
    SetEnforcementMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why the decision was made.</p>
   */
  inline DecisionReason GetReason() const { return m_reason; }
  inline void SetReason(DecisionReason value) {
    m_reasonHasBeenSet = true;
    m_reason = value;
  }
  inline GetPackageDecisionResult& WithReason(DecisionReason value) {
    SetReason(value);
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
  GetPackageDecisionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_decisionId;

  Aws::Utils::DateTime m_evaluatedAt{};

  Aws::Utils::DateTime m_completedAt{};

  Aws::String m_canonicalPurl;

  PackageAction m_evaluatedAction{PackageAction::NOT_SET};

  PackageAction m_enforcementAction{PackageAction::NOT_SET};

  EnforcementMode m_enforcementMode{EnforcementMode::NOT_SET};

  DecisionReason m_reason{DecisionReason::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_decisionIdHasBeenSet = false;
  bool m_evaluatedAtHasBeenSet = false;
  bool m_completedAtHasBeenSet = false;
  bool m_canonicalPurlHasBeenSet = false;
  bool m_evaluatedActionHasBeenSet = false;
  bool m_enforcementActionHasBeenSet = false;
  bool m_enforcementModeHasBeenSet = false;
  bool m_reasonHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
