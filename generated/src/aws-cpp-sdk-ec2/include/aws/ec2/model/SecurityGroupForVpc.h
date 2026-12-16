/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/Tag.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace EC2 {
namespace Model {

/**
 * <p>A security group that can be used by interfaces in the VPC.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/SecurityGroupForVpc">AWS
 * API Reference</a></p>
 */
class SecurityGroupForVpc {
 public:
  AWS_EC2_API SecurityGroupForVpc() = default;
  AWS_EC2_API SecurityGroupForVpc(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API SecurityGroupForVpc& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The security group's description.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  SecurityGroupForVpc& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The security group name.</p>
   */
  inline const Aws::String& GetGroupName() const { return m_groupName; }
  inline bool GroupNameHasBeenSet() const { return m_groupNameHasBeenSet; }
  template <typename GroupNameT = Aws::String>
  void SetGroupName(GroupNameT&& value) {
    m_groupNameHasBeenSet = true;
    m_groupName = std::forward<GroupNameT>(value);
  }
  template <typename GroupNameT = Aws::String>
  SecurityGroupForVpc& WithGroupName(GroupNameT&& value) {
    SetGroupName(std::forward<GroupNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The security group owner ID.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  SecurityGroupForVpc& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The security group ID.</p>
   */
  inline const Aws::String& GetGroupId() const { return m_groupId; }
  inline bool GroupIdHasBeenSet() const { return m_groupIdHasBeenSet; }
  template <typename GroupIdT = Aws::String>
  void SetGroupId(GroupIdT&& value) {
    m_groupIdHasBeenSet = true;
    m_groupId = std::forward<GroupIdT>(value);
  }
  template <typename GroupIdT = Aws::String>
  SecurityGroupForVpc& WithGroupId(GroupIdT&& value) {
    SetGroupId(std::forward<GroupIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The security group tags.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  SecurityGroupForVpc& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  SecurityGroupForVpc& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The VPC ID in which the security group was created.</p>
   */
  inline const Aws::String& GetPrimaryVpcId() const { return m_primaryVpcId; }
  inline bool PrimaryVpcIdHasBeenSet() const { return m_primaryVpcIdHasBeenSet; }
  template <typename PrimaryVpcIdT = Aws::String>
  void SetPrimaryVpcId(PrimaryVpcIdT&& value) {
    m_primaryVpcIdHasBeenSet = true;
    m_primaryVpcId = std::forward<PrimaryVpcIdT>(value);
  }
  template <typename PrimaryVpcIdT = Aws::String>
  SecurityGroupForVpc& WithPrimaryVpcId(PrimaryVpcIdT&& value) {
    SetPrimaryVpcId(std::forward<PrimaryVpcIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of inbound or outbound rules for the security group.</p>
   */
  inline int GetMaxRules() const { return m_maxRules; }
  inline bool MaxRulesHasBeenSet() const { return m_maxRulesHasBeenSet; }
  inline void SetMaxRules(int value) {
    m_maxRulesHasBeenSet = true;
    m_maxRules = value;
  }
  inline SecurityGroupForVpc& WithMaxRules(int value) {
    SetMaxRules(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_description;

  Aws::String m_groupName;

  Aws::String m_ownerId;

  Aws::String m_groupId;

  Aws::Vector<Tag> m_tags;

  Aws::String m_primaryVpcId;

  int m_maxRules{0};
  bool m_descriptionHasBeenSet = false;
  bool m_groupNameHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
  bool m_groupIdHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_primaryVpcIdHasBeenSet = false;
  bool m_maxRulesHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
