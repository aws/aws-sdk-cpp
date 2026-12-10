/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/socialmessaging/model/WhatsAppPhoneNumberDetail.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SocialMessaging {
namespace Model {

WhatsAppPhoneNumberDetail::WhatsAppPhoneNumberDetail(JsonView jsonValue) { *this = jsonValue; }

WhatsAppPhoneNumberDetail& WhatsAppPhoneNumberDetail::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("arn")) {
    m_arn = jsonValue.GetString("arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("phoneNumber")) {
    m_phoneNumber = jsonValue.GetString("phoneNumber");
    m_phoneNumberHasBeenSet = true;
  }
  if (jsonValue.ValueExists("phoneNumberId")) {
    m_phoneNumberId = jsonValue.GetString("phoneNumberId");
    m_phoneNumberIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("metaPhoneNumberId")) {
    m_metaPhoneNumberId = jsonValue.GetString("metaPhoneNumberId");
    m_metaPhoneNumberIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("displayPhoneNumberName")) {
    m_displayPhoneNumberName = jsonValue.GetString("displayPhoneNumberName");
    m_displayPhoneNumberNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("displayPhoneNumber")) {
    m_displayPhoneNumber = jsonValue.GetString("displayPhoneNumber");
    m_displayPhoneNumberHasBeenSet = true;
  }
  if (jsonValue.ValueExists("qualityRating")) {
    m_qualityRating = jsonValue.GetString("qualityRating");
    m_qualityRatingHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dataLocalizationRegion")) {
    m_dataLocalizationRegion = jsonValue.GetString("dataLocalizationRegion");
    m_dataLocalizationRegionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("username")) {
    m_username = jsonValue.GetString("username");
    m_usernameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("usernameStatus")) {
    m_usernameStatus = jsonValue.GetString("usernameStatus");
    m_usernameStatusHasBeenSet = true;
  }
  return *this;
}

JsonValue WhatsAppPhoneNumberDetail::Jsonize() const {
  JsonValue payload;

  if (m_arnHasBeenSet) {
    payload.WithString("arn", m_arn);
  }

  if (m_phoneNumberHasBeenSet) {
    payload.WithString("phoneNumber", m_phoneNumber);
  }

  if (m_phoneNumberIdHasBeenSet) {
    payload.WithString("phoneNumberId", m_phoneNumberId);
  }

  if (m_metaPhoneNumberIdHasBeenSet) {
    payload.WithString("metaPhoneNumberId", m_metaPhoneNumberId);
  }

  if (m_displayPhoneNumberNameHasBeenSet) {
    payload.WithString("displayPhoneNumberName", m_displayPhoneNumberName);
  }

  if (m_displayPhoneNumberHasBeenSet) {
    payload.WithString("displayPhoneNumber", m_displayPhoneNumber);
  }

  if (m_qualityRatingHasBeenSet) {
    payload.WithString("qualityRating", m_qualityRating);
  }

  if (m_dataLocalizationRegionHasBeenSet) {
    payload.WithString("dataLocalizationRegion", m_dataLocalizationRegion);
  }

  if (m_usernameHasBeenSet) {
    payload.WithString("username", m_username);
  }

  if (m_usernameStatusHasBeenSet) {
    payload.WithString("usernameStatus", m_usernameStatus);
  }

  return payload;
}

}  // namespace Model
}  // namespace SocialMessaging
}  // namespace Aws
