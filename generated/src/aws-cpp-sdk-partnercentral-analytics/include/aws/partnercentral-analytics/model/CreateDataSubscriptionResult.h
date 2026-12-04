/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalytics_EXPORTS.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace PartnerCentralAnalytics {
namespace Model {
class CreateDataSubscriptionResult {
 public:
  AWS_PARTNERCENTRALANALYTICS_API CreateDataSubscriptionResult() = default;
  AWS_PARTNERCENTRALANALYTICS_API CreateDataSubscriptionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_PARTNERCENTRALANALYTICS_API CreateDataSubscriptionResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ARN of the created data subscription.</p>
   */
  inline const Aws::String& GetDataSubscriptionIdentifier() const { return m_dataSubscriptionIdentifier; }
  template <typename DataSubscriptionIdentifierT = Aws::String>
  void SetDataSubscriptionIdentifier(DataSubscriptionIdentifierT&& value) {
    m_dataSubscriptionIdentifierHasBeenSet = true;
    m_dataSubscriptionIdentifier = std::forward<DataSubscriptionIdentifierT>(value);
  }
  template <typename DataSubscriptionIdentifierT = Aws::String>
  CreateDataSubscriptionResult& WithDataSubscriptionIdentifier(DataSubscriptionIdentifierT&& value) {
    SetDataSubscriptionIdentifier(std::forward<DataSubscriptionIdentifierT>(value));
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
  CreateDataSubscriptionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_dataSubscriptionIdentifier;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dataSubscriptionIdentifierHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
