/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/agent-registry-control/model/Identifier.h>
#include <aws/agent-registry-control/model/IdentifierType.h>
#include <aws/agent-registry-control/model/VerificationStatus.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AgentRegistryControl {
namespace Model {

/**
 * <p>Summary information about a publisher.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/PublisherSummary">AWS
 * API Reference</a></p>
 */
class PublisherSummary {
 public:
  AWS_AGENTREGISTRYCONTROL_API PublisherSummary() = default;
  AWS_AGENTREGISTRYCONTROL_API PublisherSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API PublisherSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The domain that the publisher represents.</p>
   */
  inline const Identifier& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Identifier>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Identifier>
  PublisherSummary& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the publisher's identifier. <code>DOMAIN</code> is the only
   * supported value.</p>
   */
  inline IdentifierType GetIdentifierType() const { return m_identifierType; }
  inline bool IdentifierTypeHasBeenSet() const { return m_identifierTypeHasBeenSet; }
  inline void SetIdentifierType(IdentifierType value) {
    m_identifierTypeHasBeenSet = true;
    m_identifierType = value;
  }
  inline PublisherSummary& WithIdentifierType(IdentifierType value) {
    SetIdentifierType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The domain verification status of the publisher. Only an <code>ACTIVE</code>
   * publisher accepts new registry record associations. The status is one of the
   * following:</p> <ul> <li> <p> <code>ACTION_REQUIRED</code> - The registry is
   * waiting to find the Domain Name System (DNS) TXT record described by the
   * publisher's <code>domainChallenge</code>, which <code>GetPublisher</code>
   * returns.</p> </li> <li> <p> <code>ACTIVE</code> - The domain is verified. You
   * can associate registry records with the publisher.</p> </li> <li> <p>
   * <code>SUSPENDED</code> - The domain was verified, but a later check found the
   * TXT record missing or changed. The publisher returns to <code>ACTIVE</code> when
   * the record is found again, and becomes <code>FAILED</code> if the record stays
   * missing. If you can't restore the record, call <code>ValidatePublisher</code> to
   * restart verification with a new challenge.</p> </li> <li> <p>
   * <code>FAILED</code> - Verification didn't succeed, for example because the TXT
   * record wasn't found in time or another account verified the domain first. Call
   * <code>ValidatePublisher</code> to try again.</p> </li> <li> <p>
   * <code>DELETING</code> - A delete is in progress. You can't associate registry
   * records with the publisher.</p> </li> </ul>
   */
  inline VerificationStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(VerificationStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline PublisherSummary& WithStatus(VerificationStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the publisher was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  PublisherSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the publisher.</p>
   */
  inline const Aws::String& GetPublisherArn() const { return m_publisherArn; }
  inline bool PublisherArnHasBeenSet() const { return m_publisherArnHasBeenSet; }
  template <typename PublisherArnT = Aws::String>
  void SetPublisherArn(PublisherArnT&& value) {
    m_publisherArnHasBeenSet = true;
    m_publisherArn = std::forward<PublisherArnT>(value);
  }
  template <typename PublisherArnT = Aws::String>
  PublisherSummary& WithPublisherArn(PublisherArnT&& value) {
    SetPublisherArn(std::forward<PublisherArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of registry records associated with the publisher, in any
   * association status. Absent when the count isn't available.</p>
   */
  inline int GetAssociationCount() const { return m_associationCount; }
  inline bool AssociationCountHasBeenSet() const { return m_associationCountHasBeenSet; }
  inline void SetAssociationCount(int value) {
    m_associationCountHasBeenSet = true;
    m_associationCount = value;
  }
  inline PublisherSummary& WithAssociationCount(int value) {
    SetAssociationCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of the publisher's associations that are
   * <code>PENDING_APPROVAL</code>. Absent when the count isn't available.</p>
   */
  inline int GetPendingAssociationApprovalCount() const { return m_pendingAssociationApprovalCount; }
  inline bool PendingAssociationApprovalCountHasBeenSet() const { return m_pendingAssociationApprovalCountHasBeenSet; }
  inline void SetPendingAssociationApprovalCount(int value) {
    m_pendingAssociationApprovalCountHasBeenSet = true;
    m_pendingAssociationApprovalCount = value;
  }
  inline PublisherSummary& WithPendingAssociationApprovalCount(int value) {
    SetPendingAssociationApprovalCount(value);
    return *this;
  }
  ///@}
 private:
  Identifier m_value;

  IdentifierType m_identifierType{IdentifierType::NOT_SET};

  VerificationStatus m_status{VerificationStatus::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::String m_publisherArn;

  int m_associationCount{0};

  int m_pendingAssociationApprovalCount{0};
  bool m_valueHasBeenSet = false;
  bool m_identifierTypeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_publisherArnHasBeenSet = false;
  bool m_associationCountHasBeenSet = false;
  bool m_pendingAssociationApprovalCountHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
