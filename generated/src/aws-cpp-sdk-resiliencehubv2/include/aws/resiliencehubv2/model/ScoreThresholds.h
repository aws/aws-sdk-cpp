/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace resiliencehubv2 {
namespace Model {

/**
 * <p>Contains the score thresholds that map a resilience score to a
 * band.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ScoreThresholds">AWS
 * API Reference</a></p>
 */
class ScoreThresholds {
 public:
  AWS_RESILIENCEHUBV2_API ScoreThresholds() = default;
  AWS_RESILIENCEHUBV2_API ScoreThresholds(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API ScoreThresholds& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The lowest score, from 0 to 100, in the GOOD band.</p>
   */
  inline int GetGood() const { return m_good; }
  inline bool GoodHasBeenSet() const { return m_goodHasBeenSet; }
  inline void SetGood(int value) {
    m_goodHasBeenSet = true;
    m_good = value;
  }
  inline ScoreThresholds& WithGood(int value) {
    SetGood(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lowest score, from 0 to 100, in the FAIR band.</p>
   */
  inline int GetFair() const { return m_fair; }
  inline bool FairHasBeenSet() const { return m_fairHasBeenSet; }
  inline void SetFair(int value) {
    m_fairHasBeenSet = true;
    m_fair = value;
  }
  inline ScoreThresholds& WithFair(int value) {
    SetFair(value);
    return *this;
  }
  ///@}
 private:
  int m_good{0};

  int m_fair{0};
  bool m_goodHasBeenSet = false;
  bool m_fairHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
