/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/ScoreSignalDetails.h>
#include <aws/resiliencehubv2/model/ScoreSignalName.h>
#include <aws/resiliencehubv2/model/ScoreSignalStatus.h>

#include <utility>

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
 * <p>Contains one signal that contributes to the resilience score.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ScoreSignal">AWS
 * API Reference</a></p>
 */
class ScoreSignal {
 public:
  AWS_RESILIENCEHUBV2_API ScoreSignal() = default;
  AWS_RESILIENCEHUBV2_API ScoreSignal(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API ScoreSignal& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the signal.</p>
   */
  inline ScoreSignalName GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  inline void SetName(ScoreSignalName value) {
    m_nameHasBeenSet = true;
    m_name = value;
  }
  inline ScoreSignal& WithName(ScoreSignalName value) {
    SetName(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The weight of the signal in the resilience score.</p>
   */
  inline int GetWeight() const { return m_weight; }
  inline bool WeightHasBeenSet() const { return m_weightHasBeenSet; }
  inline void SetWeight(int value) {
    m_weightHasBeenSet = true;
    m_weight = value;
  }
  inline ScoreSignal& WithWeight(int value) {
    SetWeight(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the signal.</p>
   */
  inline ScoreSignalStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ScoreSignalStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ScoreSignal& WithStatus(ScoreSignalStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The sub-score of the signal, from 0 to 100.</p>
   */
  inline double GetSubScore() const { return m_subScore; }
  inline bool SubScoreHasBeenSet() const { return m_subScoreHasBeenSet; }
  inline void SetSubScore(double value) {
    m_subScoreHasBeenSet = true;
    m_subScore = value;
  }
  inline ScoreSignal& WithSubScore(double value) {
    SetSubScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The data behind the sub-score of the signal.</p>
   */
  inline const ScoreSignalDetails& GetDetails() const { return m_details; }
  inline bool DetailsHasBeenSet() const { return m_detailsHasBeenSet; }
  template <typename DetailsT = ScoreSignalDetails>
  void SetDetails(DetailsT&& value) {
    m_detailsHasBeenSet = true;
    m_details = std::forward<DetailsT>(value);
  }
  template <typename DetailsT = ScoreSignalDetails>
  ScoreSignal& WithDetails(DetailsT&& value) {
    SetDetails(std::forward<DetailsT>(value));
    return *this;
  }
  ///@}
 private:
  ScoreSignalName m_name{ScoreSignalName::NOT_SET};

  int m_weight{0};

  ScoreSignalStatus m_status{ScoreSignalStatus::NOT_SET};

  double m_subScore{0.0};

  ScoreSignalDetails m_details;
  bool m_nameHasBeenSet = false;
  bool m_weightHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_subScoreHasBeenSet = false;
  bool m_detailsHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
