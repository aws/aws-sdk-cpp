/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/EmailAddressValidationConfidenceVerdictThreshold.h>
#include <aws/sesv2/model/FeatureStatus.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {

/**
 * <p>An object that defines the email address validation options for a contact
 * list import job.</p> <p>When validation is enabled, Amazon SES doesn't import a
 * contact whose email address is on the account-level suppression list, or whose
 * email address validation confidence is below
 * <code>ConfidenceVerdictThreshold</code>. Each contact that isn't imported is
 * counted in <code>FailedRecordsCount</code> and listed, with the reason, in the
 * failed records file of the import job.</p> <p>To create an import job with
 * validation enabled, you need permission for
 * <code>ses:GetEmailAddressInsights</code> and
 * <code>ses:GetSuppressedDestination</code>, in addition to
 * <code>ses:CreateImportJob</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/EmailAddressValidation">AWS
 * API Reference</a></p>
 */
class EmailAddressValidation {
 public:
  AWS_SESV2_API EmailAddressValidation() = default;
  AWS_SESV2_API EmailAddressValidation(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API EmailAddressValidation& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether Amazon SES validates the email addresses of the import job.
   * If the value is <code>ENABLED</code>, Amazon SES validates each email address
   * before it imports the contact. If the value is <code>DISABLED</code>, Amazon SES
   * imports the contacts without validation and ignores
   * <code>ConfidenceVerdictThreshold</code>.</p>
   */
  inline FeatureStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(FeatureStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline EmailAddressValidation& WithStatus(FeatureStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lowest email address validation confidence for which Amazon SES imports a
   * contact. If you don't specify a value, Amazon SES uses <code>MANAGED</code>.</p>
   */
  inline EmailAddressValidationConfidenceVerdictThreshold GetConfidenceVerdictThreshold() const { return m_confidenceVerdictThreshold; }
  inline bool ConfidenceVerdictThresholdHasBeenSet() const { return m_confidenceVerdictThresholdHasBeenSet; }
  inline void SetConfidenceVerdictThreshold(EmailAddressValidationConfidenceVerdictThreshold value) {
    m_confidenceVerdictThresholdHasBeenSet = true;
    m_confidenceVerdictThreshold = value;
  }
  inline EmailAddressValidation& WithConfidenceVerdictThreshold(EmailAddressValidationConfidenceVerdictThreshold value) {
    SetConfidenceVerdictThreshold(value);
    return *this;
  }
  ///@}
 private:
  FeatureStatus m_status{FeatureStatus::NOT_SET};

  EmailAddressValidationConfidenceVerdictThreshold m_confidenceVerdictThreshold{EmailAddressValidationConfidenceVerdictThreshold::NOT_SET};
  bool m_statusHasBeenSet = false;
  bool m_confidenceVerdictThresholdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
