/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/SourceType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The manually uploaded source information for a deployment.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeploymentManualUploadSource">AWS
 * API Reference</a></p>
 */
class DeploymentManualUploadSource {
 public:
  AWS_AMPLIFYGEN3_API DeploymentManualUploadSource() = default;
  AWS_AMPLIFYGEN3_API DeploymentManualUploadSource(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DeploymentManualUploadSource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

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
  DeploymentManualUploadSource& WithSourceUploadId(SourceUploadIdT&& value) {
    SetSourceUploadId(std::forward<SourceUploadIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of source, such as source code or a prebuilt artifact. If you use
   * PREBUILT_ARTIFACT, Amplify Gen 3 uploads your source as-is; however, when you
   * deploy your app, Amplify Gen 3 still optimizes artifacts for performance.</p>
   */
  inline SourceType GetSourceType() const { return m_sourceType; }
  inline bool SourceTypeHasBeenSet() const { return m_sourceTypeHasBeenSet; }
  inline void SetSourceType(SourceType value) {
    m_sourceTypeHasBeenSet = true;
    m_sourceType = value;
  }
  inline DeploymentManualUploadSource& WithSourceType(SourceType value) {
    SetSourceType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_sourceUploadId;

  SourceType m_sourceType{SourceType::NOT_SET};
  bool m_sourceUploadIdHasBeenSet = false;
  bool m_sourceTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
