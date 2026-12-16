/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/AIRecommendationPriceFilter.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>Where a price comes from: an Amazon Web Services Price List query, as the
 * <code>ServiceCode</code> and <code>Filters</code> of a Price List
 * <code>GetProducts</code> request. Run that request and it returns one product,
 * whose on-demand price is the instance price used. For a SageMaker AI real-time
 * hosting instance the query is <code>ServiceCode</code>
 * <code>AmazonSageMaker</code> with the filters <code>regionCode</code> (the job's
 * Region), <code>productFamily</code> (<code>ML Instance</code>), component
 * (<code>Hosting</code>) and <code>instanceName</code> (for example
 * <code>ml.g6e.12xlarge</code>). A price from another service or component arrives
 * as other filter values in the same shape.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AIRecommendationPriceSource">AWS
 * API Reference</a></p>
 */
class AIRecommendationPriceSource {
 public:
  AWS_SAGEMAKER_API AIRecommendationPriceSource() = default;
  AWS_SAGEMAKER_API AIRecommendationPriceSource(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AIRecommendationPriceSource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Price List service code, for example <code>AmazonSageMaker</code>.</p>
   */
  inline const Aws::String& GetServiceCode() const { return m_serviceCode; }
  inline bool ServiceCodeHasBeenSet() const { return m_serviceCodeHasBeenSet; }
  template <typename ServiceCodeT = Aws::String>
  void SetServiceCode(ServiceCodeT&& value) {
    m_serviceCodeHasBeenSet = true;
    m_serviceCode = std::forward<ServiceCodeT>(value);
  }
  template <typename ServiceCodeT = Aws::String>
  AIRecommendationPriceSource& WithServiceCode(ServiceCodeT&& value) {
    SetServiceCode(std::forward<ServiceCodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The query's filters. Every filter must match for a product to be
   * returned.</p>
   */
  inline const Aws::Vector<AIRecommendationPriceFilter>& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = Aws::Vector<AIRecommendationPriceFilter>>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = Aws::Vector<AIRecommendationPriceFilter>>
  AIRecommendationPriceSource& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  template <typename FiltersT = AIRecommendationPriceFilter>
  AIRecommendationPriceSource& AddFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters.emplace_back(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_serviceCode;

  Aws::Vector<AIRecommendationPriceFilter> m_filters;
  bool m_serviceCodeHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
