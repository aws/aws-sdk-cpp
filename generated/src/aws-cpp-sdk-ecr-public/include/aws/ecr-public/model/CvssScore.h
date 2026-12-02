/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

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
 * <p>Contains a CVSS score for a finding, including the base score, scoring
 * vector, CVSS version, and the source of the score.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/CvssScore">AWS
 * API Reference</a></p>
 */
class CvssScore {
 public:
  AWS_ECRPUBLIC_API CvssScore() = default;
  AWS_ECRPUBLIC_API CvssScore(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API CvssScore& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The base CVSS score that's used for the finding.</p>
   */
  inline double GetBaseScore() const { return m_baseScore; }
  inline bool BaseScoreHasBeenSet() const { return m_baseScoreHasBeenSet; }
  inline void SetBaseScore(double value) {
    m_baseScoreHasBeenSet = true;
    m_baseScore = value;
  }
  inline CvssScore& WithBaseScore(double value) {
    SetBaseScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The vector string of the CVSS score.</p>
   */
  inline const Aws::String& GetScoringVector() const { return m_scoringVector; }
  inline bool ScoringVectorHasBeenSet() const { return m_scoringVectorHasBeenSet; }
  template <typename ScoringVectorT = Aws::String>
  void SetScoringVector(ScoringVectorT&& value) {
    m_scoringVectorHasBeenSet = true;
    m_scoringVector = std::forward<ScoringVectorT>(value);
  }
  template <typename ScoringVectorT = Aws::String>
  CvssScore& WithScoringVector(ScoringVectorT&& value) {
    SetScoringVector(std::forward<ScoringVectorT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source of the CVSS score.</p>
   */
  inline const Aws::String& GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  template <typename SourceT = Aws::String>
  void SetSource(SourceT&& value) {
    m_sourceHasBeenSet = true;
    m_source = std::forward<SourceT>(value);
  }
  template <typename SourceT = Aws::String>
  CvssScore& WithSource(SourceT&& value) {
    SetSource(std::forward<SourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of CVSS that's used for the score.</p>
   */
  inline const Aws::String& GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  template <typename VersionT = Aws::String>
  void SetVersion(VersionT&& value) {
    m_versionHasBeenSet = true;
    m_version = std::forward<VersionT>(value);
  }
  template <typename VersionT = Aws::String>
  CvssScore& WithVersion(VersionT&& value) {
    SetVersion(std::forward<VersionT>(value));
    return *this;
  }
  ///@}
 private:
  double m_baseScore{0.0};

  Aws::String m_scoringVector;

  Aws::String m_source;

  Aws::String m_version;
  bool m_baseScoreHasBeenSet = false;
  bool m_scoringVectorHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_versionHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
