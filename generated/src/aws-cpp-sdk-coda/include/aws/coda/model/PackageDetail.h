/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/OwnerType.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>A reusable bundle of capabilities that can be delegated together. A package
 * cannot be changed after creation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/PackageDetail">AWS
 * API Reference</a></p>
 */
class PackageDetail {
 public:
  AWS_CODA_API PackageDetail() = default;
  AWS_CODA_API PackageDetail(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API PackageDetail& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the package.</p>
   */
  inline const Aws::String& GetPackageArn() const { return m_packageArn; }
  inline bool PackageArnHasBeenSet() const { return m_packageArnHasBeenSet; }
  template <typename PackageArnT = Aws::String>
  void SetPackageArn(PackageArnT&& value) {
    m_packageArnHasBeenSet = true;
    m_packageArn = std::forward<PackageArnT>(value);
  }
  template <typename PackageArnT = Aws::String>
  PackageDetail& WithPackageArn(PackageArnT&& value) {
    SetPackageArn(std::forward<PackageArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of owner of the package.</p>
   */
  inline OwnerType GetOwnerType() const { return m_ownerType; }
  inline bool OwnerTypeHasBeenSet() const { return m_ownerTypeHasBeenSet; }
  inline void SetOwnerType(OwnerType value) {
    m_ownerTypeHasBeenSet = true;
    m_ownerType = value;
  }
  inline PackageDetail& WithOwnerType(OwnerType value) {
    SetOwnerType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the package.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  PackageDetail& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the package.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  PackageDetail& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARNs of the capabilities bundled in the package.</p>
   */
  inline const Aws::Vector<Aws::String>& GetCapabilityArns() const { return m_capabilityArns; }
  inline bool CapabilityArnsHasBeenSet() const { return m_capabilityArnsHasBeenSet; }
  template <typename CapabilityArnsT = Aws::Vector<Aws::String>>
  void SetCapabilityArns(CapabilityArnsT&& value) {
    m_capabilityArnsHasBeenSet = true;
    m_capabilityArns = std::forward<CapabilityArnsT>(value);
  }
  template <typename CapabilityArnsT = Aws::Vector<Aws::String>>
  PackageDetail& WithCapabilityArns(CapabilityArnsT&& value) {
    SetCapabilityArns(std::forward<CapabilityArnsT>(value));
    return *this;
  }
  template <typename CapabilityArnsT = Aws::String>
  PackageDetail& AddCapabilityArns(CapabilityArnsT&& value) {
    m_capabilityArnsHasBeenSet = true;
    m_capabilityArns.emplace_back(std::forward<CapabilityArnsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the package was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  PackageDetail& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the package was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  PackageDetail& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags attached to the package.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  PackageDetail& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  PackageDetail& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_packageArn;

  OwnerType m_ownerType{OwnerType::NOT_SET};

  Aws::String m_name;

  Aws::String m_description;

  Aws::Vector<Aws::String> m_capabilityArns;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_packageArnHasBeenSet = false;
  bool m_ownerTypeHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_capabilityArnsHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
