/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/ReservedCapacityInstanceType.h>
#include <aws/sagemaker/model/ReservedCapacityType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>Details about a reserved capacity offering for a training plan offering.</p>
 * <p>For more information about how to reserve GPU capacity for your SageMaker
 * HyperPod clusters using Amazon SageMaker Training Plan, see <code> <a
 * href="https://docs.aws.amazon.com/sagemaker/latest/APIReference/API_CreateTrainingPlan.html">CreateTrainingPlan</a>
 * </code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/ReservedCapacityOffering">AWS
 * API Reference</a></p>
 */
class ReservedCapacityOffering {
 public:
  AWS_SAGEMAKER_API ReservedCapacityOffering() = default;
  AWS_SAGEMAKER_API ReservedCapacityOffering(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API ReservedCapacityOffering& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of reserved capacity offering.</p>
   */
  inline ReservedCapacityType GetReservedCapacityType() const { return m_reservedCapacityType; }
  inline bool ReservedCapacityTypeHasBeenSet() const { return m_reservedCapacityTypeHasBeenSet; }
  inline void SetReservedCapacityType(ReservedCapacityType value) {
    m_reservedCapacityTypeHasBeenSet = true;
    m_reservedCapacityType = value;
  }
  inline ReservedCapacityOffering& WithReservedCapacityType(ReservedCapacityType value) {
    SetReservedCapacityType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of UltraServer included in this reserved capacity offering, such as
   * ml.u-p6e-gb200x72.</p>
   */
  inline const Aws::String& GetUltraServerType() const { return m_ultraServerType; }
  inline bool UltraServerTypeHasBeenSet() const { return m_ultraServerTypeHasBeenSet; }
  template <typename UltraServerTypeT = Aws::String>
  void SetUltraServerType(UltraServerTypeT&& value) {
    m_ultraServerTypeHasBeenSet = true;
    m_ultraServerType = std::forward<UltraServerTypeT>(value);
  }
  template <typename UltraServerTypeT = Aws::String>
  ReservedCapacityOffering& WithUltraServerType(UltraServerTypeT&& value) {
    SetUltraServerType(std::forward<UltraServerTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of UltraServers included in this reserved capacity offering.</p>
   */
  inline int GetUltraServerCount() const { return m_ultraServerCount; }
  inline bool UltraServerCountHasBeenSet() const { return m_ultraServerCountHasBeenSet; }
  inline void SetUltraServerCount(int value) {
    m_ultraServerCountHasBeenSet = true;
    m_ultraServerCount = value;
  }
  inline ReservedCapacityOffering& WithUltraServerCount(int value) {
    SetUltraServerCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The instance type for the reserved capacity offering.</p>
   */
  inline ReservedCapacityInstanceType GetInstanceType() const { return m_instanceType; }
  inline bool InstanceTypeHasBeenSet() const { return m_instanceTypeHasBeenSet; }
  inline void SetInstanceType(ReservedCapacityInstanceType value) {
    m_instanceTypeHasBeenSet = true;
    m_instanceType = value;
  }
  inline ReservedCapacityOffering& WithInstanceType(ReservedCapacityInstanceType value) {
    SetInstanceType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of instances in the reserved capacity offering.</p>
   */
  inline int GetInstanceCount() const { return m_instanceCount; }
  inline bool InstanceCountHasBeenSet() const { return m_instanceCountHasBeenSet; }
  inline void SetInstanceCount(int value) {
    m_instanceCountHasBeenSet = true;
    m_instanceCount = value;
  }
  inline ReservedCapacityOffering& WithInstanceCount(int value) {
    SetInstanceCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The availability zone for the reserved capacity offering.</p>
   */
  inline const Aws::String& GetAvailabilityZone() const { return m_availabilityZone; }
  inline bool AvailabilityZoneHasBeenSet() const { return m_availabilityZoneHasBeenSet; }
  template <typename AvailabilityZoneT = Aws::String>
  void SetAvailabilityZone(AvailabilityZoneT&& value) {
    m_availabilityZoneHasBeenSet = true;
    m_availabilityZone = std::forward<AvailabilityZoneT>(value);
  }
  template <typename AvailabilityZoneT = Aws::String>
  ReservedCapacityOffering& WithAvailabilityZone(AvailabilityZoneT&& value) {
    SetAvailabilityZone(std::forward<AvailabilityZoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Availability Zone for the reserved capacity offering, for
   * example <code>usw2-az1</code>.</p>
   */
  inline const Aws::String& GetAvailabilityZoneId() const { return m_availabilityZoneId; }
  inline bool AvailabilityZoneIdHasBeenSet() const { return m_availabilityZoneIdHasBeenSet; }
  template <typename AvailabilityZoneIdT = Aws::String>
  void SetAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    m_availabilityZoneIdHasBeenSet = true;
    m_availabilityZoneId = std::forward<AvailabilityZoneIdT>(value);
  }
  template <typename AvailabilityZoneIdT = Aws::String>
  ReservedCapacityOffering& WithAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    SetAvailabilityZoneId(std::forward<AvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of whole hours in the total duration for this reserved capacity
   * offering.</p>
   */
  inline long long GetDurationHours() const { return m_durationHours; }
  inline bool DurationHoursHasBeenSet() const { return m_durationHoursHasBeenSet; }
  inline void SetDurationHours(long long value) {
    m_durationHoursHasBeenSet = true;
    m_durationHours = value;
  }
  inline ReservedCapacityOffering& WithDurationHours(long long value) {
    SetDurationHours(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The additional minutes beyond whole hours in the total duration for this
   * reserved capacity offering.</p>
   */
  inline long long GetDurationMinutes() const { return m_durationMinutes; }
  inline bool DurationMinutesHasBeenSet() const { return m_durationMinutesHasBeenSet; }
  inline void SetDurationMinutes(long long value) {
    m_durationMinutesHasBeenSet = true;
    m_durationMinutes = value;
  }
  inline ReservedCapacityOffering& WithDurationMinutes(long long value) {
    SetDurationMinutes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The start time of the reserved capacity offering.</p>
   */
  inline const Aws::Utils::DateTime& GetStartTime() const { return m_startTime; }
  inline bool StartTimeHasBeenSet() const { return m_startTimeHasBeenSet; }
  template <typename StartTimeT = Aws::Utils::DateTime>
  void SetStartTime(StartTimeT&& value) {
    m_startTimeHasBeenSet = true;
    m_startTime = std::forward<StartTimeT>(value);
  }
  template <typename StartTimeT = Aws::Utils::DateTime>
  ReservedCapacityOffering& WithStartTime(StartTimeT&& value) {
    SetStartTime(std::forward<StartTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The end time of the reserved capacity offering.</p>
   */
  inline const Aws::Utils::DateTime& GetEndTime() const { return m_endTime; }
  inline bool EndTimeHasBeenSet() const { return m_endTimeHasBeenSet; }
  template <typename EndTimeT = Aws::Utils::DateTime>
  void SetEndTime(EndTimeT&& value) {
    m_endTimeHasBeenSet = true;
    m_endTime = std::forward<EndTimeT>(value);
  }
  template <typename EndTimeT = Aws::Utils::DateTime>
  ReservedCapacityOffering& WithEndTime(EndTimeT&& value) {
    SetEndTime(std::forward<EndTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The start time of the extension for the reserved capacity offering.</p>
   */
  inline const Aws::Utils::DateTime& GetExtensionStartTime() const { return m_extensionStartTime; }
  inline bool ExtensionStartTimeHasBeenSet() const { return m_extensionStartTimeHasBeenSet; }
  template <typename ExtensionStartTimeT = Aws::Utils::DateTime>
  void SetExtensionStartTime(ExtensionStartTimeT&& value) {
    m_extensionStartTimeHasBeenSet = true;
    m_extensionStartTime = std::forward<ExtensionStartTimeT>(value);
  }
  template <typename ExtensionStartTimeT = Aws::Utils::DateTime>
  ReservedCapacityOffering& WithExtensionStartTime(ExtensionStartTimeT&& value) {
    SetExtensionStartTime(std::forward<ExtensionStartTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The end time of the extension for the reserved capacity offering.</p>
   */
  inline const Aws::Utils::DateTime& GetExtensionEndTime() const { return m_extensionEndTime; }
  inline bool ExtensionEndTimeHasBeenSet() const { return m_extensionEndTimeHasBeenSet; }
  template <typename ExtensionEndTimeT = Aws::Utils::DateTime>
  void SetExtensionEndTime(ExtensionEndTimeT&& value) {
    m_extensionEndTimeHasBeenSet = true;
    m_extensionEndTime = std::forward<ExtensionEndTimeT>(value);
  }
  template <typename ExtensionEndTimeT = Aws::Utils::DateTime>
  ReservedCapacityOffering& WithExtensionEndTime(ExtensionEndTimeT&& value) {
    SetExtensionEndTime(std::forward<ExtensionEndTimeT>(value));
    return *this;
  }
  ///@}
 private:
  ReservedCapacityType m_reservedCapacityType{ReservedCapacityType::NOT_SET};

  Aws::String m_ultraServerType;

  int m_ultraServerCount{0};

  ReservedCapacityInstanceType m_instanceType{ReservedCapacityInstanceType::NOT_SET};

  int m_instanceCount{0};

  Aws::String m_availabilityZone;

  Aws::String m_availabilityZoneId;

  long long m_durationHours{0};

  long long m_durationMinutes{0};

  Aws::Utils::DateTime m_startTime{};

  Aws::Utils::DateTime m_endTime{};

  Aws::Utils::DateTime m_extensionStartTime{};

  Aws::Utils::DateTime m_extensionEndTime{};
  bool m_reservedCapacityTypeHasBeenSet = false;
  bool m_ultraServerTypeHasBeenSet = false;
  bool m_ultraServerCountHasBeenSet = false;
  bool m_instanceTypeHasBeenSet = false;
  bool m_instanceCountHasBeenSet = false;
  bool m_availabilityZoneHasBeenSet = false;
  bool m_availabilityZoneIdHasBeenSet = false;
  bool m_durationHoursHasBeenSet = false;
  bool m_durationMinutesHasBeenSet = false;
  bool m_startTimeHasBeenSet = false;
  bool m_endTimeHasBeenSet = false;
  bool m_extensionStartTimeHasBeenSet = false;
  bool m_extensionEndTimeHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
