/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CODA {
namespace Model {

/**
 * <p>A customer Amazon Web Services account for which the service provider has at
 * least one capability grant. IAM CODA creates the linked account when it first
 * creates a grant for the account and deletes it when the service provider's last
 * grant for the account ends. The display name and tags are set by the service
 * provider; a linked account that is created again later starts without
 * them.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/LinkedAccountDetail">AWS
 * API Reference</a></p>
 */
class LinkedAccountDetail {
 public:
  AWS_CODA_API LinkedAccountDetail() = default;
  AWS_CODA_API LinkedAccountDetail(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API LinkedAccountDetail& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the linked account.</p>
   */
  inline const Aws::String& GetLinkedAccountArn() const { return m_linkedAccountArn; }
  inline bool LinkedAccountArnHasBeenSet() const { return m_linkedAccountArnHasBeenSet; }
  template <typename LinkedAccountArnT = Aws::String>
  void SetLinkedAccountArn(LinkedAccountArnT&& value) {
    m_linkedAccountArnHasBeenSet = true;
    m_linkedAccountArn = std::forward<LinkedAccountArnT>(value);
  }
  template <typename LinkedAccountArnT = Aws::String>
  LinkedAccountDetail& WithLinkedAccountArn(LinkedAccountArnT&& value) {
    SetLinkedAccountArn(std::forward<LinkedAccountArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display name that the service provider set for the linked account.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  LinkedAccountDetail& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the linked account was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  LinkedAccountDetail& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the linked account was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  LinkedAccountDetail& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags attached to the linked account.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  LinkedAccountDetail& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  LinkedAccountDetail& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_linkedAccountArn;

  Aws::String m_displayName;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_linkedAccountArnHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
