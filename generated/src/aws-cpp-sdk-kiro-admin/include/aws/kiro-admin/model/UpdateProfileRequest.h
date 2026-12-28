/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdminRequest.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/ReferenceTrackerConfiguration.h>

#include <utility>

namespace Aws {
namespace KiroAdmin {
namespace Model {

/**
 */
class UpdateProfileRequest : public KiroAdminRequest {
 public:
  AWS_KIROADMIN_API UpdateProfileRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateProfile"; }

  AWS_KIROADMIN_API Aws::String SerializePayload() const override;

  AWS_KIROADMIN_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the profile to update.</p>
   */
  inline const Aws::String& GetProfileArn() const { return m_profileArn; }
  inline bool ProfileArnHasBeenSet() const { return m_profileArnHasBeenSet; }
  template <typename ProfileArnT = Aws::String>
  void SetProfileArn(ProfileArnT&& value) {
    m_profileArnHasBeenSet = true;
    m_profileArn = std::forward<ProfileArnT>(value);
  }
  template <typename ProfileArnT = Aws::String>
  UpdateProfileRequest& WithProfileArn(ProfileArnT&& value) {
    SetProfileArn(std::forward<ProfileArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new name of the profile. If you don't specify a name, the profile keeps
   * its current name.</p>
   */
  inline const Aws::String& GetProfileName() const { return m_profileName; }
  inline bool ProfileNameHasBeenSet() const { return m_profileNameHasBeenSet; }
  template <typename ProfileNameT = Aws::String>
  void SetProfileName(ProfileNameT&& value) {
    m_profileNameHasBeenSet = true;
    m_profileName = std::forward<ProfileNameT>(value);
  }
  template <typename ProfileNameT = Aws::String>
  UpdateProfileRequest& WithProfileName(ProfileNameT&& value) {
    SetProfileName(std::forward<ProfileNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new description of the profile. If you don't specify a description, the
   * profile keeps its current description.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateProfileRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new configuration for code suggestions that match publicly available
   * code. If you don't specify it, the profile keeps its current configuration.</p>
   */
  inline const ReferenceTrackerConfiguration& GetReferenceTrackerConfiguration() const { return m_referenceTrackerConfiguration; }
  inline bool ReferenceTrackerConfigurationHasBeenSet() const { return m_referenceTrackerConfigurationHasBeenSet; }
  template <typename ReferenceTrackerConfigurationT = ReferenceTrackerConfiguration>
  void SetReferenceTrackerConfiguration(ReferenceTrackerConfigurationT&& value) {
    m_referenceTrackerConfigurationHasBeenSet = true;
    m_referenceTrackerConfiguration = std::forward<ReferenceTrackerConfigurationT>(value);
  }
  template <typename ReferenceTrackerConfigurationT = ReferenceTrackerConfiguration>
  UpdateProfileRequest& WithReferenceTrackerConfiguration(ReferenceTrackerConfigurationT&& value) {
    SetReferenceTrackerConfiguration(std::forward<ReferenceTrackerConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of a customer managed AWS KMS key that Kiro
   * uses to encrypt the profile's data. Specify a key ARN, not a key ID, alias name,
   * or alias ARN. If you don't specify a key, Kiro uses an AWS owned key, even if
   * the profile currently uses a customer managed key. To keep using a customer
   * managed key, specify its ARN in every UpdateProfile request.</p>
   */
  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  inline bool KmsKeyArnHasBeenSet() const { return m_kmsKeyArnHasBeenSet; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  UpdateProfileRequest& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_profileArn;

  Aws::String m_profileName;

  Aws::String m_description;

  ReferenceTrackerConfiguration m_referenceTrackerConfiguration;

  Aws::String m_kmsKeyArn;
  bool m_profileArnHasBeenSet = false;
  bool m_profileNameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_referenceTrackerConfigurationHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
