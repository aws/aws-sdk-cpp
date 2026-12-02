/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/budgets/Budgets_EXPORTS.h>
#include <aws/budgets/model/PerBudgetSpendItem.h>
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
namespace Budgets {
namespace Model {
/**
 * <p> Response of DescribeBudgetSpendForPrincipal </p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/budgets-2016-10-20/DescribeBudgetSpendForPrincipalResponse">AWS
 * API Reference</a></p>
 */
class DescribeBudgetSpendForPrincipalResult {
 public:
  AWS_BUDGETS_API DescribeBudgetSpendForPrincipalResult() = default;
  AWS_BUDGETS_API DescribeBudgetSpendForPrincipalResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BUDGETS_API DescribeBudgetSpendForPrincipalResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The principal's spend in each budget. Each item has the budget's own current
   * period.</p>
   */
  inline const Aws::Vector<PerBudgetSpendItem>& GetSpendByBudget() const { return m_spendByBudget; }
  template <typename SpendByBudgetT = Aws::Vector<PerBudgetSpendItem>>
  void SetSpendByBudget(SpendByBudgetT&& value) {
    m_spendByBudgetHasBeenSet = true;
    m_spendByBudget = std::forward<SpendByBudgetT>(value);
  }
  template <typename SpendByBudgetT = Aws::Vector<PerBudgetSpendItem>>
  DescribeBudgetSpendForPrincipalResult& WithSpendByBudget(SpendByBudgetT&& value) {
    SetSpendByBudget(std::forward<SpendByBudgetT>(value));
    return *this;
  }
  template <typename SpendByBudgetT = PerBudgetSpendItem>
  DescribeBudgetSpendForPrincipalResult& AddSpendByBudget(SpendByBudgetT&& value) {
    m_spendByBudgetHasBeenSet = true;
    m_spendByBudget.emplace_back(std::forward<SpendByBudgetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token in the service response that indicates the next set of
   * results that you can retrieve.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  DescribeBudgetSpendForPrincipalResult& WithNextToken(NextTokenT&& value) {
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
  DescribeBudgetSpendForPrincipalResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<PerBudgetSpendItem> m_spendByBudget;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_spendByBudgetHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
