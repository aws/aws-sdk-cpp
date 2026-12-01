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
class CreateCurationPolicyVersionRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API CreateCurationPolicyVersionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateCurationPolicyVersion"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>A token that makes a retry safe. A retry with the same token and the same
   * parameters returns the current policy instead of creating another version. A
   * token used with different parameters is a ValidationException, checked first,
   * and a retry with the same parameters after the policy was deleted is a
   * ConflictException. Required at run time. The AWS SDKs generate one.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateCurationPolicyVersionRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the curation policy to publish a new version of.</p>
   */
  inline const Aws::String& GetCurationPolicyId() const { return m_curationPolicyId; }
  inline bool CurationPolicyIdHasBeenSet() const { return m_curationPolicyIdHasBeenSet; }
  template <typename CurationPolicyIdT = Aws::String>
  void SetCurationPolicyId(CurationPolicyIdT&& value) {
    m_curationPolicyIdHasBeenSet = true;
    m_curationPolicyId = std::forward<CurationPolicyIdT>(value);
  }
  template <typename CurationPolicyIdT = Aws::String>
  CreateCurationPolicyVersionRequest& WithCurationPolicyId(CurationPolicyIdT&& value) {
    SetCurationPolicyId(std::forward<CurationPolicyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <code>revisionId</code> of the working copy to publish, as last read. A
   * working copy whose revision has since advanced is a ConflictException.</p>
   */
  inline const Aws::String& GetRevisionId() const { return m_revisionId; }
  inline bool RevisionIdHasBeenSet() const { return m_revisionIdHasBeenSet; }
  template <typename RevisionIdT = Aws::String>
  void SetRevisionId(RevisionIdT&& value) {
    m_revisionIdHasBeenSet = true;
    m_revisionId = std::forward<RevisionIdT>(value);
  }
  template <typename RevisionIdT = Aws::String>
  CreateCurationPolicyVersionRequest& WithRevisionId(RevisionIdT&& value) {
    SetRevisionId(std::forward<RevisionIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_curationPolicyId;

  Aws::String m_revisionId;
  bool m_clientTokenHasBeenSet = true;
  bool m_curationPolicyIdHasBeenSet = false;
  bool m_revisionIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
