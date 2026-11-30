/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/bedrock-agentcore/model/CaptureStatus.h>
#include <aws/bedrock-agentcore/model/PaymentIntentAmount.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCore {
namespace Model {

/**
 * <p>A capture of previously-authorized funds against a payment intent. Created by
 * CapturePaymentIntent (FUTURE) or at Authorize (INSTANT).</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/Capture">AWS
 * API Reference</a></p>
 */
class Capture {
 public:
  AWS_BEDROCKAGENTCORE_API Capture() = default;
  AWS_BEDROCKAGENTCORE_API Capture(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Capture& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The AgentCore identifier for this capture.</p>
   */
  inline const Aws::String& GetCaptureId() const { return m_captureId; }
  inline bool CaptureIdHasBeenSet() const { return m_captureIdHasBeenSet; }
  template <typename CaptureIdT = Aws::String>
  void SetCaptureId(CaptureIdT&& value) {
    m_captureIdHasBeenSet = true;
    m_captureId = std::forward<CaptureIdT>(value);
  }
  template <typename CaptureIdT = Aws::String>
  Capture& WithCaptureId(CaptureIdT&& value) {
    SetCaptureId(std::forward<CaptureIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The amount captured.</p>
   */
  inline const PaymentIntentAmount& GetCaptureAmount() const { return m_captureAmount; }
  inline bool CaptureAmountHasBeenSet() const { return m_captureAmountHasBeenSet; }
  template <typename CaptureAmountT = PaymentIntentAmount>
  void SetCaptureAmount(CaptureAmountT&& value) {
    m_captureAmountHasBeenSet = true;
    m_captureAmount = std::forward<CaptureAmountT>(value);
  }
  template <typename CaptureAmountT = PaymentIntentAmount>
  Capture& WithCaptureAmount(CaptureAmountT&& value) {
    SetCaptureAmount(std::forward<CaptureAmountT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of this capture.</p>
   */
  inline CaptureStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(CaptureStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline Capture& WithStatus(CaptureStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The provider capture reference (Stripe the pi/charge, PayPal/Amazon Pay
   * capture id).</p>
   */
  inline const Aws::String& GetPartnerCaptureReference() const { return m_partnerCaptureReference; }
  inline bool PartnerCaptureReferenceHasBeenSet() const { return m_partnerCaptureReferenceHasBeenSet; }
  template <typename PartnerCaptureReferenceT = Aws::String>
  void SetPartnerCaptureReference(PartnerCaptureReferenceT&& value) {
    m_partnerCaptureReferenceHasBeenSet = true;
    m_partnerCaptureReference = std::forward<PartnerCaptureReferenceT>(value);
  }
  template <typename PartnerCaptureReferenceT = Aws::String>
  Capture& WithPartnerCaptureReference(PartnerCaptureReferenceT&& value) {
    SetPartnerCaptureReference(std::forward<PartnerCaptureReferenceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when this capture was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  Capture& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when this capture was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  Capture& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_captureId;

  PaymentIntentAmount m_captureAmount;

  CaptureStatus m_status{CaptureStatus::NOT_SET};

  Aws::String m_partnerCaptureReference;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_captureIdHasBeenSet = false;
  bool m_captureAmountHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_partnerCaptureReferenceHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
