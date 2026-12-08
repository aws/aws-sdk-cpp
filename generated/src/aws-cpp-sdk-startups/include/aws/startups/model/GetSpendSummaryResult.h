/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/startups/Startups_EXPORTS.h>
#include <aws/startups/model/CurrencyUnit.h>
#include <aws/startups/model/SpendSummaryCost.h>
#include <aws/startups/model/SpendSummaryCredits.h>
#include <aws/startups/model/SpendSummaryForecast.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Startups {
namespace Model {
class GetSpendSummaryResult {
 public:
  AWS_STARTUPS_API GetSpendSummaryResult() = default;
  AWS_STARTUPS_API GetSpendSummaryResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_STARTUPS_API GetSpendSummaryResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The unit that all currency values are expressed in</p>
   */
  inline CurrencyUnit GetCurrencyUnit() const { return m_currencyUnit; }
  inline void SetCurrencyUnit(CurrencyUnit value) {
    m_currencyUnitHasBeenSet = true;
    m_currencyUnit = value;
  }
  inline GetSpendSummaryResult& WithCurrencyUnit(CurrencyUnit value) {
    SetCurrencyUnit(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The UTC date all relative periods in this summary are calculated from.</p>
   * <p>Month-relative values refer to the calendar month containing this date, while
   * day-relative values cover the days before this date.</p>
   */
  inline const Aws::String& GetAsOfDate() const { return m_asOfDate; }
  template <typename AsOfDateT = Aws::String>
  void SetAsOfDate(AsOfDateT&& value) {
    m_asOfDateHasBeenSet = true;
    m_asOfDate = std::forward<AsOfDateT>(value);
  }
  template <typename AsOfDateT = Aws::String>
  GetSpendSummaryResult& WithAsOfDate(AsOfDateT&& value) {
    SetAsOfDate(std::forward<AsOfDateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Summary of credits for your account</p>
   */
  inline const SpendSummaryCredits& GetCredits() const { return m_credits; }
  template <typename CreditsT = SpendSummaryCredits>
  void SetCredits(CreditsT&& value) {
    m_creditsHasBeenSet = true;
    m_credits = std::forward<CreditsT>(value);
  }
  template <typename CreditsT = SpendSummaryCredits>
  GetSpendSummaryResult& WithCredits(CreditsT&& value) {
    SetCredits(std::forward<CreditsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Summary of costs incurred for your account</p>
   */
  inline const SpendSummaryCost& GetCost() const { return m_cost; }
  template <typename CostT = SpendSummaryCost>
  void SetCost(CostT&& value) {
    m_costHasBeenSet = true;
    m_cost = std::forward<CostT>(value);
  }
  template <typename CostT = SpendSummaryCost>
  GetSpendSummaryResult& WithCost(CostT&& value) {
    SetCost(std::forward<CostT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Summary of forecasted costs for your account</p>
   */
  inline const SpendSummaryForecast& GetForecast() const { return m_forecast; }
  template <typename ForecastT = SpendSummaryForecast>
  void SetForecast(ForecastT&& value) {
    m_forecastHasBeenSet = true;
    m_forecast = std::forward<ForecastT>(value);
  }
  template <typename ForecastT = SpendSummaryForecast>
  GetSpendSummaryResult& WithForecast(ForecastT&& value) {
    SetForecast(std::forward<ForecastT>(value));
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
  GetSpendSummaryResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  CurrencyUnit m_currencyUnit{CurrencyUnit::NOT_SET};

  Aws::String m_asOfDate;

  SpendSummaryCredits m_credits;

  SpendSummaryCost m_cost;

  SpendSummaryForecast m_forecast;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_currencyUnitHasBeenSet = false;
  bool m_asOfDateHasBeenSet = false;
  bool m_creditsHasBeenSet = false;
  bool m_costHasBeenSet = false;
  bool m_forecastHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Startups
}  // namespace Aws
