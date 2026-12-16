/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sesv2/SESV2_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {

/**
 * <p>One problem that lowers a vital.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/HealthIssue">AWS
 * API Reference</a></p>
 */
class HealthIssue {
 public:
  AWS_SESV2_API HealthIssue() = default;
  AWS_SESV2_API HealthIssue(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API HealthIssue& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The problem, in one line.</p>
   */
  inline const Aws::String& GetTitle() const { return m_title; }
  inline bool TitleHasBeenSet() const { return m_titleHasBeenSet; }
  template <typename TitleT = Aws::String>
  void SetTitle(TitleT&& value) {
    m_titleHasBeenSet = true;
    m_title = std::forward<TitleT>(value);
  }
  template <typename TitleT = Aws::String>
  HealthIssue& WithTitle(TitleT&& value) {
    SetTitle(std::forward<TitleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of points this issue deducts from the vital's score.</p>
   */
  inline int GetPoints() const { return m_points; }
  inline bool PointsHasBeenSet() const { return m_pointsHasBeenSet; }
  inline void SetPoints(int value) {
    m_pointsHasBeenSet = true;
    m_points = value;
  }
  inline HealthIssue& WithPoints(int value) {
    SetPoints(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Up to 100 IDs of the recommendations that address this problem, one for each
   * affected resource. <code>ListRecommendations</code> with the <code>VITAL</code>
   * and <code>STATUS</code> filters returns all matching recommendations for the
   * vital, including recommendations for other issues.</p>
   */
  inline const Aws::Vector<Aws::String>& GetRecommendationIds() const { return m_recommendationIds; }
  inline bool RecommendationIdsHasBeenSet() const { return m_recommendationIdsHasBeenSet; }
  template <typename RecommendationIdsT = Aws::Vector<Aws::String>>
  void SetRecommendationIds(RecommendationIdsT&& value) {
    m_recommendationIdsHasBeenSet = true;
    m_recommendationIds = std::forward<RecommendationIdsT>(value);
  }
  template <typename RecommendationIdsT = Aws::Vector<Aws::String>>
  HealthIssue& WithRecommendationIds(RecommendationIdsT&& value) {
    SetRecommendationIds(std::forward<RecommendationIdsT>(value));
    return *this;
  }
  template <typename RecommendationIdsT = Aws::String>
  HealthIssue& AddRecommendationIds(RecommendationIdsT&& value) {
    m_recommendationIdsHasBeenSet = true;
    m_recommendationIds.emplace_back(std::forward<RecommendationIdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_title;

  int m_points{0};

  Aws::Vector<Aws::String> m_recommendationIds;
  bool m_titleHasBeenSet = false;
  bool m_pointsHasBeenSet = false;
  bool m_recommendationIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
