/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/Document.h>
#include <aws/inspector-scan/InspectorscanRequest.h>
#include <aws/inspector-scan/Inspectorscan_EXPORTS.h>
#include <aws/inspector-scan/model/OutputFormat.h>

#include <utility>

namespace Aws {
namespace inspectorscan {
namespace Model {

/**
 */
class ScanSbomRequest : public InspectorscanRequest {
 public:
  AWS_INSPECTORSCAN_API ScanSbomRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ScanSbom"; }

  AWS_INSPECTORSCAN_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The JSON file for the SBOM you want to scan. The SBOM must be in CycloneDX
   * 1.5 format. This format limits you to passing 5000 components before throwing a
   * <code>ValidException</code> error.</p>
   */
  inline Aws::Utils::DocumentView GetSbom() const { return m_sbom; }
  inline bool SbomHasBeenSet() const { return m_sbomHasBeenSet; }
  template <typename SbomT = Aws::Utils::Document>
  void SetSbom(SbomT&& value) {
    m_sbomHasBeenSet = true;
    m_sbom = std::forward<SbomT>(value);
  }
  template <typename SbomT = Aws::Utils::Document>
  ScanSbomRequest& WithSbom(SbomT&& value) {
    SetSbom(std::forward<SbomT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The output format for the vulnerability report.</p>
   */
  inline OutputFormat GetOutputFormat() const { return m_outputFormat; }
  inline bool OutputFormatHasBeenSet() const { return m_outputFormatHasBeenSet; }
  inline void SetOutputFormat(OutputFormat value) {
    m_outputFormatHasBeenSet = true;
    m_outputFormat = value;
  }
  inline ScanSbomRequest& WithOutputFormat(OutputFormat value) {
    SetOutputFormat(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to return only the ID and affected components for each
   * vulnerability. The default is <code>false</code>.</p>
   */
  inline bool GetTruncated() const { return m_truncated; }
  inline bool TruncatedHasBeenSet() const { return m_truncatedHasBeenSet; }
  inline void SetTruncated(bool value) {
    m_truncatedHasBeenSet = true;
    m_truncated = value;
  }
  inline ScanSbomRequest& WithTruncated(bool value) {
    SetTruncated(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to scan components that the SBOM identifies as duplicates.
   * If <code>true</code>, the scan includes them. If <code>false</code> or not set,
   * the scan skips them.</p>
   */
  inline bool GetScanDuplicates() const { return m_scanDuplicates; }
  inline bool ScanDuplicatesHasBeenSet() const { return m_scanDuplicatesHasBeenSet; }
  inline void SetScanDuplicates(bool value) {
    m_scanDuplicatesHasBeenSet = true;
    m_scanDuplicates = value;
  }
  inline ScanSbomRequest& WithScanDuplicates(bool value) {
    SetScanDuplicates(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to return vendor advisory IDs as vulnerabilities when
   * available. Currently supported for Amazon Linux 2023 only. The default is
   * <code>false</code>.</p>
   */
  inline bool GetUseVendorAdvisories() const { return m_useVendorAdvisories; }
  inline bool UseVendorAdvisoriesHasBeenSet() const { return m_useVendorAdvisoriesHasBeenSet; }
  inline void SetUseVendorAdvisories(bool value) {
    m_useVendorAdvisoriesHasBeenSet = true;
    m_useVendorAdvisories = value;
  }
  inline ScanSbomRequest& WithUseVendorAdvisories(bool value) {
    SetUseVendorAdvisories(value);
    return *this;
  }
  ///@}
 private:
  Aws::Utils::Document m_sbom;

  OutputFormat m_outputFormat{OutputFormat::NOT_SET};

  bool m_truncated{false};

  bool m_scanDuplicates{false};

  bool m_useVendorAdvisories{false};
  bool m_sbomHasBeenSet = false;
  bool m_outputFormatHasBeenSet = false;
  bool m_truncatedHasBeenSet = false;
  bool m_scanDuplicatesHasBeenSet = false;
  bool m_useVendorAdvisoriesHasBeenSet = false;
};

}  // namespace Model
}  // namespace inspectorscan
}  // namespace Aws
