/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ECRPublic {
namespace Model {

/**
 * <p>An object that contains details about the container image involved in a
 * finding.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/ContainerImageDetails">AWS
 * API Reference</a></p>
 */
class ContainerImageDetails {
 public:
  AWS_ECRPUBLIC_API ContainerImageDetails() = default;
  AWS_ECRPUBLIC_API ContainerImageDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API ContainerImageDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The architecture of the image.</p>
   */
  inline const Aws::String& GetArchitecture() const { return m_architecture; }
  inline bool ArchitectureHasBeenSet() const { return m_architectureHasBeenSet; }
  template <typename ArchitectureT = Aws::String>
  void SetArchitecture(ArchitectureT&& value) {
    m_architectureHasBeenSet = true;
    m_architecture = std::forward<ArchitectureT>(value);
  }
  template <typename ArchitectureT = Aws::String>
  ContainerImageDetails& WithArchitecture(ArchitectureT&& value) {
    SetArchitecture(std::forward<ArchitectureT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The image author.</p>
   */
  inline const Aws::String& GetAuthor() const { return m_author; }
  inline bool AuthorHasBeenSet() const { return m_authorHasBeenSet; }
  template <typename AuthorT = Aws::String>
  void SetAuthor(AuthorT&& value) {
    m_authorHasBeenSet = true;
    m_author = std::forward<AuthorT>(value);
  }
  template <typename AuthorT = Aws::String>
  ContainerImageDetails& WithAuthor(AuthorT&& value) {
    SetAuthor(std::forward<AuthorT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The digest of the image.</p>
   */
  inline const Aws::String& GetImageHash() const { return m_imageHash; }
  inline bool ImageHashHasBeenSet() const { return m_imageHashHasBeenSet; }
  template <typename ImageHashT = Aws::String>
  void SetImageHash(ImageHashT&& value) {
    m_imageHashHasBeenSet = true;
    m_imageHash = std::forward<ImageHashT>(value);
  }
  template <typename ImageHashT = Aws::String>
  ContainerImageDetails& WithImageHash(ImageHashT&& value) {
    SetImageHash(std::forward<ImageHashT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The image tags that are associated with the image.</p>
   */
  inline const Aws::Vector<Aws::String>& GetImageTags() const { return m_imageTags; }
  inline bool ImageTagsHasBeenSet() const { return m_imageTagsHasBeenSet; }
  template <typename ImageTagsT = Aws::Vector<Aws::String>>
  void SetImageTags(ImageTagsT&& value) {
    m_imageTagsHasBeenSet = true;
    m_imageTags = std::forward<ImageTagsT>(value);
  }
  template <typename ImageTagsT = Aws::Vector<Aws::String>>
  ContainerImageDetails& WithImageTags(ImageTagsT&& value) {
    SetImageTags(std::forward<ImageTagsT>(value));
    return *this;
  }
  template <typename ImageTagsT = Aws::String>
  ContainerImageDetails& AddImageTags(ImageTagsT&& value) {
    m_imageTagsHasBeenSet = true;
    m_imageTags.emplace_back(std::forward<ImageTagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The platform of the image.</p>
   */
  inline const Aws::String& GetPlatform() const { return m_platform; }
  inline bool PlatformHasBeenSet() const { return m_platformHasBeenSet; }
  template <typename PlatformT = Aws::String>
  void SetPlatform(PlatformT&& value) {
    m_platformHasBeenSet = true;
    m_platform = std::forward<PlatformT>(value);
  }
  template <typename PlatformT = Aws::String>
  ContainerImageDetails& WithPlatform(PlatformT&& value) {
    SetPlatform(std::forward<PlatformT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time the image was pushed.</p>
   */
  inline const Aws::Utils::DateTime& GetPushedAt() const { return m_pushedAt; }
  inline bool PushedAtHasBeenSet() const { return m_pushedAtHasBeenSet; }
  template <typename PushedAtT = Aws::Utils::DateTime>
  void SetPushedAt(PushedAtT&& value) {
    m_pushedAtHasBeenSet = true;
    m_pushedAt = std::forward<PushedAtT>(value);
  }
  template <typename PushedAtT = Aws::Utils::DateTime>
  ContainerImageDetails& WithPushedAt(PushedAtT&& value) {
    SetPushedAt(std::forward<PushedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The registry that the image is in.</p>
   */
  inline const Aws::String& GetRegistry() const { return m_registry; }
  inline bool RegistryHasBeenSet() const { return m_registryHasBeenSet; }
  template <typename RegistryT = Aws::String>
  void SetRegistry(RegistryT&& value) {
    m_registryHasBeenSet = true;
    m_registry = std::forward<RegistryT>(value);
  }
  template <typename RegistryT = Aws::String>
  ContainerImageDetails& WithRegistry(RegistryT&& value) {
    SetRegistry(std::forward<RegistryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the repository that the image is in.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  inline bool RepositoryNameHasBeenSet() const { return m_repositoryNameHasBeenSet; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  ContainerImageDetails& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_architecture;

  Aws::String m_author;

  Aws::String m_imageHash;

  Aws::Vector<Aws::String> m_imageTags;

  Aws::String m_platform;

  Aws::Utils::DateTime m_pushedAt{};

  Aws::String m_registry;

  Aws::String m_repositoryName;
  bool m_architectureHasBeenSet = false;
  bool m_authorHasBeenSet = false;
  bool m_imageHashHasBeenSet = false;
  bool m_imageTagsHasBeenSet = false;
  bool m_platformHasBeenSet = false;
  bool m_pushedAtHasBeenSet = false;
  bool m_registryHasBeenSet = false;
  bool m_repositoryNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
