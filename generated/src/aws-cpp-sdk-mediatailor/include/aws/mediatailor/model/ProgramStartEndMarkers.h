/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/mediatailor/MediaTailor_EXPORTS.h>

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
 * <p>Configuration for SCTE-35 segmentation descriptors with a
 * <code>segmentation_type_id</code> of <code>0x10</code> (program start) and
 * <code>0x11</code> (program end). Both <code>SegmentationUpidType</code> and
 * <code>SegmentationUpid</code> are required.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mediatailor-2018-04-23/ProgramStartEndMarkers">AWS
 * API Reference</a></p>
 */
class ProgramStartEndMarkers {
 public:
  AWS_MEDIATAILOR_API ProgramStartEndMarkers() = default;
  AWS_MEDIATAILOR_API ProgramStartEndMarkers(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIATAILOR_API ProgramStartEndMarkers& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIATAILOR_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>An integer from 0 to 17 that identifies the format of the Unique Program
   * Identifier (UPID), as defined in Table 20 of the SCTE-35 specification. If you
   * specify 0 (not used), <code>SegmentationUpid</code> must be an empty string.</p>
   */
  inline int GetSegmentationUpidType() const { return m_segmentationUpidType; }
  inline bool SegmentationUpidTypeHasBeenSet() const { return m_segmentationUpidTypeHasBeenSet; }
  inline void SetSegmentationUpidType(int value) {
    m_segmentationUpidTypeHasBeenSet = true;
    m_segmentationUpidType = value;
  }
  inline ProgramStartEndMarkers& WithSegmentationUpidType(int value) {
    SetSegmentationUpidType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Unique Program Identifier (UPID) value in the SCTE-35 segmentation
   * descriptor. The format depends on <code>SegmentationUpidType</code>. The value
   * can be up to 255 bytes and can contain only printable ASCII characters. If
   * <code>SegmentationUpidType</code> is 0, specify an empty string.</p>
   */
  inline const Aws::String& GetSegmentationUpid() const { return m_segmentationUpid; }
  inline bool SegmentationUpidHasBeenSet() const { return m_segmentationUpidHasBeenSet; }
  template <typename SegmentationUpidT = Aws::String>
  void SetSegmentationUpid(SegmentationUpidT&& value) {
    m_segmentationUpidHasBeenSet = true;
    m_segmentationUpid = std::forward<SegmentationUpidT>(value);
  }
  template <typename SegmentationUpidT = Aws::String>
  ProgramStartEndMarkers& WithSegmentationUpid(SegmentationUpidT&& value) {
    SetSegmentationUpid(std::forward<SegmentationUpidT>(value));
    return *this;
  }
  ///@}
 private:
  int m_segmentationUpidType{0};

  Aws::String m_segmentationUpid;
  bool m_segmentationUpidTypeHasBeenSet = false;
  bool m_segmentationUpidHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaTailor
}  // namespace Aws
