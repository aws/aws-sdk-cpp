/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/socialmessaging/SocialMessaging_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SocialMessaging {
namespace Model {

/**
 * <p>The details of your WhatsApp phone number.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/socialmessaging-2024-01-01/WhatsAppPhoneNumberDetail">AWS
 * API Reference</a></p>
 */
class WhatsAppPhoneNumberDetail {
 public:
  AWS_SOCIALMESSAGING_API WhatsAppPhoneNumberDetail() = default;
  AWS_SOCIALMESSAGING_API WhatsAppPhoneNumberDetail(Aws::Utils::Json::JsonView jsonValue);
  AWS_SOCIALMESSAGING_API WhatsAppPhoneNumberDetail& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SOCIALMESSAGING_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the WhatsApp phone number.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  WhatsAppPhoneNumberDetail& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The phone number for sending WhatsApp.</p>
   */
  inline const Aws::String& GetPhoneNumber() const { return m_phoneNumber; }
  inline bool PhoneNumberHasBeenSet() const { return m_phoneNumberHasBeenSet; }
  template <typename PhoneNumberT = Aws::String>
  void SetPhoneNumber(PhoneNumberT&& value) {
    m_phoneNumberHasBeenSet = true;
    m_phoneNumber = std::forward<PhoneNumberT>(value);
  }
  template <typename PhoneNumberT = Aws::String>
  WhatsAppPhoneNumberDetail& WithPhoneNumber(PhoneNumberT&& value) {
    SetPhoneNumber(std::forward<PhoneNumberT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The phone number ID. Phone number identifiers are formatted as
   * <code>phone-number-id-01234567890123456789012345678901</code>. </p>
   */
  inline const Aws::String& GetPhoneNumberId() const { return m_phoneNumberId; }
  inline bool PhoneNumberIdHasBeenSet() const { return m_phoneNumberIdHasBeenSet; }
  template <typename PhoneNumberIdT = Aws::String>
  void SetPhoneNumberId(PhoneNumberIdT&& value) {
    m_phoneNumberIdHasBeenSet = true;
    m_phoneNumberId = std::forward<PhoneNumberIdT>(value);
  }
  template <typename PhoneNumberIdT = Aws::String>
  WhatsAppPhoneNumberDetail& WithPhoneNumberId(PhoneNumberIdT&& value) {
    SetPhoneNumberId(std::forward<PhoneNumberIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The phone number ID from Meta.</p>
   */
  inline const Aws::String& GetMetaPhoneNumberId() const { return m_metaPhoneNumberId; }
  inline bool MetaPhoneNumberIdHasBeenSet() const { return m_metaPhoneNumberIdHasBeenSet; }
  template <typename MetaPhoneNumberIdT = Aws::String>
  void SetMetaPhoneNumberId(MetaPhoneNumberIdT&& value) {
    m_metaPhoneNumberIdHasBeenSet = true;
    m_metaPhoneNumberId = std::forward<MetaPhoneNumberIdT>(value);
  }
  template <typename MetaPhoneNumberIdT = Aws::String>
  WhatsAppPhoneNumberDetail& WithMetaPhoneNumberId(MetaPhoneNumberIdT&& value) {
    SetMetaPhoneNumberId(std::forward<MetaPhoneNumberIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display name for this phone number.</p>
   */
  inline const Aws::String& GetDisplayPhoneNumberName() const { return m_displayPhoneNumberName; }
  inline bool DisplayPhoneNumberNameHasBeenSet() const { return m_displayPhoneNumberNameHasBeenSet; }
  template <typename DisplayPhoneNumberNameT = Aws::String>
  void SetDisplayPhoneNumberName(DisplayPhoneNumberNameT&& value) {
    m_displayPhoneNumberNameHasBeenSet = true;
    m_displayPhoneNumberName = std::forward<DisplayPhoneNumberNameT>(value);
  }
  template <typename DisplayPhoneNumberNameT = Aws::String>
  WhatsAppPhoneNumberDetail& WithDisplayPhoneNumberName(DisplayPhoneNumberNameT&& value) {
    SetDisplayPhoneNumberName(std::forward<DisplayPhoneNumberNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The phone number that appears in the recipients display.</p>
   */
  inline const Aws::String& GetDisplayPhoneNumber() const { return m_displayPhoneNumber; }
  inline bool DisplayPhoneNumberHasBeenSet() const { return m_displayPhoneNumberHasBeenSet; }
  template <typename DisplayPhoneNumberT = Aws::String>
  void SetDisplayPhoneNumber(DisplayPhoneNumberT&& value) {
    m_displayPhoneNumberHasBeenSet = true;
    m_displayPhoneNumber = std::forward<DisplayPhoneNumberT>(value);
  }
  template <typename DisplayPhoneNumberT = Aws::String>
  WhatsAppPhoneNumberDetail& WithDisplayPhoneNumber(DisplayPhoneNumberT&& value) {
    SetDisplayPhoneNumber(std::forward<DisplayPhoneNumberT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The quality rating of the phone number.</p>
   */
  inline const Aws::String& GetQualityRating() const { return m_qualityRating; }
  inline bool QualityRatingHasBeenSet() const { return m_qualityRatingHasBeenSet; }
  template <typename QualityRatingT = Aws::String>
  void SetQualityRating(QualityRatingT&& value) {
    m_qualityRatingHasBeenSet = true;
    m_qualityRating = std::forward<QualityRatingT>(value);
  }
  template <typename QualityRatingT = Aws::String>
  WhatsAppPhoneNumberDetail& WithQualityRating(QualityRatingT&& value) {
    SetQualityRating(std::forward<QualityRatingT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The geographic region where the WhatsApp phone number's data is stored and
   * processed.</p>
   */
  inline const Aws::String& GetDataLocalizationRegion() const { return m_dataLocalizationRegion; }
  inline bool DataLocalizationRegionHasBeenSet() const { return m_dataLocalizationRegionHasBeenSet; }
  template <typename DataLocalizationRegionT = Aws::String>
  void SetDataLocalizationRegion(DataLocalizationRegionT&& value) {
    m_dataLocalizationRegionHasBeenSet = true;
    m_dataLocalizationRegion = std::forward<DataLocalizationRegionT>(value);
  }
  template <typename DataLocalizationRegionT = Aws::String>
  WhatsAppPhoneNumberDetail& WithDataLocalizationRegion(DataLocalizationRegionT&& value) {
    SetDataLocalizationRegion(std::forward<DataLocalizationRegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The business username of the phone number. Omitted when the phone number has
   * no username.</p>
   */
  inline const Aws::String& GetUsername() const { return m_username; }
  inline bool UsernameHasBeenSet() const { return m_usernameHasBeenSet; }
  template <typename UsernameT = Aws::String>
  void SetUsername(UsernameT&& value) {
    m_usernameHasBeenSet = true;
    m_username = std::forward<UsernameT>(value);
  }
  template <typename UsernameT = Aws::String>
  WhatsAppPhoneNumberDetail& WithUsername(UsernameT&& value) {
    SetUsername(std::forward<UsernameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the phone number's username: <code>approved</code> or
   * <code>reserved</code>. Omitted when the phone number has no username.</p>
   */
  inline const Aws::String& GetUsernameStatus() const { return m_usernameStatus; }
  inline bool UsernameStatusHasBeenSet() const { return m_usernameStatusHasBeenSet; }
  template <typename UsernameStatusT = Aws::String>
  void SetUsernameStatus(UsernameStatusT&& value) {
    m_usernameStatusHasBeenSet = true;
    m_usernameStatus = std::forward<UsernameStatusT>(value);
  }
  template <typename UsernameStatusT = Aws::String>
  WhatsAppPhoneNumberDetail& WithUsernameStatus(UsernameStatusT&& value) {
    SetUsernameStatus(std::forward<UsernameStatusT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_arn;

  Aws::String m_phoneNumber;

  Aws::String m_phoneNumberId;

  Aws::String m_metaPhoneNumberId;

  Aws::String m_displayPhoneNumberName;

  Aws::String m_displayPhoneNumber;

  Aws::String m_qualityRating;

  Aws::String m_dataLocalizationRegion;

  Aws::String m_username;

  Aws::String m_usernameStatus;
  bool m_arnHasBeenSet = false;
  bool m_phoneNumberHasBeenSet = false;
  bool m_phoneNumberIdHasBeenSet = false;
  bool m_metaPhoneNumberIdHasBeenSet = false;
  bool m_displayPhoneNumberNameHasBeenSet = false;
  bool m_displayPhoneNumberHasBeenSet = false;
  bool m_qualityRatingHasBeenSet = false;
  bool m_dataLocalizationRegionHasBeenSet = false;
  bool m_usernameHasBeenSet = false;
  bool m_usernameStatusHasBeenSet = false;
};

}  // namespace Model
}  // namespace SocialMessaging
}  // namespace Aws
