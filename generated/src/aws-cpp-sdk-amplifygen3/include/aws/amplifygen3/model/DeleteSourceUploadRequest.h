/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class DeleteSourceUploadRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API DeleteSourceUploadRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteSourceUpload"; }

  AWS_AMPLIFYGEN3_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the source upload.</p>
   */
  inline const Aws::String& GetSourceUploadId() const { return m_sourceUploadId; }
  inline bool SourceUploadIdHasBeenSet() const { return m_sourceUploadIdHasBeenSet; }
  template <typename SourceUploadIdT = Aws::String>
  void SetSourceUploadId(SourceUploadIdT&& value) {
    m_sourceUploadIdHasBeenSet = true;
    m_sourceUploadId = std::forward<SourceUploadIdT>(value);
  }
  template <typename SourceUploadIdT = Aws::String>
  DeleteSourceUploadRequest& WithSourceUploadId(SourceUploadIdT&& value) {
    SetSourceUploadId(std::forward<SourceUploadIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sourceUploadId;
  bool m_sourceUploadIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
