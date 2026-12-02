/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sts/STSRequest.h>
#include <aws/sts/STS_EXPORTS.h>

#include <utility>

namespace Aws {
namespace STS {
namespace Model {

/**
 */
class IssueWorkloadIdentityContextRequest : public STSRequest {
 public:
  AWS_STS_API IssueWorkloadIdentityContextRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "IssueWorkloadIdentityContext"; }

  AWS_STS_API Aws::String SerializePayload() const override;

 protected:
  AWS_STS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the workload identity template that Amazon
   * Web Services STS uses to build the identity of the workload from the attested
   * values. The ARN of a template that an organization owns contains the
   * organization ID in place of the account ID.</p> <p>If you don't specify a
   * template, the request fails with a validation error.</p>
   */
  inline const Aws::String& GetWorkloadIdentityTemplateArn() const { return m_workloadIdentityTemplateArn; }
  inline bool WorkloadIdentityTemplateArnHasBeenSet() const { return m_workloadIdentityTemplateArnHasBeenSet; }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  void SetWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    m_workloadIdentityTemplateArnHasBeenSet = true;
    m_workloadIdentityTemplateArn = std::forward<WorkloadIdentityTemplateArnT>(value);
  }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  IssueWorkloadIdentityContextRequest& WithWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    SetWorkloadIdentityTemplateArn(std::forward<WorkloadIdentityTemplateArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The facts that the calling service attests about the workload, as a JSON
   * object. The keys and value types that the document can contain are set for each
   * calling service. The document must be a single JSON object of up to 2,048
   * characters, with at least one key. Each value is a non-empty string of printable
   * characters.</p> <p>Amazon Web Services STS records the attestation document in
   * the CloudTrail event for the request, so don't put secrets in it. If the
   * document isn't valid, the request fails with
   * <code>InvalidAttestationDocumentException</code>.</p>
   */
  inline const Aws::String& GetAttestationDocument() const { return m_attestationDocument; }
  inline bool AttestationDocumentHasBeenSet() const { return m_attestationDocumentHasBeenSet; }
  template <typename AttestationDocumentT = Aws::String>
  void SetAttestationDocument(AttestationDocumentT&& value) {
    m_attestationDocumentHasBeenSet = true;
    m_attestationDocument = std::forward<AttestationDocumentT>(value);
  }
  template <typename AttestationDocumentT = Aws::String>
  IssueWorkloadIdentityContextRequest& WithAttestationDocument(AttestationDocumentT&& value) {
    SetAttestationDocument(std::forward<AttestationDocumentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the role that the calling service assumes
   * with the context. The role must be in the account that owns the template. For a
   * template that an organization owns, the role must be in the source account. If
   * the role doesn't exist or is in another account, the request fails with
   * <code>AccessDenied</code>.</p> <p>If you don't specify a role, the response
   * contains only the <code>Subject</code> and the <code>ProviderArn</code>, with no
   * context assertion to pass to <code>AssumeRole</code>.</p>
   */
  inline const Aws::String& GetTargetRoleArn() const { return m_targetRoleArn; }
  inline bool TargetRoleArnHasBeenSet() const { return m_targetRoleArnHasBeenSet; }
  template <typename TargetRoleArnT = Aws::String>
  void SetTargetRoleArn(TargetRoleArnT&& value) {
    m_targetRoleArnHasBeenSet = true;
    m_targetRoleArn = std::forward<TargetRoleArnT>(value);
  }
  template <typename TargetRoleArnT = Aws::String>
  IssueWorkloadIdentityContextRequest& WithTargetRoleArn(TargetRoleArnT&& value) {
    SetTargetRoleArn(std::forward<TargetRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time, in seconds, during which the calling service can pass the context
   * to <code>AssumeRole</code>. The value can range from 60 seconds (1 minute) to
   * 300 seconds (5 minutes). If you don't specify a value, the value is 60
   * seconds.</p>
   */
  inline int GetDurationSeconds() const { return m_durationSeconds; }
  inline bool DurationSecondsHasBeenSet() const { return m_durationSecondsHasBeenSet; }
  inline void SetDurationSeconds(int value) {
    m_durationSecondsHasBeenSet = true;
    m_durationSeconds = value;
  }
  inline IssueWorkloadIdentityContextRequest& WithDurationSeconds(int value) {
    SetDurationSeconds(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The longest time, in seconds, that a role session from this context can last,
   * counted from when Amazon Web Services STS issues the context. The value can
   * range from 900 seconds (15 minutes) to 43,200 seconds (12 hours). The role
   * session that <code>AssumeRole</code> returns ends at the earlier of this time
   * and the session duration that the <code>AssumeRole</code> request sets.</p>
   * <p>If you don't specify a value, the context doesn't limit the session
   * duration.</p>
   */
  inline int GetSessionDurationSeconds() const { return m_sessionDurationSeconds; }
  inline bool SessionDurationSecondsHasBeenSet() const { return m_sessionDurationSecondsHasBeenSet; }
  inline void SetSessionDurationSeconds(int value) {
    m_sessionDurationSecondsHasBeenSet = true;
    m_sessionDurationSeconds = value;
  }
  inline IssueWorkloadIdentityContextRequest& WithSessionDurationSeconds(int value) {
    SetSessionDurationSeconds(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_workloadIdentityTemplateArn;

  Aws::String m_attestationDocument;

  Aws::String m_targetRoleArn;

  int m_durationSeconds{0};

  int m_sessionDurationSeconds{0};
  bool m_workloadIdentityTemplateArnHasBeenSet = false;
  bool m_attestationDocumentHasBeenSet = false;
  bool m_targetRoleArnHasBeenSet = false;
  bool m_durationSecondsHasBeenSet = false;
  bool m_sessionDurationSecondsHasBeenSet = false;
};

}  // namespace Model
}  // namespace STS
}  // namespace Aws
