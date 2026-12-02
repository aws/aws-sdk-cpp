/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/SeriesFindingContext.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>What a rule evaluated. Exactly one member is set. Members can be added;
 * clients must accept members they do not know.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/FindingScope">AWS
 * API Reference</a></p>
 */
class FindingScope {
 public:
  AWS_ACM_API FindingScope() = default;
  AWS_ACM_API FindingScope(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API FindingScope& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ACM certificate ARN, account, and Region of the series the rule
   * evaluated. A series is the set of certificates that one ACM certificate holds
   * across renewals and reimports.</p>
   */
  inline const SeriesFindingContext& GetSeries() const { return m_series; }
  inline bool SeriesHasBeenSet() const { return m_seriesHasBeenSet; }
  template <typename SeriesT = SeriesFindingContext>
  void SetSeries(SeriesT&& value) {
    m_seriesHasBeenSet = true;
    m_series = std::forward<SeriesT>(value);
  }
  template <typename SeriesT = SeriesFindingContext>
  FindingScope& WithSeries(SeriesT&& value) {
    SetSeries(std::forward<SeriesT>(value));
    return *this;
  }
  ///@}
 private:
  SeriesFindingContext m_series;
  bool m_seriesHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
