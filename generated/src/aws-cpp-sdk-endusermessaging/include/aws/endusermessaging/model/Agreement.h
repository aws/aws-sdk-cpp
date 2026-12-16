/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/endusermessaging/EndUserMessaging_EXPORTS.h>
#include <aws/endusermessaging/model/AgreementStatus.h>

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
 * <p>Describes an agreement, such as the terms for a feature.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/endusermessaging-2026-09-21/Agreement">AWS
 * API Reference</a></p>
 */
class Agreement {
 public:
  AWS_ENDUSERMESSAGING_API Agreement() = default;
  AWS_ENDUSERMESSAGING_API Agreement(Aws::Utils::Json::JsonView jsonValue);
  AWS_ENDUSERMESSAGING_API Agreement& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ENDUSERMESSAGING_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the agreement.</p>
   */
  inline const Aws::String& GetAgreementName() const { return m_agreementName; }
  inline bool AgreementNameHasBeenSet() const { return m_agreementNameHasBeenSet; }
  template <typename AgreementNameT = Aws::String>
  void SetAgreementName(AgreementNameT&& value) {
    m_agreementNameHasBeenSet = true;
    m_agreementName = std::forward<AgreementNameT>(value);
  }
  template <typename AgreementNameT = Aws::String>
  Agreement& WithAgreementName(AgreementNameT&& value) {
    SetAgreementName(std::forward<AgreementNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the agreement.</p>
   */
  inline const Aws::String& GetAgreementVersion() const { return m_agreementVersion; }
  inline bool AgreementVersionHasBeenSet() const { return m_agreementVersionHasBeenSet; }
  template <typename AgreementVersionT = Aws::String>
  void SetAgreementVersion(AgreementVersionT&& value) {
    m_agreementVersionHasBeenSet = true;
    m_agreementVersion = std::forward<AgreementVersionT>(value);
  }
  template <typename AgreementVersionT = Aws::String>
  Agreement& WithAgreementVersion(AgreementVersionT&& value) {
    SetAgreementVersion(std::forward<AgreementVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A presigned URL for the agreement document. The URL expires after 1 hour. The
   * response includes it only when you request the document, for example with
   * GetAgreement.</p>
   */
  inline const Aws::String& GetAgreementUrl() const { return m_agreementUrl; }
  inline bool AgreementUrlHasBeenSet() const { return m_agreementUrlHasBeenSet; }
  template <typename AgreementUrlT = Aws::String>
  void SetAgreementUrl(AgreementUrlT&& value) {
    m_agreementUrlHasBeenSet = true;
    m_agreementUrl = std::forward<AgreementUrlT>(value);
  }
  template <typename AgreementUrlT = Aws::String>
  Agreement& WithAgreementUrl(AgreementUrlT&& value) {
    SetAgreementUrl(std::forward<AgreementUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the agreement: ACTIVE, INACTIVE, or ARCHIVED.</p>
   */
  inline AgreementStatus GetAgreementStatus() const { return m_agreementStatus; }
  inline bool AgreementStatusHasBeenSet() const { return m_agreementStatusHasBeenSet; }
  inline void SetAgreementStatus(AgreementStatus value) {
    m_agreementStatusHasBeenSet = true;
    m_agreementStatus = value;
  }
  inline Agreement& WithAgreementStatus(AgreementStatus value) {
    SetAgreementStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the agreement was archived.</p>
   */
  inline const Aws::Utils::DateTime& GetArchivedAt() const { return m_archivedAt; }
  inline bool ArchivedAtHasBeenSet() const { return m_archivedAtHasBeenSet; }
  template <typename ArchivedAtT = Aws::Utils::DateTime>
  void SetArchivedAt(ArchivedAtT&& value) {
    m_archivedAtHasBeenSet = true;
    m_archivedAt = std::forward<ArchivedAtT>(value);
  }
  template <typename ArchivedAtT = Aws::Utils::DateTime>
  Agreement& WithArchivedAt(ArchivedAtT&& value) {
    SetArchivedAt(std::forward<ArchivedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the agreement takes effect.</p>
   */
  inline const Aws::Utils::DateTime& GetEffectiveAt() const { return m_effectiveAt; }
  inline bool EffectiveAtHasBeenSet() const { return m_effectiveAtHasBeenSet; }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  void SetEffectiveAt(EffectiveAtT&& value) {
    m_effectiveAtHasBeenSet = true;
    m_effectiveAt = std::forward<EffectiveAtT>(value);
  }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  Agreement& WithEffectiveAt(EffectiveAtT&& value) {
    SetEffectiveAt(std::forward<EffectiveAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the agreement expires.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  inline bool ExpiresAtHasBeenSet() const { return m_expiresAtHasBeenSet; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  Agreement& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agreementName;

  Aws::String m_agreementVersion;

  Aws::String m_agreementUrl;

  AgreementStatus m_agreementStatus{AgreementStatus::NOT_SET};

  Aws::Utils::DateTime m_archivedAt{};

  Aws::Utils::DateTime m_effectiveAt{};

  Aws::Utils::DateTime m_expiresAt{};
  bool m_agreementNameHasBeenSet = false;
  bool m_agreementVersionHasBeenSet = false;
  bool m_agreementUrlHasBeenSet = false;
  bool m_agreementStatusHasBeenSet = false;
  bool m_archivedAtHasBeenSet = false;
  bool m_effectiveAtHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
