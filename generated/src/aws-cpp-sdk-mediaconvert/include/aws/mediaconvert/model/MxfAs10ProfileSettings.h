/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/mediaconvert/MediaConvert_EXPORTS.h>
#include <aws/mediaconvert/model/MxfAs10ShimName.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MediaConvert {
namespace Model {

/**
 * Specify the AMWA AS-10 profile settings for MXF outputs when you set your MXF
 * profile to AS-10.<p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mediaconvert-2017-08-29/MxfAs10ProfileSettings">AWS
 * API Reference</a></p>
 */
class MxfAs10ProfileSettings {
 public:
  AWS_MEDIACONVERT_API MxfAs10ProfileSettings() = default;
  AWS_MEDIACONVERT_API MxfAs10ProfileSettings(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIACONVERT_API MxfAs10ProfileSettings& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIACONVERT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * Specify the AMWA AS-10 shim (constraint set) for this output. HIGH_HD_2014 is
   * the only supported shim.
   */
  inline MxfAs10ShimName GetShimName() const { return m_shimName; }
  inline bool ShimNameHasBeenSet() const { return m_shimNameHasBeenSet; }
  inline void SetShimName(MxfAs10ShimName value) {
    m_shimNameHasBeenSet = true;
    m_shimName = value;
  }
  inline MxfAs10ProfileSettings& WithShimName(MxfAs10ShimName value) {
    SetShimName(value);
    return *this;
  }
  ///@}
 private:
  MxfAs10ShimName m_shimName{MxfAs10ShimName::NOT_SET};
  bool m_shimNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaConvert
}  // namespace Aws
