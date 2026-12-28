/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/medialive/MediaLive_EXPORTS.h>
#include <aws/medialive/model/Ac4Bed.h>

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
 * A single AC-4 presentation: a complete audio program that a playback device
 * renders, built on a bed.<p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/medialive-2017-10-14/Ac4Presentation">AWS
 * API Reference</a></p>
 */
class Ac4Presentation {
 public:
  AWS_MEDIALIVE_API Ac4Presentation() = default;
  AWS_MEDIALIVE_API Ac4Presentation(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API Ac4Presentation& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * The bed (channel program) this presentation selects for playback.
   */
  inline const Ac4Bed& GetBed() const { return m_bed; }
  inline bool BedHasBeenSet() const { return m_bedHasBeenSet; }
  template <typename BedT = Ac4Bed>
  void SetBed(BedT&& value) {
    m_bedHasBeenSet = true;
    m_bed = std::forward<BedT>(value);
  }
  template <typename BedT = Ac4Bed>
  Ac4Presentation& WithBed(BedT&& value) {
    SetBed(std::forward<BedT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * The presentation name.
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  Ac4Presentation& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}
 private:
  Ac4Bed m_bed;

  Aws::String m_name;
  bool m_bedHasBeenSet = false;
  bool m_nameHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
