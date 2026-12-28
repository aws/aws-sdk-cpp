/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/kiro-admin/KiroAdminRequest.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/IdentitySource.h>
#include <aws/kiro-admin/model/ReferenceTrackerConfiguration.h>
#include <aws/kiro-admin/model/Tag.h>

#include <utility>

namespace Aws {
namespace KiroAdmin {
namespace Model {

/**
 */
class CreateProfileRequest : public KiroAdminRequest {
 public:
  AWS_KIROADMIN_API CreateProfileRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateProfile"; }

  AWS_KIROADMIN_API Aws::String SerializePayload() const override;

  AWS_KIROADMIN_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The identity source whose users and groups can use Kiro through this
   * profile.</p>
   */
  inline const IdentitySource& GetIdentitySource() const { return m_identitySource; }
  inline bool IdentitySourceHasBeenSet() const { return m_identitySourceHasBeenSet; }
  template <typename IdentitySourceT = IdentitySource>
  void SetIdentitySource(IdentitySourceT&& value) {
    m_identitySourceHasBeenSet = true;
    m_identitySource = std::forward<IdentitySourceT>(value);
  }
  template <typename IdentitySourceT = IdentitySource>
  CreateProfileRequest& WithIdentitySource(IdentitySourceT&& value) {
    SetIdentitySource(std::forward<IdentitySourceT>(value));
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
  CreateProfileRequest& WithProfileName(ProfileNameT&& value) {
    SetProfileName(std::forward<ProfileNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the profile.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateProfileRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for code suggestions that match publicly available
   * code.</p>
   */
  inline const ReferenceTrackerConfiguration& GetReferenceTrackerConfiguration() const { return m_referenceTrackerConfiguration; }
  inline bool ReferenceTrackerConfigurationHasBeenSet() const { return m_referenceTrackerConfigurationHasBeenSet; }
  template <typename ReferenceTrackerConfigurationT = ReferenceTrackerConfiguration>
  void SetReferenceTrackerConfiguration(ReferenceTrackerConfigurationT&& value) {
    m_referenceTrackerConfigurationHasBeenSet = true;
    m_referenceTrackerConfiguration = std::forward<ReferenceTrackerConfigurationT>(value);
  }
  template <typename ReferenceTrackerConfigurationT = ReferenceTrackerConfiguration>
  CreateProfileRequest& WithReferenceTrackerConfiguration(ReferenceTrackerConfigurationT&& value) {
    SetReferenceTrackerConfiguration(std::forward<ReferenceTrackerConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request. If you retry a request with the same client token
   * within 8 hours, Kiro returns the profile that the first request created. If you
   * reuse the token with a different identity source, profile name, or reference
   * tracker configuration, the request fails with a <code>ConflictException</code>.
   * If you don't specify a client token, the AWS SDK generates one.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateProfileRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of a customer managed AWS KMS key that Kiro
   * uses to encrypt the profile's data. Specify a key ARN, not a key ID, alias name,
   * or alias ARN. If you don't specify a key, Kiro uses an AWS owned key.</p>
   */
  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  inline bool KmsKeyArnHasBeenSet() const { return m_kmsKeyArnHasBeenSet; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  CreateProfileRequest& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to attach to the profile. Each tag is a key-value pair.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateProfileRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateProfileRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  IdentitySource m_identitySource;

  Aws::String m_profileName;

  Aws::String m_description;

  ReferenceTrackerConfiguration m_referenceTrackerConfiguration;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_kmsKeyArn;

  Aws::Vector<Tag> m_tags;
  bool m_identitySourceHasBeenSet = false;
  bool m_profileNameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_referenceTrackerConfigurationHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
