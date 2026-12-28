/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/mediaconvert/model/CmafGroupSettings.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaConvert {
namespace Model {

CmafGroupSettings::CmafGroupSettings(JsonView jsonValue) { *this = jsonValue; }

CmafGroupSettings& CmafGroupSettings::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("additionalManifests")) {
    Aws::Utils::Array<JsonView> additionalManifestsJsonList = jsonValue.GetArray("additionalManifests");
    for (unsigned additionalManifestsIndex = 0; additionalManifestsIndex < additionalManifestsJsonList.GetLength();
         ++additionalManifestsIndex) {
      m_additionalManifests.push_back(additionalManifestsJsonList[additionalManifestsIndex].AsObject());
    }
    m_additionalManifestsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("baseUrl")) {
    m_baseUrl = jsonValue.GetString("baseUrl");
    m_baseUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientCache")) {
    m_clientCache = CmafClientCacheMapper::GetCmafClientCacheForName(jsonValue.GetString("clientCache"));
    m_clientCacheHasBeenSet = true;
  }
  if (jsonValue.ValueExists("codecSpecification")) {
    m_codecSpecification = CmafCodecSpecificationMapper::GetCmafCodecSpecificationForName(jsonValue.GetString("codecSpecification"));
    m_codecSpecificationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dashAdaptationSetGrouping")) {
    Aws::Utils::Array<JsonView> dashAdaptationSetGroupingJsonList = jsonValue.GetArray("dashAdaptationSetGrouping");
    for (unsigned dashAdaptationSetGroupingIndex = 0; dashAdaptationSetGroupingIndex < dashAdaptationSetGroupingJsonList.GetLength();
         ++dashAdaptationSetGroupingIndex) {
      m_dashAdaptationSetGrouping.push_back(DashAdaptationSetGroupingMapper::GetDashAdaptationSetGroupingForName(
          dashAdaptationSetGroupingJsonList[dashAdaptationSetGroupingIndex].AsString()));
    }
    m_dashAdaptationSetGroupingHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dashIFrameTrickPlayNameModifier")) {
    m_dashIFrameTrickPlayNameModifier = jsonValue.GetString("dashIFrameTrickPlayNameModifier");
    m_dashIFrameTrickPlayNameModifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dashManifestStyle")) {
    m_dashManifestStyle = DashManifestStyleMapper::GetDashManifestStyleForName(jsonValue.GetString("dashManifestStyle"));
    m_dashManifestStyleHasBeenSet = true;
  }
  if (jsonValue.ValueExists("destination")) {
    m_destination = jsonValue.GetString("destination");
    m_destinationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("destinationSettings")) {
    m_destinationSettings = jsonValue.GetObject("destinationSettings");
    m_destinationSettingsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("encryption")) {
    m_encryption = jsonValue.GetObject("encryption");
    m_encryptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("finalSegmentFill")) {
    m_finalSegmentFill = CmafFinalSegmentFillMapper::GetCmafFinalSegmentFillForName(jsonValue.GetString("finalSegmentFill"));
    m_finalSegmentFillHasBeenSet = true;
  }
  if (jsonValue.ValueExists("fragmentLength")) {
    m_fragmentLength = jsonValue.GetInteger("fragmentLength");
    m_fragmentLengthHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imageBasedTrickPlay")) {
    m_imageBasedTrickPlay = CmafImageBasedTrickPlayMapper::GetCmafImageBasedTrickPlayForName(jsonValue.GetString("imageBasedTrickPlay"));
    m_imageBasedTrickPlayHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imageBasedTrickPlaySettings")) {
    m_imageBasedTrickPlaySettings = jsonValue.GetObject("imageBasedTrickPlaySettings");
    m_imageBasedTrickPlaySettingsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imageBasedTrickPlayVariants")) {
    Aws::Utils::Array<JsonView> imageBasedTrickPlayVariantsJsonList = jsonValue.GetArray("imageBasedTrickPlayVariants");
    for (unsigned imageBasedTrickPlayVariantsIndex = 0; imageBasedTrickPlayVariantsIndex < imageBasedTrickPlayVariantsJsonList.GetLength();
         ++imageBasedTrickPlayVariantsIndex) {
      m_imageBasedTrickPlayVariants.push_back(imageBasedTrickPlayVariantsJsonList[imageBasedTrickPlayVariantsIndex].AsObject());
    }
    m_imageBasedTrickPlayVariantsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("manifestCompression")) {
    m_manifestCompression = CmafManifestCompressionMapper::GetCmafManifestCompressionForName(jsonValue.GetString("manifestCompression"));
    m_manifestCompressionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("manifestDurationFormat")) {
    m_manifestDurationFormat =
        CmafManifestDurationFormatMapper::GetCmafManifestDurationFormatForName(jsonValue.GetString("manifestDurationFormat"));
    m_manifestDurationFormatHasBeenSet = true;
  }
  if (jsonValue.ValueExists("minBufferTime")) {
    m_minBufferTime = jsonValue.GetInteger("minBufferTime");
    m_minBufferTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("minFinalSegmentLength")) {
    m_minFinalSegmentLength = jsonValue.GetDouble("minFinalSegmentLength");
    m_minFinalSegmentLengthHasBeenSet = true;
  }
  if (jsonValue.ValueExists("mpdManifestBandwidthType")) {
    m_mpdManifestBandwidthType =
        CmafMpdManifestBandwidthTypeMapper::GetCmafMpdManifestBandwidthTypeForName(jsonValue.GetString("mpdManifestBandwidthType"));
    m_mpdManifestBandwidthTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("mpdProfile")) {
    m_mpdProfile = CmafMpdProfileMapper::GetCmafMpdProfileForName(jsonValue.GetString("mpdProfile"));
    m_mpdProfileHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ptsOffsetHandlingForBFrames")) {
    m_ptsOffsetHandlingForBFrames = CmafPtsOffsetHandlingForBFramesMapper::GetCmafPtsOffsetHandlingForBFramesForName(
        jsonValue.GetString("ptsOffsetHandlingForBFrames"));
    m_ptsOffsetHandlingForBFramesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("segmentControl")) {
    m_segmentControl = CmafSegmentControlMapper::GetCmafSegmentControlForName(jsonValue.GetString("segmentControl"));
    m_segmentControlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("segmentLength")) {
    m_segmentLength = jsonValue.GetInteger("segmentLength");
    m_segmentLengthHasBeenSet = true;
  }
  if (jsonValue.ValueExists("segmentLengthControl")) {
    m_segmentLengthControl =
        CmafSegmentLengthControlMapper::GetCmafSegmentLengthControlForName(jsonValue.GetString("segmentLengthControl"));
    m_segmentLengthControlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("streamInfResolution")) {
    m_streamInfResolution = CmafStreamInfResolutionMapper::GetCmafStreamInfResolutionForName(jsonValue.GetString("streamInfResolution"));
    m_streamInfResolutionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("targetDurationCompatibilityMode")) {
    m_targetDurationCompatibilityMode = CmafTargetDurationCompatibilityModeMapper::GetCmafTargetDurationCompatibilityModeForName(
        jsonValue.GetString("targetDurationCompatibilityMode"));
    m_targetDurationCompatibilityModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("videoCompositionOffsets")) {
    m_videoCompositionOffsets =
        CmafVideoCompositionOffsetsMapper::GetCmafVideoCompositionOffsetsForName(jsonValue.GetString("videoCompositionOffsets"));
    m_videoCompositionOffsetsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("writeDashManifest")) {
    m_writeDashManifest = CmafWriteDASHManifestMapper::GetCmafWriteDASHManifestForName(jsonValue.GetString("writeDashManifest"));
    m_writeDashManifestHasBeenSet = true;
  }
  if (jsonValue.ValueExists("writeHlsManifest")) {
    m_writeHlsManifest = CmafWriteHLSManifestMapper::GetCmafWriteHLSManifestForName(jsonValue.GetString("writeHlsManifest"));
    m_writeHlsManifestHasBeenSet = true;
  }
  if (jsonValue.ValueExists("writeSegmentTimelineInRepresentation")) {
    m_writeSegmentTimelineInRepresentation =
        CmafWriteSegmentTimelineInRepresentationMapper::GetCmafWriteSegmentTimelineInRepresentationForName(
            jsonValue.GetString("writeSegmentTimelineInRepresentation"));
    m_writeSegmentTimelineInRepresentationHasBeenSet = true;
  }
  return *this;
}

JsonValue CmafGroupSettings::Jsonize() const {
  JsonValue payload;

  if (m_additionalManifestsHasBeenSet) {
    Aws::Utils::Array<JsonValue> additionalManifestsJsonList(m_additionalManifests.size());
    for (unsigned additionalManifestsIndex = 0; additionalManifestsIndex < additionalManifestsJsonList.GetLength();
         ++additionalManifestsIndex) {
      additionalManifestsJsonList[additionalManifestsIndex].AsObject(m_additionalManifests[additionalManifestsIndex].Jsonize());
    }
    payload.WithArray("additionalManifests", std::move(additionalManifestsJsonList));
  }

  if (m_baseUrlHasBeenSet) {
    payload.WithString("baseUrl", m_baseUrl);
  }

  if (m_clientCacheHasBeenSet) {
    payload.WithString("clientCache", CmafClientCacheMapper::GetNameForCmafClientCache(m_clientCache));
  }

  if (m_codecSpecificationHasBeenSet) {
    payload.WithString("codecSpecification", CmafCodecSpecificationMapper::GetNameForCmafCodecSpecification(m_codecSpecification));
  }

  if (m_dashAdaptationSetGroupingHasBeenSet) {
    Aws::Utils::Array<JsonValue> dashAdaptationSetGroupingJsonList(m_dashAdaptationSetGrouping.size());
    for (unsigned dashAdaptationSetGroupingIndex = 0; dashAdaptationSetGroupingIndex < dashAdaptationSetGroupingJsonList.GetLength();
         ++dashAdaptationSetGroupingIndex) {
      dashAdaptationSetGroupingJsonList[dashAdaptationSetGroupingIndex].AsString(
          DashAdaptationSetGroupingMapper::GetNameForDashAdaptationSetGrouping(
              m_dashAdaptationSetGrouping[dashAdaptationSetGroupingIndex]));
    }
    payload.WithArray("dashAdaptationSetGrouping", std::move(dashAdaptationSetGroupingJsonList));
  }

  if (m_dashIFrameTrickPlayNameModifierHasBeenSet) {
    payload.WithString("dashIFrameTrickPlayNameModifier", m_dashIFrameTrickPlayNameModifier);
  }

  if (m_dashManifestStyleHasBeenSet) {
    payload.WithString("dashManifestStyle", DashManifestStyleMapper::GetNameForDashManifestStyle(m_dashManifestStyle));
  }

  if (m_destinationHasBeenSet) {
    payload.WithString("destination", m_destination);
  }

  if (m_destinationSettingsHasBeenSet) {
    payload.WithObject("destinationSettings", m_destinationSettings.Jsonize());
  }

  if (m_encryptionHasBeenSet) {
    payload.WithObject("encryption", m_encryption.Jsonize());
  }

  if (m_finalSegmentFillHasBeenSet) {
    payload.WithString("finalSegmentFill", CmafFinalSegmentFillMapper::GetNameForCmafFinalSegmentFill(m_finalSegmentFill));
  }

  if (m_fragmentLengthHasBeenSet) {
    payload.WithInteger("fragmentLength", m_fragmentLength);
  }

  if (m_imageBasedTrickPlayHasBeenSet) {
    payload.WithString("imageBasedTrickPlay", CmafImageBasedTrickPlayMapper::GetNameForCmafImageBasedTrickPlay(m_imageBasedTrickPlay));
  }

  if (m_imageBasedTrickPlaySettingsHasBeenSet) {
    payload.WithObject("imageBasedTrickPlaySettings", m_imageBasedTrickPlaySettings.Jsonize());
  }

  if (m_imageBasedTrickPlayVariantsHasBeenSet) {
    Aws::Utils::Array<JsonValue> imageBasedTrickPlayVariantsJsonList(m_imageBasedTrickPlayVariants.size());
    for (unsigned imageBasedTrickPlayVariantsIndex = 0; imageBasedTrickPlayVariantsIndex < imageBasedTrickPlayVariantsJsonList.GetLength();
         ++imageBasedTrickPlayVariantsIndex) {
      imageBasedTrickPlayVariantsJsonList[imageBasedTrickPlayVariantsIndex].AsObject(
          m_imageBasedTrickPlayVariants[imageBasedTrickPlayVariantsIndex].Jsonize());
    }
    payload.WithArray("imageBasedTrickPlayVariants", std::move(imageBasedTrickPlayVariantsJsonList));
  }

  if (m_manifestCompressionHasBeenSet) {
    payload.WithString("manifestCompression", CmafManifestCompressionMapper::GetNameForCmafManifestCompression(m_manifestCompression));
  }

  if (m_manifestDurationFormatHasBeenSet) {
    payload.WithString("manifestDurationFormat",
                       CmafManifestDurationFormatMapper::GetNameForCmafManifestDurationFormat(m_manifestDurationFormat));
  }

  if (m_minBufferTimeHasBeenSet) {
    payload.WithInteger("minBufferTime", m_minBufferTime);
  }

  if (m_minFinalSegmentLengthHasBeenSet) {
    payload.WithDouble("minFinalSegmentLength", m_minFinalSegmentLength);
  }

  if (m_mpdManifestBandwidthTypeHasBeenSet) {
    payload.WithString("mpdManifestBandwidthType",
                       CmafMpdManifestBandwidthTypeMapper::GetNameForCmafMpdManifestBandwidthType(m_mpdManifestBandwidthType));
  }

  if (m_mpdProfileHasBeenSet) {
    payload.WithString("mpdProfile", CmafMpdProfileMapper::GetNameForCmafMpdProfile(m_mpdProfile));
  }

  if (m_ptsOffsetHandlingForBFramesHasBeenSet) {
    payload.WithString("ptsOffsetHandlingForBFrames",
                       CmafPtsOffsetHandlingForBFramesMapper::GetNameForCmafPtsOffsetHandlingForBFrames(m_ptsOffsetHandlingForBFrames));
  }

  if (m_segmentControlHasBeenSet) {
    payload.WithString("segmentControl", CmafSegmentControlMapper::GetNameForCmafSegmentControl(m_segmentControl));
  }

  if (m_segmentLengthHasBeenSet) {
    payload.WithInteger("segmentLength", m_segmentLength);
  }

  if (m_segmentLengthControlHasBeenSet) {
    payload.WithString("segmentLengthControl", CmafSegmentLengthControlMapper::GetNameForCmafSegmentLengthControl(m_segmentLengthControl));
  }

  if (m_streamInfResolutionHasBeenSet) {
    payload.WithString("streamInfResolution", CmafStreamInfResolutionMapper::GetNameForCmafStreamInfResolution(m_streamInfResolution));
  }

  if (m_targetDurationCompatibilityModeHasBeenSet) {
    payload.WithString(
        "targetDurationCompatibilityMode",
        CmafTargetDurationCompatibilityModeMapper::GetNameForCmafTargetDurationCompatibilityMode(m_targetDurationCompatibilityMode));
  }

  if (m_videoCompositionOffsetsHasBeenSet) {
    payload.WithString("videoCompositionOffsets",
                       CmafVideoCompositionOffsetsMapper::GetNameForCmafVideoCompositionOffsets(m_videoCompositionOffsets));
  }

  if (m_writeDashManifestHasBeenSet) {
    payload.WithString("writeDashManifest", CmafWriteDASHManifestMapper::GetNameForCmafWriteDASHManifest(m_writeDashManifest));
  }

  if (m_writeHlsManifestHasBeenSet) {
    payload.WithString("writeHlsManifest", CmafWriteHLSManifestMapper::GetNameForCmafWriteHLSManifest(m_writeHlsManifest));
  }

  if (m_writeSegmentTimelineInRepresentationHasBeenSet) {
    payload.WithString("writeSegmentTimelineInRepresentation",
                       CmafWriteSegmentTimelineInRepresentationMapper::GetNameForCmafWriteSegmentTimelineInRepresentation(
                           m_writeSegmentTimelineInRepresentation));
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaConvert
}  // namespace Aws
