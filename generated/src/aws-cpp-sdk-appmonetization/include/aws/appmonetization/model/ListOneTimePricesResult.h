/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/OneTimePrice.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>Output for ListOneTimePrices.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/ListOneTimePricesResponse">AWS
 * API Reference</a></p>
 */
class ListOneTimePricesResult {
 public:
  AWS_APPMONETIZATION_API ListOneTimePricesResult() = default;
  AWS_APPMONETIZATION_API ListOneTimePricesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API ListOneTimePricesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The one-time prices for the app.</p>
   */
  inline const Aws::Vector<OneTimePrice>& GetOneTimePrices() const { return m_oneTimePrices; }
  template <typename OneTimePricesT = Aws::Vector<OneTimePrice>>
  void SetOneTimePrices(OneTimePricesT&& value) {
    m_oneTimePricesHasBeenSet = true;
    m_oneTimePrices = std::forward<OneTimePricesT>(value);
  }
  template <typename OneTimePricesT = Aws::Vector<OneTimePrice>>
  ListOneTimePricesResult& WithOneTimePrices(OneTimePricesT&& value) {
    SetOneTimePrices(std::forward<OneTimePricesT>(value));
    return *this;
  }
  template <typename OneTimePricesT = OneTimePrice>
  ListOneTimePricesResult& AddOneTimePrices(OneTimePricesT&& value) {
    m_oneTimePricesHasBeenSet = true;
    m_oneTimePrices.emplace_back(std::forward<OneTimePricesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token to use in a subsequent call to retrieve the next page of
   * results. This value is absent when there are no more results to return.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListOneTimePricesResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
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
  ListOneTimePricesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<OneTimePrice> m_oneTimePrices;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_oneTimePricesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
