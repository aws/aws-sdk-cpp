/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/CvssScoreAdjustment.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ECRPublic {
namespace Model {

/**
 * <p>Contains the CVSS score that Amazon Inspector used for a finding, including
 * its scoring vector, version, source, and any adjustments.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/CvssScoreDetails">AWS
 * API Reference</a></p>
 */
class CvssScoreDetails {
 public:
  AWS_ECRPUBLIC_API CvssScoreDetails() = default;
  AWS_ECRPUBLIC_API CvssScoreDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API CvssScoreDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>An object that contains details about the adjustments to the CVSS score.</p>
   */
  inline const Aws::Vector<CvssScoreAdjustment>& GetAdjustments() const { return m_adjustments; }
  inline bool AdjustmentsHasBeenSet() const { return m_adjustmentsHasBeenSet; }
  template <typename AdjustmentsT = Aws::Vector<CvssScoreAdjustment>>
  void SetAdjustments(AdjustmentsT&& value) {
    m_adjustmentsHasBeenSet = true;
    m_adjustments = std::forward<AdjustmentsT>(value);
  }
  template <typename AdjustmentsT = Aws::Vector<CvssScoreAdjustment>>
  CvssScoreDetails& WithAdjustments(AdjustmentsT&& value) {
    SetAdjustments(std::forward<AdjustmentsT>(value));
    return *this;
  }
  template <typename AdjustmentsT = CvssScoreAdjustment>
  CvssScoreDetails& AddAdjustments(AdjustmentsT&& value) {
    m_adjustmentsHasBeenSet = true;
    m_adjustments.emplace_back(std::forward<AdjustmentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The CVSS score.</p>
   */
  inline double GetScore() const { return m_score; }
  inline bool ScoreHasBeenSet() const { return m_scoreHasBeenSet; }
  inline void SetScore(double value) {
    m_scoreHasBeenSet = true;
    m_score = value;
  }
  inline CvssScoreDetails& WithScore(double value) {
    SetScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source of the CVSS data.</p>
   */
  inline const Aws::String& GetScoreSource() const { return m_scoreSource; }
  inline bool ScoreSourceHasBeenSet() const { return m_scoreSourceHasBeenSet; }
  template <typename ScoreSourceT = Aws::String>
  void SetScoreSource(ScoreSourceT&& value) {
    m_scoreSourceHasBeenSet = true;
    m_scoreSource = std::forward<ScoreSourceT>(value);
  }
  template <typename ScoreSourceT = Aws::String>
  CvssScoreDetails& WithScoreSource(ScoreSourceT&& value) {
    SetScoreSource(std::forward<ScoreSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The vector for the CVSS score.</p>
   */
  inline const Aws::String& GetScoringVector() const { return m_scoringVector; }
  inline bool ScoringVectorHasBeenSet() const { return m_scoringVectorHasBeenSet; }
  template <typename ScoringVectorT = Aws::String>
  void SetScoringVector(ScoringVectorT&& value) {
    m_scoringVectorHasBeenSet = true;
    m_scoringVector = std::forward<ScoringVectorT>(value);
  }
  template <typename ScoringVectorT = Aws::String>
  CvssScoreDetails& WithScoringVector(ScoringVectorT&& value) {
    SetScoringVector(std::forward<ScoringVectorT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The CVSS version that's used in scoring.</p>
   */
  inline const Aws::String& GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  template <typename VersionT = Aws::String>
  void SetVersion(VersionT&& value) {
    m_versionHasBeenSet = true;
    m_version = std::forward<VersionT>(value);
  }
  template <typename VersionT = Aws::String>
  CvssScoreDetails& WithVersion(VersionT&& value) {
    SetVersion(std::forward<VersionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<CvssScoreAdjustment> m_adjustments;

  double m_score{0.0};

  Aws::String m_scoreSource;

  Aws::String m_scoringVector;

  Aws::String m_version;
  bool m_adjustmentsHasBeenSet = false;
  bool m_scoreHasBeenSet = false;
  bool m_scoreSourceHasBeenSet = false;
  bool m_scoringVectorHasBeenSet = false;
  bool m_versionHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
