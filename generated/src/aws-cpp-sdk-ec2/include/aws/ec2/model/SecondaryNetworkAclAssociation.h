/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/SecondaryNetworkAclAssociationState.h>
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
 * <p>Describes an association between a secondary network ACL and a secondary
 * subnet.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/SecondaryNetworkAclAssociation">AWS
 * API Reference</a></p>
 */
class SecondaryNetworkAclAssociation {
 public:
  AWS_EC2_API SecondaryNetworkAclAssociation() = default;
  AWS_EC2_API SecondaryNetworkAclAssociation(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API SecondaryNetworkAclAssociation& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The ID of the association.</p>
   */
  inline const Aws::String& GetSecondaryNetworkAclAssociationId() const { return m_secondaryNetworkAclAssociationId; }
  inline bool SecondaryNetworkAclAssociationIdHasBeenSet() const { return m_secondaryNetworkAclAssociationIdHasBeenSet; }
  template <typename SecondaryNetworkAclAssociationIdT = Aws::String>
  void SetSecondaryNetworkAclAssociationId(SecondaryNetworkAclAssociationIdT&& value) {
    m_secondaryNetworkAclAssociationIdHasBeenSet = true;
    m_secondaryNetworkAclAssociationId = std::forward<SecondaryNetworkAclAssociationIdT>(value);
  }
  template <typename SecondaryNetworkAclAssociationIdT = Aws::String>
  SecondaryNetworkAclAssociation& WithSecondaryNetworkAclAssociationId(SecondaryNetworkAclAssociationIdT&& value) {
    SetSecondaryNetworkAclAssociationId(std::forward<SecondaryNetworkAclAssociationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the association.</p>
   */
  inline const Aws::String& GetSecondaryNetworkAclAssociationArn() const { return m_secondaryNetworkAclAssociationArn; }
  inline bool SecondaryNetworkAclAssociationArnHasBeenSet() const { return m_secondaryNetworkAclAssociationArnHasBeenSet; }
  template <typename SecondaryNetworkAclAssociationArnT = Aws::String>
  void SetSecondaryNetworkAclAssociationArn(SecondaryNetworkAclAssociationArnT&& value) {
    m_secondaryNetworkAclAssociationArnHasBeenSet = true;
    m_secondaryNetworkAclAssociationArn = std::forward<SecondaryNetworkAclAssociationArnT>(value);
  }
  template <typename SecondaryNetworkAclAssociationArnT = Aws::String>
  SecondaryNetworkAclAssociation& WithSecondaryNetworkAclAssociationArn(SecondaryNetworkAclAssociationArnT&& value) {
    SetSecondaryNetworkAclAssociationArn(std::forward<SecondaryNetworkAclAssociationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the secondary network ACL.</p>
   */
  inline const Aws::String& GetSecondaryNetworkAclId() const { return m_secondaryNetworkAclId; }
  inline bool SecondaryNetworkAclIdHasBeenSet() const { return m_secondaryNetworkAclIdHasBeenSet; }
  template <typename SecondaryNetworkAclIdT = Aws::String>
  void SetSecondaryNetworkAclId(SecondaryNetworkAclIdT&& value) {
    m_secondaryNetworkAclIdHasBeenSet = true;
    m_secondaryNetworkAclId = std::forward<SecondaryNetworkAclIdT>(value);
  }
  template <typename SecondaryNetworkAclIdT = Aws::String>
  SecondaryNetworkAclAssociation& WithSecondaryNetworkAclId(SecondaryNetworkAclIdT&& value) {
    SetSecondaryNetworkAclId(std::forward<SecondaryNetworkAclIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the secondary subnet.</p>
   */
  inline const Aws::String& GetSecondarySubnetId() const { return m_secondarySubnetId; }
  inline bool SecondarySubnetIdHasBeenSet() const { return m_secondarySubnetIdHasBeenSet; }
  template <typename SecondarySubnetIdT = Aws::String>
  void SetSecondarySubnetId(SecondarySubnetIdT&& value) {
    m_secondarySubnetIdHasBeenSet = true;
    m_secondarySubnetId = std::forward<SecondarySubnetIdT>(value);
  }
  template <typename SecondarySubnetIdT = Aws::String>
  SecondaryNetworkAclAssociation& WithSecondarySubnetId(SecondarySubnetIdT&& value) {
    SetSecondarySubnetId(std::forward<SecondarySubnetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services account that owns the association.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  SecondaryNetworkAclAssociation& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Availability Zone of the association.</p>
   */
  inline const Aws::String& GetAvailabilityZoneId() const { return m_availabilityZoneId; }
  inline bool AvailabilityZoneIdHasBeenSet() const { return m_availabilityZoneIdHasBeenSet; }
  template <typename AvailabilityZoneIdT = Aws::String>
  void SetAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    m_availabilityZoneIdHasBeenSet = true;
    m_availabilityZoneId = std::forward<AvailabilityZoneIdT>(value);
  }
  template <typename AvailabilityZoneIdT = Aws::String>
  SecondaryNetworkAclAssociation& WithAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    SetAvailabilityZoneId(std::forward<AvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Availability Zone of the association.</p>
   */
  inline const Aws::String& GetAvailabilityZone() const { return m_availabilityZone; }
  inline bool AvailabilityZoneHasBeenSet() const { return m_availabilityZoneHasBeenSet; }
  template <typename AvailabilityZoneT = Aws::String>
  void SetAvailabilityZone(AvailabilityZoneT&& value) {
    m_availabilityZoneHasBeenSet = true;
    m_availabilityZone = std::forward<AvailabilityZoneT>(value);
  }
  template <typename AvailabilityZoneT = Aws::String>
  SecondaryNetworkAclAssociation& WithAvailabilityZone(AvailabilityZoneT&& value) {
    SetAvailabilityZone(std::forward<AvailabilityZoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the association.</p>
   */
  inline SecondaryNetworkAclAssociationState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(SecondaryNetworkAclAssociationState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline SecondaryNetworkAclAssociation& WithState(SecondaryNetworkAclAssociationState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current state of the association.</p>
   */
  inline const Aws::String& GetStateReason() const { return m_stateReason; }
  inline bool StateReasonHasBeenSet() const { return m_stateReasonHasBeenSet; }
  template <typename StateReasonT = Aws::String>
  void SetStateReason(StateReasonT&& value) {
    m_stateReasonHasBeenSet = true;
    m_stateReason = std::forward<StateReasonT>(value);
  }
  template <typename StateReasonT = Aws::String>
  SecondaryNetworkAclAssociation& WithStateReason(StateReasonT&& value) {
    SetStateReason(std::forward<StateReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags assigned to the association.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  SecondaryNetworkAclAssociation& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  SecondaryNetworkAclAssociation& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_secondaryNetworkAclAssociationId;

  Aws::String m_secondaryNetworkAclAssociationArn;

  Aws::String m_secondaryNetworkAclId;

  Aws::String m_secondarySubnetId;

  Aws::String m_ownerId;

  Aws::String m_availabilityZoneId;

  Aws::String m_availabilityZone;

  SecondaryNetworkAclAssociationState m_state{SecondaryNetworkAclAssociationState::NOT_SET};

  Aws::String m_stateReason;

  Aws::Vector<Tag> m_tags;
  bool m_secondaryNetworkAclAssociationIdHasBeenSet = false;
  bool m_secondaryNetworkAclAssociationArnHasBeenSet = false;
  bool m_secondaryNetworkAclIdHasBeenSet = false;
  bool m_secondarySubnetIdHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
  bool m_availabilityZoneIdHasBeenSet = false;
  bool m_availabilityZoneHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_stateReasonHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
