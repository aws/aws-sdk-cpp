/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/ServiceScoreEvent.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

ServiceScoreEvent::ServiceScoreEvent(JsonView jsonValue) { *this = jsonValue; }

ServiceScoreEvent& ServiceScoreEvent::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("eventId")) {
    m_eventId = jsonValue.GetString("eventId");
    m_eventIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("timestamp")) {
    m_timestamp = jsonValue.GetDouble("timestamp");
    m_timestampHasBeenSet = true;
  }
  if (jsonValue.ValueExists("serviceArn")) {
    m_serviceArn = jsonValue.GetString("serviceArn");
    m_serviceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("eventType")) {
    m_eventType = ServiceScoreEventTypeMapper::GetServiceScoreEventTypeForName(jsonValue.GetString("eventType"));
    m_eventTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("oldScore")) {
    m_oldScore = jsonValue.GetDouble("oldScore");
    m_oldScoreHasBeenSet = true;
  }
  if (jsonValue.ValueExists("newScore")) {
    m_newScore = jsonValue.GetDouble("newScore");
    m_newScoreHasBeenSet = true;
  }
  if (jsonValue.ValueExists("band")) {
    m_band = ScoreBandMapper::GetScoreBandForName(jsonValue.GetString("band"));
    m_bandHasBeenSet = true;
  }
  if (jsonValue.ValueExists("eventDetails")) {
    m_eventDetails = jsonValue.GetObject("eventDetails");
    m_eventDetailsHasBeenSet = true;
  }
  return *this;
}

JsonValue ServiceScoreEvent::Jsonize() const {
  JsonValue payload;

  if (m_eventIdHasBeenSet) {
    payload.WithString("eventId", m_eventId);
  }

  if (m_timestampHasBeenSet) {
    payload.WithDouble("timestamp", m_timestamp.SecondsWithMSPrecision());
  }

  if (m_serviceArnHasBeenSet) {
    payload.WithString("serviceArn", m_serviceArn);
  }

  if (m_eventTypeHasBeenSet) {
    payload.WithString("eventType", ServiceScoreEventTypeMapper::GetNameForServiceScoreEventType(m_eventType));
  }

  if (m_oldScoreHasBeenSet) {
    payload.WithDouble("oldScore", m_oldScore);
  }

  if (m_newScoreHasBeenSet) {
    payload.WithDouble("newScore", m_newScore);
  }

  if (m_bandHasBeenSet) {
    payload.WithString("band", ScoreBandMapper::GetNameForScoreBand(m_band));
  }

  if (m_eventDetailsHasBeenSet) {
    payload.WithObject("eventDetails", m_eventDetails.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
