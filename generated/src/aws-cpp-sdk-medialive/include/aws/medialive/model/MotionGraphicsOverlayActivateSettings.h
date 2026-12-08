/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * Settings to specify the content to render into one named motion graphics
 * overlay.<p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/medialive-2017-10-14/MotionGraphicsOverlayActivateSettings">AWS
 * API Reference</a></p>
 */
class MotionGraphicsOverlayActivateSettings {
 public:
  AWS_MEDIALIVE_API MotionGraphicsOverlayActivateSettings() = default;
  AWS_MEDIALIVE_API MotionGraphicsOverlayActivateSettings(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API MotionGraphicsOverlayActivateSettings& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * The name of a motion graphics overlay configured in
   * encoderSettings.motionGraphicsConfiguration.motionGraphicsOverlays[].name on the
   * channel.
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  MotionGraphicsOverlayActivateSettings& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Key used to extract the password from EC2 Parameter store
   */
  inline const Aws::String& GetPasswordParam() const { return m_passwordParam; }
  inline bool PasswordParamHasBeenSet() const { return m_passwordParamHasBeenSet; }
  template <typename PasswordParamT = Aws::String>
  void SetPasswordParam(PasswordParamT&& value) {
    m_passwordParamHasBeenSet = true;
    m_passwordParam = std::forward<PasswordParamT>(value);
  }
  template <typename PasswordParamT = Aws::String>
  MotionGraphicsOverlayActivateSettings& WithPasswordParam(PasswordParamT&& value) {
    SetPasswordParam(std::forward<PasswordParamT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * URI of the HTML5 content to be rendered into this overlay.
   */
  inline const Aws::String& GetUrl() const { return m_url; }
  inline bool UrlHasBeenSet() const { return m_urlHasBeenSet; }
  template <typename UrlT = Aws::String>
  void SetUrl(UrlT&& value) {
    m_urlHasBeenSet = true;
    m_url = std::forward<UrlT>(value);
  }
  template <typename UrlT = Aws::String>
  MotionGraphicsOverlayActivateSettings& WithUrl(UrlT&& value) {
    SetUrl(std::forward<UrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * Documentation update needed
   */
  inline const Aws::String& GetUsername() const { return m_username; }
  inline bool UsernameHasBeenSet() const { return m_usernameHasBeenSet; }
  template <typename UsernameT = Aws::String>
  void SetUsername(UsernameT&& value) {
    m_usernameHasBeenSet = true;
    m_username = std::forward<UsernameT>(value);
  }
  template <typename UsernameT = Aws::String>
  MotionGraphicsOverlayActivateSettings& WithUsername(UsernameT&& value) {
    SetUsername(std::forward<UsernameT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_passwordParam;

  Aws::String m_url;

  Aws::String m_username;
  bool m_nameHasBeenSet = false;
  bool m_passwordParamHasBeenSet = false;
  bool m_urlHasBeenSet = false;
  bool m_usernameHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
