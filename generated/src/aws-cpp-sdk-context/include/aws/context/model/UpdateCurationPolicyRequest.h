/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class UpdateCurationPolicyRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API UpdateCurationPolicyRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateCurationPolicy"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>Makes a retry safe: the same token with the same parameters returns the
   * current policy instead of a ConflictException. A token used with different
   * parameters is a ValidationException whose message names
   * <code>clientToken</code>, checked first. A retry with the same parameters after
   * the policy was deleted is a ConflictException.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  UpdateCurationPolicyRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the curation policy to update.</p>
   */
  inline const Aws::String& GetCurationPolicyId() const { return m_curationPolicyId; }
  inline bool CurationPolicyIdHasBeenSet() const { return m_curationPolicyIdHasBeenSet; }
  template <typename CurationPolicyIdT = Aws::String>
  void SetCurationPolicyId(CurationPolicyIdT&& value) {
    m_curationPolicyIdHasBeenSet = true;
    m_curationPolicyId = std::forward<CurationPolicyIdT>(value);
  }
  template <typename CurationPolicyIdT = Aws::String>
  UpdateCurationPolicyRequest& WithCurationPolicyId(CurationPolicyIdT&& value) {
    SetCurationPolicyId(std::forward<CurationPolicyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <code>revisionId</code> of the working copy that you edited, as you last
   * read it. If a concurrent edit advanced the revision, the request fails with
   * <code>ConflictException</code>.</p>
   */
  inline const Aws::String& GetRevisionId() const { return m_revisionId; }
  inline bool RevisionIdHasBeenSet() const { return m_revisionIdHasBeenSet; }
  template <typename RevisionIdT = Aws::String>
  void SetRevisionId(RevisionIdT&& value) {
    m_revisionIdHasBeenSet = true;
    m_revisionId = std::forward<RevisionIdT>(value);
  }
  template <typename RevisionIdT = Aws::String>
  UpdateCurationPolicyRequest& WithRevisionId(RevisionIdT&& value) {
    SetRevisionId(std::forward<RevisionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new name. If you omit it, the name is unchanged. This operation updates
   * only the members that you include. You can't use it to clear an optional
   * member.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateCurationPolicyRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new description. If you omit it, the description is unchanged.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateCurationPolicyRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new Cedar policy document. If you omit it, the document is unchanged.</p>
   */
  inline const Aws::String& GetPolicyDocument() const { return m_policyDocument; }
  inline bool PolicyDocumentHasBeenSet() const { return m_policyDocumentHasBeenSet; }
  template <typename PolicyDocumentT = Aws::String>
  void SetPolicyDocument(PolicyDocumentT&& value) {
    m_policyDocumentHasBeenSet = true;
    m_policyDocument = std::forward<PolicyDocumentT>(value);
  }
  template <typename PolicyDocumentT = Aws::String>
  UpdateCurationPolicyRequest& WithPolicyDocument(PolicyDocumentT&& value) {
    SetPolicyDocument(std::forward<PolicyDocumentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new auto-reject window, in seconds, from 86,400 (1 day) to 15,552,000
   * (180 days). If you omit it, the window is unchanged. You can't clear it with
   * this operation.</p>
   */
  inline long long GetAutoRejectAfterSeconds() const { return m_autoRejectAfterSeconds; }
  inline bool AutoRejectAfterSecondsHasBeenSet() const { return m_autoRejectAfterSecondsHasBeenSet; }
  inline void SetAutoRejectAfterSeconds(long long value) {
    m_autoRejectAfterSecondsHasBeenSet = true;
    m_autoRejectAfterSeconds = value;
  }
  inline UpdateCurationPolicyRequest& WithAutoRejectAfterSeconds(long long value) {
    SetAutoRejectAfterSeconds(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_curationPolicyId;

  Aws::String m_revisionId;

  Aws::String m_name;

  Aws::String m_description;

  Aws::String m_policyDocument;

  long long m_autoRejectAfterSeconds{0};
  bool m_clientTokenHasBeenSet = true;
  bool m_curationPolicyIdHasBeenSet = false;
  bool m_revisionIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_policyDocumentHasBeenSet = false;
  bool m_autoRejectAfterSecondsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
