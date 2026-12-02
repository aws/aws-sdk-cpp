/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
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
 * <p>A summary of an SLO, returned by ListOmniSlos. It omits the definition; use
 * GetOmniSlo for it.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/OmniSloSummary">AWS
 * API Reference</a></p>
 */
class OmniSloSummary {
 public:
  AWS_CLOUDWATCHOMNI_API OmniSloSummary() = default;
  AWS_CLOUDWATCHOMNI_API OmniSloSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API OmniSloSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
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
  OmniSloSummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The stable identifier of the SLO.</p>
   */
  inline const Aws::String& GetSloId() const { return m_sloId; }
  inline bool SloIdHasBeenSet() const { return m_sloIdHasBeenSet; }
  template <typename SloIdT = Aws::String>
  void SetSloId(SloIdT&& value) {
    m_sloIdHasBeenSet = true;
    m_sloId = std::forward<SloIdT>(value);
  }
  template <typename SloIdT = Aws::String>
  OmniSloSummary& WithSloId(SloIdT&& value) {
    SetSloId(std::forward<SloIdT>(value));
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
  OmniSloSummary& WithSpaceId(SpaceIdT&& value) {
    SetSpaceId(std::forward<SpaceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The service the SLO is about. Absent when the SLO has none.</p>
   */
  inline const SloServiceAttributes& GetServiceAttributes() const { return m_serviceAttributes; }
  inline bool ServiceAttributesHasBeenSet() const { return m_serviceAttributesHasBeenSet; }
  template <typename ServiceAttributesT = SloServiceAttributes>
  void SetServiceAttributes(ServiceAttributesT&& value) {
    m_serviceAttributesHasBeenSet = true;
    m_serviceAttributes = std::forward<ServiceAttributesT>(value);
  }
  template <typename ServiceAttributesT = SloServiceAttributes>
  OmniSloSummary& WithServiceAttributes(ServiceAttributesT&& value) {
    SetServiceAttributes(std::forward<ServiceAttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The target, warning ratio and time window of the SLO, so a list page can show
   * them without a GetOmniSlo per item.</p>
   */
  inline const SloObjective& GetObjective() const { return m_objective; }
  inline bool ObjectiveHasBeenSet() const { return m_objectiveHasBeenSet; }
  template <typename ObjectiveT = SloObjective>
  void SetObjective(ObjectiveT&& value) {
    m_objectiveHasBeenSet = true;
    m_objective = std::forward<ObjectiveT>(value);
  }
  template <typename ObjectiveT = SloObjective>
  OmniSloSummary& WithObjective(ObjectiveT&& value) {
    SetObjective(std::forward<ObjectiveT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current state of the SLO. Absent when the SLO has not been evaluated
   * yet.</p>
   */
  inline const SloStateInfo& GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  template <typename StateT = SloStateInfo>
  void SetState(StateT&& value) {
    m_stateHasBeenSet = true;
    m_state = std::forward<StateT>(value);
  }
  template <typename StateT = SloStateInfo>
  OmniSloSummary& WithState(StateT&& value) {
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
  OmniSloSummary& WithUpdatedAt(UpdatedAtT&& value) {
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
  OmniSloSummary& WithSloArn(SloArnT&& value) {
    SetSloArn(std::forward<SloArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_sloId;

  Aws::String m_spaceId;

  SloServiceAttributes m_serviceAttributes;

  SloObjective m_objective;

  SloStateInfo m_state;

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_sloArn;
  bool m_nameHasBeenSet = false;
  bool m_sloIdHasBeenSet = false;
  bool m_spaceIdHasBeenSet = false;
  bool m_serviceAttributesHasBeenSet = false;
  bool m_objectiveHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_sloArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
