/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/crt/cbor/Cbor.h>
#include <aws/startups/Startups_EXPORTS.h>
#include <aws/startups/model/SpendSummaryError.h>
#include <aws/startups/model/SpendSummaryForecastResult.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Startups {
namespace Model {

/**
 * <p>Either the summary of forecasted costs for your account or the error that
 * prevented its generation</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/startups-2026-05-15/SpendSummaryForecast">AWS
 * API Reference</a></p>
 */
class SpendSummaryForecast {
 public:
  AWS_STARTUPS_API SpendSummaryForecast() = default;
  AWS_STARTUPS_API SpendSummaryForecast(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_STARTUPS_API SpendSummaryForecast& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_STARTUPS_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{

  inline const SpendSummaryForecastResult& GetResult() const { return m_result; }
  inline bool ResultHasBeenSet() const { return m_resultHasBeenSet; }
  template <typename ResultT = SpendSummaryForecastResult>
  void SetResult(ResultT&& value) {
    m_resultHasBeenSet = true;
    m_result = std::forward<ResultT>(value);
  }
  template <typename ResultT = SpendSummaryForecastResult>
  SpendSummaryForecast& WithResult(ResultT&& value) {
    SetResult(std::forward<ResultT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const SpendSummaryError& GetError() const { return m_error; }
  inline bool ErrorHasBeenSet() const { return m_errorHasBeenSet; }
  template <typename ErrorT = SpendSummaryError>
  void SetError(ErrorT&& value) {
    m_errorHasBeenSet = true;
    m_error = std::forward<ErrorT>(value);
  }
  template <typename ErrorT = SpendSummaryError>
  SpendSummaryForecast& WithError(ErrorT&& value) {
    SetError(std::forward<ErrorT>(value));
    return *this;
  }
  ///@}
 private:
  SpendSummaryForecastResult m_result;

  SpendSummaryError m_error;
  bool m_resultHasBeenSet = false;
  bool m_errorHasBeenSet = false;
};

}  // namespace Model
}  // namespace Startups
}  // namespace Aws
