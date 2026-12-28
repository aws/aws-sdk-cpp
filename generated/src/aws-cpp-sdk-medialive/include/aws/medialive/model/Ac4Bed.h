/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/medialive/MediaLive_EXPORTS.h>
#include <aws/medialive/model/Ac4BitstreamMode.h>
#include <aws/medialive/model/Ac4CodingMode.h>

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
 * The bed of an AC-4 presentation: the channel-based audio the program is built
 * on. Its coding mode sets the number
and arrangement of channels, and its
 * bitstream mode indicates the audio service the program carries.<p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/medialive-2017-10-14/Ac4Bed">AWS
 * API Reference</a></p>
 */
class Ac4Bed {
 public:
  AWS_MEDIALIVE_API Ac4Bed() = default;
  AWS_MEDIALIVE_API Ac4Bed(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API Ac4Bed& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIALIVE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * The bitstream mode, which indicates the audio service the program carries, such
   * as a complete main program.
   */
  inline Ac4BitstreamMode GetBitstreamMode() const { return m_bitstreamMode; }
  inline bool BitstreamModeHasBeenSet() const { return m_bitstreamModeHasBeenSet; }
  inline void SetBitstreamMode(Ac4BitstreamMode value) {
    m_bitstreamModeHasBeenSet = true;
    m_bitstreamMode = value;
  }
  inline Ac4Bed& WithBitstreamMode(Ac4BitstreamMode value) {
    SetBitstreamMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * AC-4 coding mode. Determines the number of output channels.
   */
  inline Ac4CodingMode GetCodingMode() const { return m_codingMode; }
  inline bool CodingModeHasBeenSet() const { return m_codingModeHasBeenSet; }
  inline void SetCodingMode(Ac4CodingMode value) {
    m_codingModeHasBeenSet = true;
    m_codingMode = value;
  }
  inline Ac4Bed& WithCodingMode(Ac4CodingMode value) {
    SetCodingMode(value);
    return *this;
  }
  ///@}
 private:
  Ac4BitstreamMode m_bitstreamMode{Ac4BitstreamMode::NOT_SET};

  Ac4CodingMode m_codingMode{Ac4CodingMode::NOT_SET};
  bool m_bitstreamModeHasBeenSet = false;
  bool m_codingModeHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
