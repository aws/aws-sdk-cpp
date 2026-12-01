/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/CurationPolicyStatus.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {
class CreateCurationPolicyVersionResult {
 public:
  AWS_CONTEXT_API CreateCurationPolicyVersionResult() = default;
  AWS_CONTEXT_API CreateCurationPolicyVersionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CONTEXT_API CreateCurationPolicyVersionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The ID of the curation policy. Requests take it as
   * <code>curationPolicyId</code>.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  CreateCurationPolicyVersionResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the curation policy.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  CreateCurationPolicyVersionResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the curation policy.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateCurationPolicyVersionResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Newest published version. Absent until the policy's first version is created
   * (a DRAFT that has never been published has no version).</p>
   */
  inline const Aws::String& GetLastPublishedVersion() const { return m_lastPublishedVersion; }
  template <typename LastPublishedVersionT = Aws::String>
  void SetLastPublishedVersion(LastPublishedVersionT&& value) {
    m_lastPublishedVersionHasBeenSet = true;
    m_lastPublishedVersion = std::forward<LastPublishedVersionT>(value);
  }
  template <typename LastPublishedVersionT = Aws::String>
  CreateCurationPolicyVersionResult& WithLastPublishedVersion(LastPublishedVersionT&& value) {
    SetLastPublishedVersion(std::forward<LastPublishedVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An opaque revision token for the working copy. Pass it as
   * <code>revisionId</code> on <code>UpdateCurationPolicy</code>. The update applies
   * only if the token still matches the current working copy.</p>
   */
  inline const Aws::String& GetRevisionId() const { return m_revisionId; }
  template <typename RevisionIdT = Aws::String>
  void SetRevisionId(RevisionIdT&& value) {
    m_revisionIdHasBeenSet = true;
    m_revisionId = std::forward<RevisionIdT>(value);
  }
  template <typename RevisionIdT = Aws::String>
  CreateCurationPolicyVersionResult& WithRevisionId(RevisionIdT&& value) {
    SetRevisionId(std::forward<RevisionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the curation policy was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  CreateCurationPolicyVersionResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the resource last changed. Equal to <code>createdAt</code> until the
   * first update.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  CreateCurationPolicyVersionResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of seconds that a proposal held for review under this policy can
   * wait for a decision before AWS Context rejects it with
   * <code>statusReasonCode</code> <code>REQUEST_EXPIRED</code>. From 86,400 seconds
   * (1 day) to 15,552,000 seconds (180 days). Absent if proposals held under this
   * policy are never rejected automatically.</p>
   */
  inline long long GetAutoRejectAfterSeconds() const { return m_autoRejectAfterSeconds; }
  inline void SetAutoRejectAfterSeconds(long long value) {
    m_autoRejectAfterSecondsHasBeenSet = true;
    m_autoRejectAfterSeconds = value;
  }
  inline CreateCurationPolicyVersionResult& WithAutoRejectAfterSeconds(long long value) {
    SetAutoRejectAfterSeconds(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the curation policy.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateCurationPolicyVersionResult& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The policy's rules, as a Cedar policy document: the rule the engine
   * evaluates. Always present on the resource.</p>
   */
  inline const Aws::String& GetPolicyDocument() const { return m_policyDocument; }
  template <typename PolicyDocumentT = Aws::String>
  void SetPolicyDocument(PolicyDocumentT&& value) {
    m_policyDocumentHasBeenSet = true;
    m_policyDocument = std::forward<PolicyDocumentT>(value);
  }
  template <typename PolicyDocumentT = Aws::String>
  CreateCurationPolicyVersionResult& WithPolicyDocument(PolicyDocumentT&& value) {
    SetPolicyDocument(std::forward<PolicyDocumentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The policy's status.</p> <p>Valid values:</p> <ul> <li> <p>
   * <code>DRAFT</code> - The policy has never been published, so no agent context
   * enforces it.</p> </li> <li> <p> <code>ACTIVE</code> - The policy has a published
   * version, which the agent contexts associated with it enforce.</p> </li> <li> <p>
   * <code>DELETED</code> - The policy is deleted. Nothing enforces it, and only
   * GetCurationPolicy still returns it.</p> </li> </ul>
   */
  inline CurationPolicyStatus GetStatus() const { return m_status; }
  inline void SetStatus(CurationPolicyStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CreateCurationPolicyVersionResult& WithStatus(CurationPolicyStatus value) {
    SetStatus(value);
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
  CreateCurationPolicyVersionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_id;

  Aws::String m_arn;

  Aws::String m_name;

  Aws::String m_lastPublishedVersion;

  Aws::String m_revisionId;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  long long m_autoRejectAfterSeconds{0};

  Aws::String m_description;

  Aws::String m_policyDocument;

  CurationPolicyStatus m_status{CurationPolicyStatus::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_idHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_lastPublishedVersionHasBeenSet = false;
  bool m_revisionIdHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_autoRejectAfterSecondsHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_policyDocumentHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
