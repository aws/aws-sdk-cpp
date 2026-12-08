/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/medialive/MediaLive_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MediaLive {
namespace Model {

/**
 * A named motion graphics overlay composited onto one or more named video
 * descriptions (for example a Starfish
smart-crop rendition). An activate action
 * references an overlay by name to give it its own HTML content; a
deactivate
 * action clears every overlay.<p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/medialive-2017-10-14/MotionGraphicsOverlay">AWS
 * API Reference</a></p>
 */
class MotionGraphicsOverlay {
 public:
  AWS_MEDIALIVE_API MotionGraphicsOverlay() = default;
  AWS_MEDIALIVE_API MotionGraphicsOverlay(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API MotionGraphicsOverlay& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * A name for this overlay, unique within motionGraphicsOverlays. Schedule action
   * overlays reference it by name.
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  MotionGraphicsOverlay& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * The names of the video descriptions this overlay is composited onto.
   */
  inline const Aws::Vector<Aws::String>& GetVideoDescriptionNames() const { return m_videoDescriptionNames; }
  inline bool VideoDescriptionNamesHasBeenSet() const { return m_videoDescriptionNamesHasBeenSet; }
  template <typename VideoDescriptionNamesT = Aws::Vector<Aws::String>>
  void SetVideoDescriptionNames(VideoDescriptionNamesT&& value) {
    m_videoDescriptionNamesHasBeenSet = true;
    m_videoDescriptionNames = std::forward<VideoDescriptionNamesT>(value);
  }
  template <typename VideoDescriptionNamesT = Aws::Vector<Aws::String>>
  MotionGraphicsOverlay& WithVideoDescriptionNames(VideoDescriptionNamesT&& value) {
    SetVideoDescriptionNames(std::forward<VideoDescriptionNamesT>(value));
    return *this;
  }
  template <typename VideoDescriptionNamesT = Aws::String>
  MotionGraphicsOverlay& AddVideoDescriptionNames(VideoDescriptionNamesT&& value) {
    m_videoDescriptionNamesHasBeenSet = true;
    m_videoDescriptionNames.emplace_back(std::forward<VideoDescriptionNamesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::Vector<Aws::String> m_videoDescriptionNames;
  bool m_nameHasBeenSet = false;
  bool m_videoDescriptionNamesHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
