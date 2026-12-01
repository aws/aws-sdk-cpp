/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/Sli.h>
#include <aws/cloudwatchomni/model/SloObjective.h>
#include <aws/cloudwatchomni/model/SloServiceAttributes.h>
#include <aws/cloudwatchomni/model/SloStateInfo.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>A service level objective: a reliability target for a service, measured over
 * a time window, for example 99.9 percent of checkout requests succeed over a
 * rolling 30 days.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/OmniSlo">AWS
 * API Reference</a></p>
 */
class OmniSlo {
 public:
  AWS_CLOUDWATCHOMNI_API OmniSlo() = default;
  AWS_CLOUDWATCHOMNI_API OmniSlo(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API OmniSlo& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The display name of the SLO.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  OmniSlo& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The stable identifier of the SLO, used to address it in every operation.</p>
   */
  inline const Aws::String& GetSloId() const { return m_sloId; }
  inline bool SloIdHasBeenSet() const { return m_sloIdHasBeenSet; }
  template <typename SloIdT = Aws::String>
  void SetSloId(SloIdT&& value) {
    m_sloIdHasBeenSet = true;
    m_sloId = std::forward<SloIdT>(value);
  }
  template <typename SloIdT = Aws::String>
  OmniSlo& WithSloId(SloIdT&& value) {
    SetSloId(std::forward<SloIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional description of the SLO.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  OmniSlo& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS account ID that owns the SLO.</p>
   */
  inline const Aws::String& GetAccountId() const { return m_accountId; }
  inline bool AccountIdHasBeenSet() const { return m_accountIdHasBeenSet; }
  template <typename AccountIdT = Aws::String>
  void SetAccountId(AccountIdT&& value) {
    m_accountIdHasBeenSet = true;
    m_accountId = std::forward<AccountIdT>(value);
  }
  template <typename AccountIdT = Aws::String>
  OmniSlo& WithAccountId(AccountIdT&& value) {
    SetAccountId(std::forward<AccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the space that owns the SLO.</p>
   */
  inline const Aws::String& GetSpaceId() const { return m_spaceId; }
  inline bool SpaceIdHasBeenSet() const { return m_spaceIdHasBeenSet; }
  template <typename SpaceIdT = Aws::String>
  void SetSpaceId(SpaceIdT&& value) {
    m_spaceIdHasBeenSet = true;
    m_spaceId = std::forward<SpaceIdT>(value);
  }
  template <typename SpaceIdT = Aws::String>
  OmniSlo& WithSpaceId(SpaceIdT&& value) {
    SetSpaceId(std::forward<SpaceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The service the SLO is about. Absent when the SLO has none. Descriptive only:
   * never used for authorization.</p>
   */
  inline const SloServiceAttributes& GetServiceAttributes() const { return m_serviceAttributes; }
  inline bool ServiceAttributesHasBeenSet() const { return m_serviceAttributesHasBeenSet; }
  template <typename ServiceAttributesT = SloServiceAttributes>
  void SetServiceAttributes(ServiceAttributesT&& value) {
    m_serviceAttributesHasBeenSet = true;
    m_serviceAttributes = std::forward<ServiceAttributesT>(value);
  }
  template <typename ServiceAttributesT = SloServiceAttributes>
  OmniSlo& WithServiceAttributes(ServiceAttributesT&& value) {
    SetServiceAttributes(std::forward<ServiceAttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the SLO measures.</p>
   */
  inline const Sli& GetSli() const { return m_sli; }
  inline bool SliHasBeenSet() const { return m_sliHasBeenSet; }
  template <typename SliT = Sli>
  void SetSli(SliT&& value) {
    m_sliHasBeenSet = true;
    m_sli = std::forward<SliT>(value);
  }
  template <typename SliT = Sli>
  OmniSlo& WithSli(SliT&& value) {
    SetSli(std::forward<SliT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reliability target, the warning threshold and the window the target is
   * measured over.</p>
   */
  inline const SloObjective& GetObjective() const { return m_objective; }
  inline bool ObjectiveHasBeenSet() const { return m_objectiveHasBeenSet; }
  template <typename ObjectiveT = SloObjective>
  void SetObjective(ObjectiveT&& value) {
    m_objectiveHasBeenSet = true;
    m_objective = std::forward<ObjectiveT>(value);
  }
  template <typename ObjectiveT = SloObjective>
  OmniSlo& WithObjective(ObjectiveT&& value) {
    SetObjective(std::forward<ObjectiveT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Increments when the SLI changes, including its period length. Marks the point
   * at which the window totals restarted.</p>
   */
  inline int64_t GetRevision() const { return m_revision; }
  inline bool RevisionHasBeenSet() const { return m_revisionHasBeenSet; }
  inline void SetRevision(int64_t value) {
    m_revisionHasBeenSet = true;
    m_revision = value;
  }
  inline OmniSlo& WithRevision(int64_t value) {
    SetRevision(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current state of the SLO. Read-only and system-managed. Absent when the
   * SLO has not been evaluated yet.</p>
   */
  inline const SloStateInfo& GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  template <typename StateT = SloStateInfo>
  void SetState(StateT&& value) {
    m_stateHasBeenSet = true;
    m_state = std::forward<StateT>(value);
  }
  template <typename StateT = SloStateInfo>
  OmniSlo& WithState(StateT&& value) {
    SetState(std::forward<StateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the SLO was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  OmniSlo& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the SLO.</p>
   */
  inline const Aws::String& GetSloArn() const { return m_sloArn; }
  inline bool SloArnHasBeenSet() const { return m_sloArnHasBeenSet; }
  template <typename SloArnT = Aws::String>
  void SetSloArn(SloArnT&& value) {
    m_sloArnHasBeenSet = true;
    m_sloArn = std::forward<SloArnT>(value);
  }
  template <typename SloArnT = Aws::String>
  OmniSlo& WithSloArn(SloArnT&& value) {
    SetSloArn(std::forward<SloArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_sloId;

  Aws::String m_description;

  Aws::String m_accountId;

  Aws::String m_spaceId;

  SloServiceAttributes m_serviceAttributes;

  Sli m_sli;

  SloObjective m_objective;

  int64_t m_revision{0};

  SloStateInfo m_state;

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_sloArn;
  bool m_nameHasBeenSet = false;
  bool m_sloIdHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_accountIdHasBeenSet = false;
  bool m_spaceIdHasBeenSet = false;
  bool m_serviceAttributesHasBeenSet = false;
  bool m_sliHasBeenSet = false;
  bool m_objectiveHasBeenSet = false;
  bool m_revisionHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_sloArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
