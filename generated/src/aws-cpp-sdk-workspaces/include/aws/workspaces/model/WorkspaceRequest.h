/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/IamProperties.h>
#include <aws/workspaces/model/Tag.h>
#include <aws/workspaces/model/WorkspaceProperties.h>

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
 * <p>Describes the information used to create a WorkSpace.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/WorkspaceRequest">AWS
 * API Reference</a></p>
 */
class WorkspaceRequest {
 public:
  AWS_WORKSPACES_API WorkspaceRequest() = default;
  AWS_WORKSPACES_API WorkspaceRequest(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API WorkspaceRequest& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the Directory Service directory for the WorkSpace. You can
   * use <a>DescribeWorkspaceDirectories</a> to list the available directories.</p>
   */
  inline const Aws::String& GetDirectoryId() const { return m_directoryId; }
  inline bool DirectoryIdHasBeenSet() const { return m_directoryIdHasBeenSet; }
  template <typename DirectoryIdT = Aws::String>
  void SetDirectoryId(DirectoryIdT&& value) {
    m_directoryIdHasBeenSet = true;
    m_directoryId = std::forward<DirectoryIdT>(value);
  }
  template <typename DirectoryIdT = Aws::String>
  WorkspaceRequest& WithDirectoryId(DirectoryIdT&& value) {
    SetDirectoryId(std::forward<DirectoryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The user name of the user for the WorkSpace. This user name must exist in the
   * Directory Service directory for the WorkSpace.</p> <p>The username is not
   * case-sensitive, but we recommend matching the case in the Directory Service
   * directory to avoid potential incompatibilities.</p> <p>The reserved keyword,
   * <code>[UNDEFINED]</code>, is used when creating user-decoupled WorkSpaces.</p>
   */
  inline const Aws::String& GetUserName() const { return m_userName; }
  inline bool UserNameHasBeenSet() const { return m_userNameHasBeenSet; }
  template <typename UserNameT = Aws::String>
  void SetUserName(UserNameT&& value) {
    m_userNameHasBeenSet = true;
    m_userName = std::forward<UserNameT>(value);
  }
  template <typename UserNameT = Aws::String>
  WorkspaceRequest& WithUserName(UserNameT&& value) {
    SetUserName(std::forward<UserNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the bundle for the WorkSpace. You can use
   * <a>DescribeWorkspaceBundles</a> to list the available bundles.</p>
   */
  inline const Aws::String& GetBundleId() const { return m_bundleId; }
  inline bool BundleIdHasBeenSet() const { return m_bundleIdHasBeenSet; }
  template <typename BundleIdT = Aws::String>
  void SetBundleId(BundleIdT&& value) {
    m_bundleIdHasBeenSet = true;
    m_bundleId = std::forward<BundleIdT>(value);
  }
  template <typename BundleIdT = Aws::String>
  WorkspaceRequest& WithBundleId(BundleIdT&& value) {
    SetBundleId(std::forward<BundleIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the symmetric KMS key used to encrypt data stored on your
   * WorkSpace. Amazon WorkSpaces does not support asymmetric KMS keys.</p>
   */
  inline const Aws::String& GetVolumeEncryptionKey() const { return m_volumeEncryptionKey; }
  inline bool VolumeEncryptionKeyHasBeenSet() const { return m_volumeEncryptionKeyHasBeenSet; }
  template <typename VolumeEncryptionKeyT = Aws::String>
  void SetVolumeEncryptionKey(VolumeEncryptionKeyT&& value) {
    m_volumeEncryptionKeyHasBeenSet = true;
    m_volumeEncryptionKey = std::forward<VolumeEncryptionKeyT>(value);
  }
  template <typename VolumeEncryptionKeyT = Aws::String>
  WorkspaceRequest& WithVolumeEncryptionKey(VolumeEncryptionKeyT&& value) {
    SetVolumeEncryptionKey(std::forward<VolumeEncryptionKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether the data stored on the user volume is encrypted.</p>
   */
  inline bool GetUserVolumeEncryptionEnabled() const { return m_userVolumeEncryptionEnabled; }
  inline bool UserVolumeEncryptionEnabledHasBeenSet() const { return m_userVolumeEncryptionEnabledHasBeenSet; }
  inline void SetUserVolumeEncryptionEnabled(bool value) {
    m_userVolumeEncryptionEnabledHasBeenSet = true;
    m_userVolumeEncryptionEnabled = value;
  }
  inline WorkspaceRequest& WithUserVolumeEncryptionEnabled(bool value) {
    SetUserVolumeEncryptionEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether the data stored on the root volume is encrypted.</p>
   */
  inline bool GetRootVolumeEncryptionEnabled() const { return m_rootVolumeEncryptionEnabled; }
  inline bool RootVolumeEncryptionEnabledHasBeenSet() const { return m_rootVolumeEncryptionEnabledHasBeenSet; }
  inline void SetRootVolumeEncryptionEnabled(bool value) {
    m_rootVolumeEncryptionEnabledHasBeenSet = true;
    m_rootVolumeEncryptionEnabled = value;
  }
  inline WorkspaceRequest& WithRootVolumeEncryptionEnabled(bool value) {
    SetRootVolumeEncryptionEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The WorkSpace properties.</p>
   */
  inline const WorkspaceProperties& GetWorkspaceProperties() const { return m_workspaceProperties; }
  inline bool WorkspacePropertiesHasBeenSet() const { return m_workspacePropertiesHasBeenSet; }
  template <typename WorkspacePropertiesT = WorkspaceProperties>
  void SetWorkspaceProperties(WorkspacePropertiesT&& value) {
    m_workspacePropertiesHasBeenSet = true;
    m_workspaceProperties = std::forward<WorkspacePropertiesT>(value);
  }
  template <typename WorkspacePropertiesT = WorkspaceProperties>
  WorkspaceRequest& WithWorkspaceProperties(WorkspacePropertiesT&& value) {
    SetWorkspaceProperties(std::forward<WorkspacePropertiesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags for the WorkSpace.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  WorkspaceRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  WorkspaceRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the user-decoupled WorkSpace.</p>  <p>
   * <code>WorkspaceName</code> is required if <code>UserName</code> is
   * <code>[UNDEFINED]</code> for user-decoupled WorkSpaces.
   * <code>WorkspaceName</code> is not applicable if <code>UserName</code> is
   * specified for user-assigned WorkSpaces.</p>
   */
  inline const Aws::String& GetWorkspaceName() const { return m_workspaceName; }
  inline bool WorkspaceNameHasBeenSet() const { return m_workspaceNameHasBeenSet; }
  template <typename WorkspaceNameT = Aws::String>
  void SetWorkspaceName(WorkspaceNameT&& value) {
    m_workspaceNameHasBeenSet = true;
    m_workspaceName = std::forward<WorkspaceNameT>(value);
  }
  template <typename WorkspaceNameT = Aws::String>
  WorkspaceRequest& WithWorkspaceName(WorkspaceNameT&& value) {
    SetWorkspaceName(std::forward<WorkspaceNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv6 address for the WorkSpace.</p>
   */
  inline const Aws::String& GetIpv6Address() const { return m_ipv6Address; }
  inline bool Ipv6AddressHasBeenSet() const { return m_ipv6AddressHasBeenSet; }
  template <typename Ipv6AddressT = Aws::String>
  void SetIpv6Address(Ipv6AddressT&& value) {
    m_ipv6AddressHasBeenSet = true;
    m_ipv6Address = std::forward<Ipv6AddressT>(value);
  }
  template <typename Ipv6AddressT = Aws::String>
  WorkspaceRequest& WithIpv6Address(Ipv6AddressT&& value) {
    SetIpv6Address(std::forward<Ipv6AddressT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the agentic persona configuration to apply when you create
   * the WorkSpace. If you omit this field, the service creates the WorkSpace without
   * a persona configuration.</p> <p>The persona configuration must be in your
   * account, and your account must have its agentic models set up. The models in the
   * persona configuration must be allowed for your account, and its connectors must
   * be activated.</p> <p>The bundle must meet all of these requirements:</p> <ul>
   * <li> <p>It runs Windows Server 2025.</p> </li> <li> <p>It uses the DCV (formerly
   * WSP) protocol.</p> </li> <li> <p>It isn't a Bring Your Own License or Bring Your
   * Own Protocol bundle.</p> </li> <li> <p>It doesn't use the Value, Standard, or
   * Performance compute type.</p> </li> </ul> <p>If the persona configuration isn't
   * found or your account can't use it, the request is listed in
   * <code>FailedRequests</code> with the error code
   * <code>AgenticWorkspaceInvalidPersona</code>, and the WorkSpace isn't created. An
   * unsupported bundle is also listed in <code>FailedRequests</code>, and the
   * WorkSpace isn't created.</p> <p>A WorkSpace that you create with a persona
   * configuration has the <code>AGENTIC</code> category. If you delete the persona
   * configuration before the WorkSpace is provisioned, the WorkSpace goes to the
   * <code>ERROR</code> state with the error code
   * <code>AgenticConfiguration.PersonaNotFound</code>.</p>
   */
  inline const Aws::String& GetAgenticPersonaConfigurationId() const { return m_agenticPersonaConfigurationId; }
  inline bool AgenticPersonaConfigurationIdHasBeenSet() const { return m_agenticPersonaConfigurationIdHasBeenSet; }
  template <typename AgenticPersonaConfigurationIdT = Aws::String>
  void SetAgenticPersonaConfigurationId(AgenticPersonaConfigurationIdT&& value) {
    m_agenticPersonaConfigurationIdHasBeenSet = true;
    m_agenticPersonaConfigurationId = std::forward<AgenticPersonaConfigurationIdT>(value);
  }
  template <typename AgenticPersonaConfigurationIdT = Aws::String>
  WorkspaceRequest& WithAgenticPersonaConfigurationId(AgenticPersonaConfigurationIdT&& value) {
    SetAgenticPersonaConfigurationId(std::forward<AgenticPersonaConfigurationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role to associate with the WorkSpace. Omit this member to have the
   * WorkSpace use the default role of its directory.</p>
   */
  inline const IamProperties& GetIamProperties() const { return m_iamProperties; }
  inline bool IamPropertiesHasBeenSet() const { return m_iamPropertiesHasBeenSet; }
  template <typename IamPropertiesT = IamProperties>
  void SetIamProperties(IamPropertiesT&& value) {
    m_iamPropertiesHasBeenSet = true;
    m_iamProperties = std::forward<IamPropertiesT>(value);
  }
  template <typename IamPropertiesT = IamProperties>
  WorkspaceRequest& WithIamProperties(IamPropertiesT&& value) {
    SetIamProperties(std::forward<IamPropertiesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_directoryId;

  Aws::String m_userName;

  Aws::String m_bundleId;

  Aws::String m_volumeEncryptionKey;

  bool m_userVolumeEncryptionEnabled{false};

  bool m_rootVolumeEncryptionEnabled{false};

  WorkspaceProperties m_workspaceProperties;

  Aws::Vector<Tag> m_tags;

  Aws::String m_workspaceName;

  Aws::String m_ipv6Address;

  Aws::String m_agenticPersonaConfigurationId;

  IamProperties m_iamProperties;
  bool m_directoryIdHasBeenSet = false;
  bool m_userNameHasBeenSet = false;
  bool m_bundleIdHasBeenSet = false;
  bool m_volumeEncryptionKeyHasBeenSet = false;
  bool m_userVolumeEncryptionEnabledHasBeenSet = false;
  bool m_rootVolumeEncryptionEnabledHasBeenSet = false;
  bool m_workspacePropertiesHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_workspaceNameHasBeenSet = false;
  bool m_ipv6AddressHasBeenSet = false;
  bool m_agenticPersonaConfigurationIdHasBeenSet = false;
  bool m_iamPropertiesHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
