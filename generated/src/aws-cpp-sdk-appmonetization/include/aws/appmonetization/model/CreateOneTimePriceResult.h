/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/OneTimePrice.h>
#include <aws/core/http/HttpResponse.h>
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
namespace AppMonetization {
namespace Model {
/**
 * <p>Output for CreateOneTimePrice.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateOneTimePriceResponse">AWS
 * API Reference</a></p>
 */
class CreateOneTimePriceResult {
 public:
  AWS_APPMONETIZATION_API CreateOneTimePriceResult() = default;
  AWS_APPMONETIZATION_API CreateOneTimePriceResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API CreateOneTimePriceResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The newly created one-time price.</p>
   */
  inline const OneTimePrice& GetOneTimePrice() const { return m_oneTimePrice; }
  template <typename OneTimePriceT = OneTimePrice>
  void SetOneTimePrice(OneTimePriceT&& value) {
    m_oneTimePriceHasBeenSet = true;
    m_oneTimePrice = std::forward<OneTimePriceT>(value);
  }
  template <typename OneTimePriceT = OneTimePrice>
  CreateOneTimePriceResult& WithOneTimePrice(OneTimePriceT&& value) {
    SetOneTimePrice(std::forward<OneTimePriceT>(value));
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
  CreateOneTimePriceResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  OneTimePrice m_oneTimePrice;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_oneTimePriceHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
