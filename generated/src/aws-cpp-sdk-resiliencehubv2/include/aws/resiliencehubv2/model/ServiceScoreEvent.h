/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/ScoreBand.h>
#include <aws/resiliencehubv2/model/ServiceScoreEventDetails.h>
#include <aws/resiliencehubv2/model/ServiceScoreEventType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace resiliencehubv2 {
namespace Model {

/**
 * <p>Contains a change in the resilience score of a service and its
 * cause.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ServiceScoreEvent">AWS
 * API Reference</a></p>
 */
class ServiceScoreEvent {
 public:
  AWS_RESILIENCEHUBV2_API ServiceScoreEvent() = default;
  AWS_RESILIENCEHUBV2_API ServiceScoreEvent(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API ServiceScoreEvent& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The unique identifier of the event.</p>
   */
  inline const Aws::String& GetEventId() const { return m_eventId; }
  inline bool EventIdHasBeenSet() const { return m_eventIdHasBeenSet; }
  template <typename EventIdT = Aws::String>
  void SetEventId(EventIdT&& value) {
    m_eventIdHasBeenSet = true;
    m_eventId = std::forward<EventIdT>(value);
  }
  template <typename EventIdT = Aws::String>
  ServiceScoreEvent& WithEventId(EventIdT&& value) {
    SetEventId(std::forward<EventIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp of the event.</p>
   */
  inline const Aws::Utils::DateTime& GetTimestamp() const { return m_timestamp; }
  inline bool TimestampHasBeenSet() const { return m_timestampHasBeenSet; }
  template <typename TimestampT = Aws::Utils::DateTime>
  void SetTimestamp(TimestampT&& value) {
    m_timestampHasBeenSet = true;
    m_timestamp = std::forward<TimestampT>(value);
  }
  template <typename TimestampT = Aws::Utils::DateTime>
  ServiceScoreEvent& WithTimestamp(TimestampT&& value) {
    SetTimestamp(std::forward<TimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the service the event belongs to.</p>
   */
  inline const Aws::String& GetServiceArn() const { return m_serviceArn; }
  inline bool ServiceArnHasBeenSet() const { return m_serviceArnHasBeenSet; }
  template <typename ServiceArnT = Aws::String>
  void SetServiceArn(ServiceArnT&& value) {
    m_serviceArnHasBeenSet = true;
    m_serviceArn = std::forward<ServiceArnT>(value);
  }
  template <typename ServiceArnT = Aws::String>
  ServiceScoreEvent& WithServiceArn(ServiceArnT&& value) {
    SetServiceArn(std::forward<ServiceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the event.</p>
   */
  inline ServiceScoreEventType GetEventType() const { return m_eventType; }
  inline bool EventTypeHasBeenSet() const { return m_eventTypeHasBeenSet; }
  inline void SetEventType(ServiceScoreEventType value) {
    m_eventTypeHasBeenSet = true;
    m_eventType = value;
  }
  inline ServiceScoreEvent& WithEventType(ServiceScoreEventType value) {
    SetEventType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The score of the service before the change.</p>
   */
  inline double GetOldScore() const { return m_oldScore; }
  inline bool OldScoreHasBeenSet() const { return m_oldScoreHasBeenSet; }
  inline void SetOldScore(double value) {
    m_oldScoreHasBeenSet = true;
    m_oldScore = value;
  }
  inline ServiceScoreEvent& WithOldScore(double value) {
    SetOldScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The score of the service after the change.</p>
   */
  inline double GetNewScore() const { return m_newScore; }
  inline bool NewScoreHasBeenSet() const { return m_newScoreHasBeenSet; }
  inline void SetNewScore(double value) {
    m_newScoreHasBeenSet = true;
    m_newScore = value;
  }
  inline ServiceScoreEvent& WithNewScore(double value) {
    SetNewScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The band of the score after the change.</p>
   */
  inline ScoreBand GetBand() const { return m_band; }
  inline bool BandHasBeenSet() const { return m_bandHasBeenSet; }
  inline void SetBand(ScoreBand value) {
    m_bandHasBeenSet = true;
    m_band = value;
  }
  inline ServiceScoreEvent& WithBand(ScoreBand value) {
    SetBand(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The title and description of the event.</p>
   */
  inline const ServiceScoreEventDetails& GetEventDetails() const { return m_eventDetails; }
  inline bool EventDetailsHasBeenSet() const { return m_eventDetailsHasBeenSet; }
  template <typename EventDetailsT = ServiceScoreEventDetails>
  void SetEventDetails(EventDetailsT&& value) {
    m_eventDetailsHasBeenSet = true;
    m_eventDetails = std::forward<EventDetailsT>(value);
  }
  template <typename EventDetailsT = ServiceScoreEventDetails>
  ServiceScoreEvent& WithEventDetails(EventDetailsT&& value) {
    SetEventDetails(std::forward<EventDetailsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_eventId;

  Aws::Utils::DateTime m_timestamp{};

  Aws::String m_serviceArn;

  ServiceScoreEventType m_eventType{ServiceScoreEventType::NOT_SET};

  double m_oldScore{0.0};

  double m_newScore{0.0};

  ScoreBand m_band{ScoreBand::NOT_SET};

  ServiceScoreEventDetails m_eventDetails;
  bool m_eventIdHasBeenSet = false;
  bool m_timestampHasBeenSet = false;
  bool m_serviceArnHasBeenSet = false;
  bool m_eventTypeHasBeenSet = false;
  bool m_oldScoreHasBeenSet = false;
  bool m_newScoreHasBeenSet = false;
  bool m_bandHasBeenSet = false;
  bool m_eventDetailsHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
