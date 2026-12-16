/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/endusermessaging/EndUserMessaging_EXPORTS.h>
#include <aws/endusermessaging/model/AcceptanceStatus.h>
#include <aws/endusermessaging/model/Agreement.h>
#include <aws/endusermessaging/model/Tag.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace EndUserMessaging {
namespace Model {

/**
 * <p>Describes an agreement that your account accepted, and the version that you
 * accepted.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/endusermessaging-2026-09-21/AgreementAcceptance">AWS
 * API Reference</a></p>
 */
class AgreementAcceptance {
 public:
  AWS_ENDUSERMESSAGING_API AgreementAcceptance() = default;
  AWS_ENDUSERMESSAGING_API AgreementAcceptance(Aws::Utils::Json::JsonView jsonValue);
  AWS_ENDUSERMESSAGING_API AgreementAcceptance& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ENDUSERMESSAGING_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The unique identifier of the agreement acceptance.</p>
   */
  inline const Aws::String& GetAcceptanceId() const { return m_acceptanceId; }
  inline bool AcceptanceIdHasBeenSet() const { return m_acceptanceIdHasBeenSet; }
  template <typename AcceptanceIdT = Aws::String>
  void SetAcceptanceId(AcceptanceIdT&& value) {
    m_acceptanceIdHasBeenSet = true;
    m_acceptanceId = std::forward<AcceptanceIdT>(value);
  }
  template <typename AcceptanceIdT = Aws::String>
  AgreementAcceptance& WithAcceptanceId(AcceptanceIdT&& value) {
    SetAcceptanceId(std::forward<AcceptanceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the agreement acceptance.</p>
   */
  inline const Aws::String& GetAcceptanceArn() const { return m_acceptanceArn; }
  inline bool AcceptanceArnHasBeenSet() const { return m_acceptanceArnHasBeenSet; }
  template <typename AcceptanceArnT = Aws::String>
  void SetAcceptanceArn(AcceptanceArnT&& value) {
    m_acceptanceArnHasBeenSet = true;
    m_acceptanceArn = std::forward<AcceptanceArnT>(value);
  }
  template <typename AcceptanceArnT = Aws::String>
  AgreementAcceptance& WithAcceptanceArn(AcceptanceArnT&& value) {
    SetAcceptanceArn(std::forward<AcceptanceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the AWS account that accepted the agreement.</p>
   */
  inline const Aws::String& GetAccountId() const { return m_accountId; }
  inline bool AccountIdHasBeenSet() const { return m_accountIdHasBeenSet; }
  template <typename AccountIdT = Aws::String>
  void SetAccountId(AccountIdT&& value) {
    m_accountIdHasBeenSet = true;
    m_accountId = std::forward<AccountIdT>(value);
  }
  template <typename AccountIdT = Aws::String>
  AgreementAcceptance& WithAccountId(AccountIdT&& value) {
    SetAccountId(std::forward<AccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Region where you created the agreement acceptance. Call
   * GetAgreementAcceptance, UpdateAgreementAcceptance, and DeleteAgreementAcceptance
   * for it in this Region.</p>
   */
  inline const Aws::String& GetHomeRegion() const { return m_homeRegion; }
  inline bool HomeRegionHasBeenSet() const { return m_homeRegionHasBeenSet; }
  template <typename HomeRegionT = Aws::String>
  void SetHomeRegion(HomeRegionT&& value) {
    m_homeRegionHasBeenSet = true;
    m_homeRegion = std::forward<HomeRegionT>(value);
  }
  template <typename HomeRegionT = Aws::String>
  AgreementAcceptance& WithHomeRegion(HomeRegionT&& value) {
    SetHomeRegion(std::forward<HomeRegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the agreement acceptance: ACCEPTED, WITHDRAWN, or REVOKED. Only
   * AWS sets the REVOKED status.</p>
   */
  inline AcceptanceStatus GetAcceptanceStatus() const { return m_acceptanceStatus; }
  inline bool AcceptanceStatusHasBeenSet() const { return m_acceptanceStatusHasBeenSet; }
  inline void SetAcceptanceStatus(AcceptanceStatus value) {
    m_acceptanceStatusHasBeenSet = true;
    m_acceptanceStatus = value;
  }
  inline AgreementAcceptance& WithAcceptanceStatus(AcceptanceStatus value) {
    SetAcceptanceStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the agreement that was accepted.</p>
   */
  inline const Aws::String& GetAgreementName() const { return m_agreementName; }
  inline bool AgreementNameHasBeenSet() const { return m_agreementNameHasBeenSet; }
  template <typename AgreementNameT = Aws::String>
  void SetAgreementName(AgreementNameT&& value) {
    m_agreementNameHasBeenSet = true;
    m_agreementName = std::forward<AgreementNameT>(value);
  }
  template <typename AgreementNameT = Aws::String>
  AgreementAcceptance& WithAgreementName(AgreementNameT&& value) {
    SetAgreementName(std::forward<AgreementNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the agreement that was accepted.</p>
   */
  inline const Aws::String& GetAcceptedAgreementVersion() const { return m_acceptedAgreementVersion; }
  inline bool AcceptedAgreementVersionHasBeenSet() const { return m_acceptedAgreementVersionHasBeenSet; }
  template <typename AcceptedAgreementVersionT = Aws::String>
  void SetAcceptedAgreementVersion(AcceptedAgreementVersionT&& value) {
    m_acceptedAgreementVersionHasBeenSet = true;
    m_acceptedAgreementVersion = std::forward<AcceptedAgreementVersionT>(value);
  }
  template <typename AcceptedAgreementVersionT = Aws::String>
  AgreementAcceptance& WithAcceptedAgreementVersion(AcceptedAgreementVersionT&& value) {
    SetAcceptedAgreementVersion(std::forward<AcceptedAgreementVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agreement that was accepted. The response includes it only when you
   * request it.</p>
   */
  inline const Agreement& GetAgreement() const { return m_agreement; }
  inline bool AgreementHasBeenSet() const { return m_agreementHasBeenSet; }
  template <typename AgreementT = Agreement>
  void SetAgreement(AgreementT&& value) {
    m_agreementHasBeenSet = true;
    m_agreement = std::forward<AgreementT>(value);
  }
  template <typename AgreementT = Agreement>
  AgreementAcceptance& WithAgreement(AgreementT&& value) {
    SetAgreement(std::forward<AgreementT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the agreement acceptance was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  AgreementAcceptance& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the agreement acceptance was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  AgreementAcceptance& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An array of key and value pair tags that you associate with the agreement
   * acceptance.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  AgreementAcceptance& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  AgreementAcceptance& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_acceptanceId;

  Aws::String m_acceptanceArn;

  Aws::String m_accountId;

  Aws::String m_homeRegion;

  AcceptanceStatus m_acceptanceStatus{AcceptanceStatus::NOT_SET};

  Aws::String m_agreementName;

  Aws::String m_acceptedAgreementVersion;

  Agreement m_agreement;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Vector<Tag> m_tags;
  bool m_acceptanceIdHasBeenSet = false;
  bool m_acceptanceArnHasBeenSet = false;
  bool m_accountIdHasBeenSet = false;
  bool m_homeRegionHasBeenSet = false;
  bool m_acceptanceStatusHasBeenSet = false;
  bool m_agreementNameHasBeenSet = false;
  bool m_acceptedAgreementVersionHasBeenSet = false;
  bool m_agreementHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
