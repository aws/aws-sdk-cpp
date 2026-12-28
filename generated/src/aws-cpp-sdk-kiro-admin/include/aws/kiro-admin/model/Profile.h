/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/CreditPool.h>
#include <aws/kiro-admin/model/IdentityDetails.h>
#include <aws/kiro-admin/model/ProfileStatus.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace KiroAdmin {
namespace Model {

/**
 * <p>A Kiro profile, with its identity source and credit pools.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/Profile">AWS
 * API Reference</a></p>
 */
class Profile {
 public:
  AWS_KIROADMIN_API Profile() = default;
  AWS_KIROADMIN_API Profile(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API Profile& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the profile.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  Profile& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identity source that the profile's users and groups come from.</p>
   */
  inline const IdentityDetails& GetIdentityDetails() const { return m_identityDetails; }
  inline bool IdentityDetailsHasBeenSet() const { return m_identityDetailsHasBeenSet; }
  template <typename IdentityDetailsT = IdentityDetails>
  void SetIdentityDetails(IdentityDetailsT&& value) {
    m_identityDetailsHasBeenSet = true;
    m_identityDetails = std::forward<IdentityDetailsT>(value);
  }
  template <typename IdentityDetailsT = IdentityDetails>
  Profile& WithIdentityDetails(IdentityDetailsT&& value) {
    SetIdentityDetails(std::forward<IdentityDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the profile.</p>
   */
  inline const Aws::String& GetProfileName() const { return m_profileName; }
  inline bool ProfileNameHasBeenSet() const { return m_profileNameHasBeenSet; }
  template <typename ProfileNameT = Aws::String>
  void SetProfileName(ProfileNameT&& value) {
    m_profileNameHasBeenSet = true;
    m_profileName = std::forward<ProfileNameT>(value);
  }
  template <typename ProfileNameT = Aws::String>
  Profile& WithProfileName(ProfileNameT&& value) {
    SetProfileName(std::forward<ProfileNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the profile.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  Profile& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the profile.</p>
   */
  inline ProfileStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ProfileStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline Profile& WithStatus(ProfileStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The profile's credit pool. Absent until the credit pool is created.</p>
   */
  inline const Aws::Vector<CreditPool>& GetCreditPools() const { return m_creditPools; }
  inline bool CreditPoolsHasBeenSet() const { return m_creditPoolsHasBeenSet; }
  template <typename CreditPoolsT = Aws::Vector<CreditPool>>
  void SetCreditPools(CreditPoolsT&& value) {
    m_creditPoolsHasBeenSet = true;
    m_creditPools = std::forward<CreditPoolsT>(value);
  }
  template <typename CreditPoolsT = Aws::Vector<CreditPool>>
  Profile& WithCreditPools(CreditPoolsT&& value) {
    SetCreditPools(std::forward<CreditPoolsT>(value));
    return *this;
  }
  template <typename CreditPoolsT = CreditPool>
  Profile& AddCreditPools(CreditPoolsT&& value) {
    m_creditPoolsHasBeenSet = true;
    m_creditPools.emplace_back(std::forward<CreditPoolsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_arn;

  IdentityDetails m_identityDetails;

  Aws::String m_profileName;

  Aws::String m_description;

  ProfileStatus m_status{ProfileStatus::NOT_SET};

  Aws::Vector<CreditPool> m_creditPools;
  bool m_arnHasBeenSet = false;
  bool m_identityDetailsHasBeenSet = false;
  bool m_profileNameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_creditPoolsHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
