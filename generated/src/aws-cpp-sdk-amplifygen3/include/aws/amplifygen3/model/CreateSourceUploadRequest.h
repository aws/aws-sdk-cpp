/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/ZipUploadRequest.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class CreateSourceUploadRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API CreateSourceUploadRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateSourceUpload"; }

  AWS_AMPLIFYGEN3_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The .zip file to upload as the source.</p>
   */
  inline const ZipUploadRequest& GetZipUpload() const { return m_zipUpload; }
  inline bool ZipUploadHasBeenSet() const { return m_zipUploadHasBeenSet; }
  template <typename ZipUploadT = ZipUploadRequest>
  void SetZipUpload(ZipUploadT&& value) {
    m_zipUploadHasBeenSet = true;
    m_zipUpload = std::forward<ZipUploadT>(value);
  }
  template <typename ZipUploadT = ZipUploadRequest>
  CreateSourceUploadRequest& WithZipUpload(ZipUploadT&& value) {
    SetZipUpload(std::forward<ZipUploadT>(value));
    return *this;
  }
  ///@}
 private:
  ZipUploadRequest m_zipUpload;
  bool m_zipUploadHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
