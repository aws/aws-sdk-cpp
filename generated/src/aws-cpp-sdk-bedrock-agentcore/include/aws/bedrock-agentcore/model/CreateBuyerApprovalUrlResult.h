/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCore {
namespace Model {
/**
 * <p>Response structure containing the opaque Buyer Approval URL.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/CreateBuyerApprovalUrlResponse">AWS
 * API Reference</a></p>
 */
class CreateBuyerApprovalUrlResult {
 public:
  AWS_BEDROCKAGENTCORE_API CreateBuyerApprovalUrlResult() = default;
  AWS_BEDROCKAGENTCORE_API CreateBuyerApprovalUrlResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BEDROCKAGENTCORE_API CreateBuyerApprovalUrlResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the payment intent the buyer approval URL is for.</p>
   */
  inline const Aws::String& GetPaymentIntentId() const { return m_paymentIntentId; }
  template <typename PaymentIntentIdT = Aws::String>
  void SetPaymentIntentId(PaymentIntentIdT&& value) {
    m_paymentIntentIdHasBeenSet = true;
    m_paymentIntentId = std::forward<PaymentIntentIdT>(value);
  }
  template <typename PaymentIntentIdT = Aws::String>
  CreateBuyerApprovalUrlResult& WithPaymentIntentId(PaymentIntentIdT&& value) {
    SetPaymentIntentId(std::forward<PaymentIntentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the payment intent that the buyer approves through this
   * URL.</p>
   */
  inline int GetPaymentIntentVersion() const { return m_paymentIntentVersion; }
  inline void SetPaymentIntentVersion(int value) {
    m_paymentIntentVersionHasBeenSet = true;
    m_paymentIntentVersion = value;
  }
  inline CreateBuyerApprovalUrlResult& WithPaymentIntentVersion(int value) {
    SetPaymentIntentVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL that opens buyer approval for the payment intent.</p>
   */
  inline const Aws::String& GetBuyerApprovalUrl() const { return m_buyerApprovalUrl; }
  template <typename BuyerApprovalUrlT = Aws::String>
  void SetBuyerApprovalUrl(BuyerApprovalUrlT&& value) {
    m_buyerApprovalUrlHasBeenSet = true;
    m_buyerApprovalUrl = std::forward<BuyerApprovalUrlT>(value);
  }
  template <typename BuyerApprovalUrlT = Aws::String>
  CreateBuyerApprovalUrlResult& WithBuyerApprovalUrl(BuyerApprovalUrlT&& value) {
    SetBuyerApprovalUrl(std::forward<BuyerApprovalUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Deadline for the first redemption of this URL.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  CreateBuyerApprovalUrlResult& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  CreateBuyerApprovalUrlResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_paymentIntentId;

  int m_paymentIntentVersion{0};

  Aws::String m_buyerApprovalUrl;

  Aws::Utils::DateTime m_expiresAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_paymentIntentIdHasBeenSet = false;
  bool m_paymentIntentVersionHasBeenSet = false;
  bool m_buyerApprovalUrlHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
