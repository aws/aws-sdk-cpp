/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/ScanStatus.h>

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
 * <p>Contains the current status of an image scan and a description of that
 * status.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/ImageScanStatus">AWS
 * API Reference</a></p>
 */
class ImageScanStatus {
 public:
  AWS_ECRPUBLIC_API ImageScanStatus() = default;
  AWS_ECRPUBLIC_API ImageScanStatus(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API ImageScanStatus& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECRPUBLIC_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The current state of the image scan. Valid values:</p> <ul> <li> <p>
   * <code>ACTIVE</code>: The scan is complete and the findings are available. Amazon
   * ECR keeps the findings up to date as new vulnerabilities are published.</p>
   * </li> <li> <p> <code>PENDING</code>: The scan is in progress, and the findings
   * aren't available yet.</p> </li> <li> <p> <code>COMPLETE</code>: The scan
   * completed successfully.</p> </li> <li> <p> <code>FAILED</code>: The scan
   * failed.</p> </li> <li> <p> <code>UNSUPPORTED_IMAGE</code>: The image can't be
   * scanned because its media type, operating system, or package manager isn't
   * supported.</p> </li> <li> <p> <code>FINDINGS_UNAVAILABLE</code>: The findings
   * aren't available for the image.</p> </li> <li> <p>
   * <code>SCAN_ELIGIBILITY_EXPIRED</code>: The image is no longer eligible for
   * scanning, so its findings aren't updated.</p> </li> </ul>
   */
  inline ScanStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ScanStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ImageScanStatus& WithStatus(ScanStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the image scan status.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  ImageScanStatus& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}
 private:
  ScanStatus m_status{ScanStatus::NOT_SET};

  Aws::String m_description;
  bool m_statusHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
