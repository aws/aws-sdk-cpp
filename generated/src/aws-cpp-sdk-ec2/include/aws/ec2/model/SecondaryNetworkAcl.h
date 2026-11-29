/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/SecondaryNetworkAclAddressType.h>
#include <aws/ec2/model/SecondaryNetworkAclState.h>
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
 * <p>Describes a secondary network ACL.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/SecondaryNetworkAcl">AWS
 * API Reference</a></p>
 */
class SecondaryNetworkAcl {
 public:
  AWS_EC2_API SecondaryNetworkAcl() = default;
  AWS_EC2_API SecondaryNetworkAcl(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API SecondaryNetworkAcl& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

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
  SecondaryNetworkAcl& WithSecondaryNetworkAclId(SecondaryNetworkAclIdT&& value) {
    SetSecondaryNetworkAclId(std::forward<SecondaryNetworkAclIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the secondary network ACL.</p>
   */
  inline const Aws::String& GetSecondaryNetworkAclArn() const { return m_secondaryNetworkAclArn; }
  inline bool SecondaryNetworkAclArnHasBeenSet() const { return m_secondaryNetworkAclArnHasBeenSet; }
  template <typename SecondaryNetworkAclArnT = Aws::String>
  void SetSecondaryNetworkAclArn(SecondaryNetworkAclArnT&& value) {
    m_secondaryNetworkAclArnHasBeenSet = true;
    m_secondaryNetworkAclArn = std::forward<SecondaryNetworkAclArnT>(value);
  }
  template <typename SecondaryNetworkAclArnT = Aws::String>
  SecondaryNetworkAcl& WithSecondaryNetworkAclArn(SecondaryNetworkAclArnT&& value) {
    SetSecondaryNetworkAclArn(std::forward<SecondaryNetworkAclArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the secondary network that contains the secondary network ACL.</p>
   */
  inline const Aws::String& GetSecondaryNetworkId() const { return m_secondaryNetworkId; }
  inline bool SecondaryNetworkIdHasBeenSet() const { return m_secondaryNetworkIdHasBeenSet; }
  template <typename SecondaryNetworkIdT = Aws::String>
  void SetSecondaryNetworkId(SecondaryNetworkIdT&& value) {
    m_secondaryNetworkIdHasBeenSet = true;
    m_secondaryNetworkId = std::forward<SecondaryNetworkIdT>(value);
  }
  template <typename SecondaryNetworkIdT = Aws::String>
  SecondaryNetworkAcl& WithSecondaryNetworkId(SecondaryNetworkIdT&& value) {
    SetSecondaryNetworkId(std::forward<SecondaryNetworkIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services account that owns the secondary network
   * ACL.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  SecondaryNetworkAcl& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Availability Zone of the secondary network ACL.</p>
   */
  inline const Aws::String& GetAvailabilityZoneId() const { return m_availabilityZoneId; }
  inline bool AvailabilityZoneIdHasBeenSet() const { return m_availabilityZoneIdHasBeenSet; }
  template <typename AvailabilityZoneIdT = Aws::String>
  void SetAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    m_availabilityZoneIdHasBeenSet = true;
    m_availabilityZoneId = std::forward<AvailabilityZoneIdT>(value);
  }
  template <typename AvailabilityZoneIdT = Aws::String>
  SecondaryNetworkAcl& WithAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    SetAvailabilityZoneId(std::forward<AvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Availability Zone of the secondary network ACL.</p>
   */
  inline const Aws::String& GetAvailabilityZone() const { return m_availabilityZone; }
  inline bool AvailabilityZoneHasBeenSet() const { return m_availabilityZoneHasBeenSet; }
  template <typename AvailabilityZoneT = Aws::String>
  void SetAvailabilityZone(AvailabilityZoneT&& value) {
    m_availabilityZoneHasBeenSet = true;
    m_availabilityZone = std::forward<AvailabilityZoneT>(value);
  }
  template <typename AvailabilityZoneT = Aws::String>
  SecondaryNetworkAcl& WithAvailabilityZone(AvailabilityZoneT&& value) {
    SetAvailabilityZone(std::forward<AvailabilityZoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The address family of the secondary network ACL.</p>
   */
  inline SecondaryNetworkAclAddressType GetAddressType() const { return m_addressType; }
  inline bool AddressTypeHasBeenSet() const { return m_addressTypeHasBeenSet; }
  inline void SetAddressType(SecondaryNetworkAclAddressType value) {
    m_addressTypeHasBeenSet = true;
    m_addressType = value;
  }
  inline SecondaryNetworkAcl& WithAddressType(SecondaryNetworkAclAddressType value) {
    SetAddressType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the secondary network ACL.</p>
   */
  inline SecondaryNetworkAclState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(SecondaryNetworkAclState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline SecondaryNetworkAcl& WithState(SecondaryNetworkAclState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current state of the secondary network ACL.</p>
   */
  inline const Aws::String& GetStateReason() const { return m_stateReason; }
  inline bool StateReasonHasBeenSet() const { return m_stateReasonHasBeenSet; }
  template <typename StateReasonT = Aws::String>
  void SetStateReason(StateReasonT&& value) {
    m_stateReasonHasBeenSet = true;
    m_stateReason = std::forward<StateReasonT>(value);
  }
  template <typename StateReasonT = Aws::String>
  SecondaryNetworkAcl& WithStateReason(StateReasonT&& value) {
    SetStateReason(std::forward<StateReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags assigned to the secondary network ACL.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  SecondaryNetworkAcl& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  SecondaryNetworkAcl& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_secondaryNetworkAclId;

  Aws::String m_secondaryNetworkAclArn;

  Aws::String m_secondaryNetworkId;

  Aws::String m_ownerId;

  Aws::String m_availabilityZoneId;

  Aws::String m_availabilityZone;

  SecondaryNetworkAclAddressType m_addressType{SecondaryNetworkAclAddressType::NOT_SET};

  SecondaryNetworkAclState m_state{SecondaryNetworkAclState::NOT_SET};

  Aws::String m_stateReason;

  Aws::Vector<Tag> m_tags;
  bool m_secondaryNetworkAclIdHasBeenSet = false;
  bool m_secondaryNetworkAclArnHasBeenSet = false;
  bool m_secondaryNetworkIdHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
  bool m_availabilityZoneIdHasBeenSet = false;
  bool m_availabilityZoneHasBeenSet = false;
  bool m_addressTypeHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_stateReasonHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
