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
 * <p>Output for <code>CreatePackageDecision</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreatePackageDecisionResponse">AWS
 * API Reference</a></p>
 */
class CreatePackageDecisionResult {
 public:
  AWS_CONTINUUM_API CreatePackageDecisionResult() = default;
  AWS_CONTINUUM_API CreatePackageDecisionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CONTINUUM_API CreatePackageDecisionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the decision. Use it with GetPackageDecision and
   * ListDecisionEvidence.</p>
   */
  inline const Aws::String& GetDecisionId() const { return m_decisionId; }
  template <typename DecisionIdT = Aws::String>
  void SetDecisionId(DecisionIdT&& value) {
    m_decisionIdHasBeenSet = true;
    m_decisionId = std::forward<DecisionIdT>(value);
  }
  template <typename DecisionIdT = Aws::String>
  CreatePackageDecisionResult& WithDecisionId(DecisionIdT&& value) {
    SetDecisionId(std::forward<DecisionIdT>(value));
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
  CreatePackageDecisionResult& WithCanonicalPurl(CanonicalPurlT&& value) {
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
  inline CreatePackageDecisionResult& WithEvaluatedAction(PackageAction value) {
    SetEvaluatedAction(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The action to take. It differs from evaluatedAction only when enforcementMode
   * is AUDIT: evaluatedAction is then DENY and enforcementAction is ALLOW.</p>
   */
  inline PackageAction GetEnforcementAction() const { return m_enforcementAction; }
  inline void SetEnforcementAction(PackageAction value) {
    m_enforcementActionHasBeenSet = true;
    m_enforcementAction = value;
  }
  inline CreatePackageDecisionResult& WithEnforcementAction(PackageAction value) {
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
  inline CreatePackageDecisionResult& WithEnforcementMode(EnforcementMode value) {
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
  inline CreatePackageDecisionResult& WithReason(DecisionReason value) {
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
  CreatePackageDecisionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_decisionId;

  Aws::String m_canonicalPurl;

  PackageAction m_evaluatedAction{PackageAction::NOT_SET};

  PackageAction m_enforcementAction{PackageAction::NOT_SET};

  EnforcementMode m_enforcementMode{EnforcementMode::NOT_SET};

  DecisionReason m_reason{DecisionReason::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_decisionIdHasBeenSet = false;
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
