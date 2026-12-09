/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/mediatailor/MediaTailor_EXPORTS.h>
#include <aws/mediatailor/model/ProgramStartEndMarkers.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MediaTailor {
namespace Model {

/**
 * <p>Container for SCTE-35 marker configuration on a program or alternate media
 * item. Markers are emitted only when <code>ProgramStartEndMarkers</code> is
 * specified.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mediatailor-2018-04-23/Scte35Markers">AWS
 * API Reference</a></p>
 */
class Scte35Markers {
 public:
  AWS_MEDIATAILOR_API Scte35Markers() = default;
  AWS_MEDIATAILOR_API Scte35Markers(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIATAILOR_API Scte35Markers& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIATAILOR_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The configuration for program start and end boundary markers. When specified,
   * Channel Assembly emits SCTE-35 segmentation descriptors with a
   * <code>segmentation_type_id</code> of <code>0x10</code> (program start) and
   * <code>0x11</code> (program end) at the content boundaries.</p>
   */
  inline const ProgramStartEndMarkers& GetProgramStartEndMarkers() const { return m_programStartEndMarkers; }
  inline bool ProgramStartEndMarkersHasBeenSet() const { return m_programStartEndMarkersHasBeenSet; }
  template <typename ProgramStartEndMarkersT = ProgramStartEndMarkers>
  void SetProgramStartEndMarkers(ProgramStartEndMarkersT&& value) {
    m_programStartEndMarkersHasBeenSet = true;
    m_programStartEndMarkers = std::forward<ProgramStartEndMarkersT>(value);
  }
  template <typename ProgramStartEndMarkersT = ProgramStartEndMarkers>
  Scte35Markers& WithProgramStartEndMarkers(ProgramStartEndMarkersT&& value) {
    SetProgramStartEndMarkers(std::forward<ProgramStartEndMarkersT>(value));
    return *this;
  }
  ///@}
 private:
  ProgramStartEndMarkers m_programStartEndMarkers;
  bool m_programStartEndMarkersHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaTailor
}  // namespace Aws
