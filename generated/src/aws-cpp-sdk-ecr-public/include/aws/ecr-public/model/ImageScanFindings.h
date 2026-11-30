/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/FindingSeverity.h>
#include <aws/ecr-public/model/ImageScanFinding.h>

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
 * <p>Contains the results of an image scan, including the findings, the counts of
 * findings by severity, and when the scan completed.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/ImageScanFindings">AWS
 * API Reference</a></p>
 */
class ImageScanFindings {
 public:
  AWS_ECRPUBLIC_API ImageScanFindings() = default;
  AWS_ECRPUBLIC_API ImageScanFindings(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API ImageScanFindings& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The time when the last image scan was completed.</p>
   */
  inline const Aws::Utils::DateTime& GetImageScanCompletedAt() const { return m_imageScanCompletedAt; }
  inline bool ImageScanCompletedAtHasBeenSet() const { return m_imageScanCompletedAtHasBeenSet; }
  template <typename ImageScanCompletedAtT = Aws::Utils::DateTime>
  void SetImageScanCompletedAt(ImageScanCompletedAtT&& value) {
    m_imageScanCompletedAtHasBeenSet = true;
    m_imageScanCompletedAt = std::forward<ImageScanCompletedAtT>(value);
  }
  template <typename ImageScanCompletedAtT = Aws::Utils::DateTime>
  ImageScanFindings& WithImageScanCompletedAt(ImageScanCompletedAtT&& value) {
    SetImageScanCompletedAt(std::forward<ImageScanCompletedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the vulnerability data was last scanned.</p>
   */
  inline const Aws::Utils::DateTime& GetVulnerabilitySourceUpdatedAt() const { return m_vulnerabilitySourceUpdatedAt; }
  inline bool VulnerabilitySourceUpdatedAtHasBeenSet() const { return m_vulnerabilitySourceUpdatedAtHasBeenSet; }
  template <typename VulnerabilitySourceUpdatedAtT = Aws::Utils::DateTime>
  void SetVulnerabilitySourceUpdatedAt(VulnerabilitySourceUpdatedAtT&& value) {
    m_vulnerabilitySourceUpdatedAtHasBeenSet = true;
    m_vulnerabilitySourceUpdatedAt = std::forward<VulnerabilitySourceUpdatedAtT>(value);
  }
  template <typename VulnerabilitySourceUpdatedAtT = Aws::Utils::DateTime>
  ImageScanFindings& WithVulnerabilitySourceUpdatedAt(VulnerabilitySourceUpdatedAtT&& value) {
    SetVulnerabilitySourceUpdatedAt(std::forward<VulnerabilitySourceUpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The image vulnerability counts, sorted by severity.</p>
   */
  inline const Aws::Map<FindingSeverity, int>& GetFindingSeverityCounts() const { return m_findingSeverityCounts; }
  inline bool FindingSeverityCountsHasBeenSet() const { return m_findingSeverityCountsHasBeenSet; }
  template <typename FindingSeverityCountsT = Aws::Map<FindingSeverity, int>>
  void SetFindingSeverityCounts(FindingSeverityCountsT&& value) {
    m_findingSeverityCountsHasBeenSet = true;
    m_findingSeverityCounts = std::forward<FindingSeverityCountsT>(value);
  }
  template <typename FindingSeverityCountsT = Aws::Map<FindingSeverity, int>>
  ImageScanFindings& WithFindingSeverityCounts(FindingSeverityCountsT&& value) {
    SetFindingSeverityCounts(std::forward<FindingSeverityCountsT>(value));
    return *this;
  }
  inline ImageScanFindings& AddFindingSeverityCounts(FindingSeverity key, int value) {
    m_findingSeverityCountsHasBeenSet = true;
    m_findingSeverityCounts.emplace(key, value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The findings from the image scan.</p>
   */
  inline const Aws::Vector<ImageScanFinding>& GetFindings() const { return m_findings; }
  inline bool FindingsHasBeenSet() const { return m_findingsHasBeenSet; }
  template <typename FindingsT = Aws::Vector<ImageScanFinding>>
  void SetFindings(FindingsT&& value) {
    m_findingsHasBeenSet = true;
    m_findings = std::forward<FindingsT>(value);
  }
  template <typename FindingsT = Aws::Vector<ImageScanFinding>>
  ImageScanFindings& WithFindings(FindingsT&& value) {
    SetFindings(std::forward<FindingsT>(value));
    return *this;
  }
  template <typename FindingsT = ImageScanFinding>
  ImageScanFindings& AddFindings(FindingsT&& value) {
    m_findingsHasBeenSet = true;
    m_findings.emplace_back(std::forward<FindingsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_imageScanCompletedAt{};

  Aws::Utils::DateTime m_vulnerabilitySourceUpdatedAt{};

  Aws::Map<FindingSeverity, int> m_findingSeverityCounts;

  Aws::Vector<ImageScanFinding> m_findings;
  bool m_imageScanCompletedAtHasBeenSet = false;
  bool m_vulnerabilitySourceUpdatedAtHasBeenSet = false;
  bool m_findingSeverityCountsHasBeenSet = false;
  bool m_findingsHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
