/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/ResourceOwnerType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace WorkSpaces {
namespace Model {

/**
 * <p>Describes a WorkSpace-enforced policy.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/WorkspaceEnforcedPolicy">AWS
 * API Reference</a></p>
 */
class WorkspaceEnforcedPolicy {
 public:
  AWS_WORKSPACES_API WorkspaceEnforcedPolicy() = default;
  AWS_WORKSPACES_API WorkspaceEnforcedPolicy(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API WorkspaceEnforcedPolicy& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the WorkSpace-enforced policy.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  WorkspaceEnforcedPolicy& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the WorkSpace-enforced policy.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  WorkspaceEnforcedPolicy& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the policy document, in JSON format, that defines the enforced
   * policy. It can be up to 65,536 characters long.</p>
   */
  inline const Aws::String& GetPolicyBody() const { return m_policyBody; }
  inline bool PolicyBodyHasBeenSet() const { return m_policyBodyHasBeenSet; }
  template <typename PolicyBodyT = Aws::String>
  void SetPolicyBody(PolicyBodyT&& value) {
    m_policyBodyHasBeenSet = true;
    m_policyBody = std::forward<PolicyBodyT>(value);
  }
  template <typename PolicyBodyT = Aws::String>
  WorkspaceEnforcedPolicy& WithPolicyBody(PolicyBodyT&& value) {
    SetPolicyBody(std::forward<PolicyBodyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the WorkSpace-enforced policy was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  WorkspaceEnforcedPolicy& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The owner of the WorkSpace-enforced policy:</p> <ul> <li> <p>
   * <code>SELF</code> – Your account owns the policy.</p> </li> <li> <p>
   * <code>AMAZON</code> – Amazon owns the policy. You can use it, but you can't
   * change or delete it.</p> </li> </ul>
   */
  inline ResourceOwnerType GetOwner() const { return m_owner; }
  inline bool OwnerHasBeenSet() const { return m_ownerHasBeenSet; }
  inline void SetOwner(ResourceOwnerType value) {
    m_ownerHasBeenSet = true;
    m_owner = value;
  }
  inline WorkspaceEnforcedPolicy& WithOwner(ResourceOwnerType value) {
    SetOwner(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_name;

  Aws::String m_policyBody;

  Aws::Utils::DateTime m_createdAt{};

  ResourceOwnerType m_owner{ResourceOwnerType::NOT_SET};
  bool m_idHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_policyBodyHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_ownerHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
