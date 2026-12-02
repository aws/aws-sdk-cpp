/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/SupplyChainPolicyType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>Metadata for a read-only policy managed by an AWS service.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ManagedPolicySummary">AWS
 * API Reference</a></p>
 */
class ManagedPolicySummary {
 public:
  AWS_CONTINUUM_API ManagedPolicySummary() = default;
  AWS_CONTINUUM_API ManagedPolicySummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API ManagedPolicySummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the service-managed policy.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  ManagedPolicySummary& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Identifies this entry as a service-managed policy.</p>
   */
  inline SupplyChainPolicyType GetPolicyType() const { return m_policyType; }
  inline bool PolicyTypeHasBeenSet() const { return m_policyTypeHasBeenSet; }
  inline void SetPolicyType(SupplyChainPolicyType value) {
    m_policyTypeHasBeenSet = true;
    m_policyType = value;
  }
  inline ManagedPolicySummary& WithPolicyType(SupplyChainPolicyType value) {
    SetPolicyType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the service-managed policy.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  ManagedPolicySummary& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS service that manages the policy, as a service principal.</p>
   */
  inline const Aws::String& GetManagedBy() const { return m_managedBy; }
  inline bool ManagedByHasBeenSet() const { return m_managedByHasBeenSet; }
  template <typename ManagedByT = Aws::String>
  void SetManagedBy(ManagedByT&& value) {
    m_managedByHasBeenSet = true;
    m_managedBy = std::forward<ManagedByT>(value);
  }
  template <typename ManagedByT = Aws::String>
  ManagedPolicySummary& WithManagedBy(ManagedByT&& value) {
    SetManagedBy(std::forward<ManagedByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display name of the policy.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  ManagedPolicySummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  SupplyChainPolicyType m_policyType{SupplyChainPolicyType::NOT_SET};

  Aws::String m_arn;

  Aws::String m_managedBy;

  Aws::String m_name;
  bool m_idHasBeenSet = false;
  bool m_policyTypeHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_managedByHasBeenSet = false;
  bool m_nameHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
