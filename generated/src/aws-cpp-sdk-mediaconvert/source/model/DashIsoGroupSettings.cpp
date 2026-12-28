/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/mediaconvert/model/DashIsoGroupSettings.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaConvert {
namespace Model {

DashIsoGroupSettings::DashIsoGroupSettings(JsonView jsonValue) { *this = jsonValue; }

DashIsoGroupSettings& DashIsoGroupSettings::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("additionalManifests")) {
    Aws::Utils::Array<JsonView> additionalManifestsJsonList = jsonValue.GetArray("additionalManifests");
    for (unsigned additionalManifestsIndex = 0; additionalManifestsIndex < additionalManifestsJsonList.GetLength();
         ++additionalManifestsIndex) {
      m_additionalManifests.push_back(additionalManifestsJsonList[additionalManifestsIndex].AsObject());
    }
    m_additionalManifestsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("audioChannelConfigSchemeIdUri")) {
    m_audioChannelConfigSchemeIdUri = DashIsoGroupAudioChannelConfigSchemeIdUriMapper::GetDashIsoGroupAudioChannelConfigSchemeIdUriForName(
        jsonValue.GetString("audioChannelConfigSchemeIdUri"));
    m_audioChannelConfigSchemeIdUriHasBeenSet = true;
  }
  if (jsonValue.ValueExists("baseUrl")) {
    m_baseUrl = jsonValue.GetString("baseUrl");
    m_baseUrlHasBeenSet = true;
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
    m_finalSegmentFill = DashIsoFinalSegmentFillMapper::GetDashIsoFinalSegmentFillForName(jsonValue.GetString("finalSegmentFill"));
    m_finalSegmentFillHasBeenSet = true;
  }
  if (jsonValue.ValueExists("fragmentLength")) {
    m_fragmentLength = jsonValue.GetInteger("fragmentLength");
    m_fragmentLengthHasBeenSet = true;
  }
  if (jsonValue.ValueExists("hbbtvCompliance")) {
    m_hbbtvCompliance = DashIsoHbbtvComplianceMapper::GetDashIsoHbbtvComplianceForName(jsonValue.GetString("hbbtvCompliance"));
    m_hbbtvComplianceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("imageBasedTrickPlay")) {
    m_imageBasedTrickPlay =
        DashIsoImageBasedTrickPlayMapper::GetDashIsoImageBasedTrickPlayForName(jsonValue.GetString("imageBasedTrickPlay"));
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
        DashIsoMpdManifestBandwidthTypeMapper::GetDashIsoMpdManifestBandwidthTypeForName(jsonValue.GetString("mpdManifestBandwidthType"));
    m_mpdManifestBandwidthTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("mpdProfile")) {
    m_mpdProfile = DashIsoMpdProfileMapper::GetDashIsoMpdProfileForName(jsonValue.GetString("mpdProfile"));
    m_mpdProfileHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ptsOffsetHandlingForBFrames")) {
    m_ptsOffsetHandlingForBFrames = DashIsoPtsOffsetHandlingForBFramesMapper::GetDashIsoPtsOffsetHandlingForBFramesForName(
        jsonValue.GetString("ptsOffsetHandlingForBFrames"));
    m_ptsOffsetHandlingForBFramesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("segmentControl")) {
    m_segmentControl = DashIsoSegmentControlMapper::GetDashIsoSegmentControlForName(jsonValue.GetString("segmentControl"));
    m_segmentControlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("segmentLength")) {
    m_segmentLength = jsonValue.GetInteger("segmentLength");
    m_segmentLengthHasBeenSet = true;
  }
  if (jsonValue.ValueExists("segmentLengthControl")) {
    m_segmentLengthControl =
        DashIsoSegmentLengthControlMapper::GetDashIsoSegmentLengthControlForName(jsonValue.GetString("segmentLengthControl"));
    m_segmentLengthControlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("videoCompositionOffsets")) {
    m_videoCompositionOffsets =
        DashIsoVideoCompositionOffsetsMapper::GetDashIsoVideoCompositionOffsetsForName(jsonValue.GetString("videoCompositionOffsets"));
    m_videoCompositionOffsetsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("writeSegmentTimelineInRepresentation")) {
    m_writeSegmentTimelineInRepresentation =
        DashIsoWriteSegmentTimelineInRepresentationMapper::GetDashIsoWriteSegmentTimelineInRepresentationForName(
            jsonValue.GetString("writeSegmentTimelineInRepresentation"));
    m_writeSegmentTimelineInRepresentationHasBeenSet = true;
  }
  return *this;
}

JsonValue DashIsoGroupSettings::Jsonize() const {
  JsonValue payload;

  if (m_additionalManifestsHasBeenSet) {
    Aws::Utils::Array<JsonValue> additionalManifestsJsonList(m_additionalManifests.size());
    for (unsigned additionalManifestsIndex = 0; additionalManifestsIndex < additionalManifestsJsonList.GetLength();
         ++additionalManifestsIndex) {
      additionalManifestsJsonList[additionalManifestsIndex].AsObject(m_additionalManifests[additionalManifestsIndex].Jsonize());
    }
    payload.WithArray("additionalManifests", std::move(additionalManifestsJsonList));
  }

  if (m_audioChannelConfigSchemeIdUriHasBeenSet) {
    payload.WithString("audioChannelConfigSchemeIdUri",
                       DashIsoGroupAudioChannelConfigSchemeIdUriMapper::GetNameForDashIsoGroupAudioChannelConfigSchemeIdUri(
                           m_audioChannelConfigSchemeIdUri));
  }

  if (m_baseUrlHasBeenSet) {
    payload.WithString("baseUrl", m_baseUrl);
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
    payload.WithString("finalSegmentFill", DashIsoFinalSegmentFillMapper::GetNameForDashIsoFinalSegmentFill(m_finalSegmentFill));
  }

  if (m_fragmentLengthHasBeenSet) {
    payload.WithInteger("fragmentLength", m_fragmentLength);
  }

  if (m_hbbtvComplianceHasBeenSet) {
    payload.WithString("hbbtvCompliance", DashIsoHbbtvComplianceMapper::GetNameForDashIsoHbbtvCompliance(m_hbbtvCompliance));
  }

  if (m_imageBasedTrickPlayHasBeenSet) {
    payload.WithString("imageBasedTrickPlay",
                       DashIsoImageBasedTrickPlayMapper::GetNameForDashIsoImageBasedTrickPlay(m_imageBasedTrickPlay));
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

  if (m_minBufferTimeHasBeenSet) {
    payload.WithInteger("minBufferTime", m_minBufferTime);
  }

  if (m_minFinalSegmentLengthHasBeenSet) {
    payload.WithDouble("minFinalSegmentLength", m_minFinalSegmentLength);
  }

  if (m_mpdManifestBandwidthTypeHasBeenSet) {
    payload.WithString("mpdManifestBandwidthType",
                       DashIsoMpdManifestBandwidthTypeMapper::GetNameForDashIsoMpdManifestBandwidthType(m_mpdManifestBandwidthType));
  }

  if (m_mpdProfileHasBeenSet) {
    payload.WithString("mpdProfile", DashIsoMpdProfileMapper::GetNameForDashIsoMpdProfile(m_mpdProfile));
  }

  if (m_ptsOffsetHandlingForBFramesHasBeenSet) {
    payload.WithString(
        "ptsOffsetHandlingForBFrames",
        DashIsoPtsOffsetHandlingForBFramesMapper::GetNameForDashIsoPtsOffsetHandlingForBFrames(m_ptsOffsetHandlingForBFrames));
  }

  if (m_segmentControlHasBeenSet) {
    payload.WithString("segmentControl", DashIsoSegmentControlMapper::GetNameForDashIsoSegmentControl(m_segmentControl));
  }

  if (m_segmentLengthHasBeenSet) {
    payload.WithInteger("segmentLength", m_segmentLength);
  }

  if (m_segmentLengthControlHasBeenSet) {
    payload.WithString("segmentLengthControl",
                       DashIsoSegmentLengthControlMapper::GetNameForDashIsoSegmentLengthControl(m_segmentLengthControl));
  }

  if (m_videoCompositionOffsetsHasBeenSet) {
    payload.WithString("videoCompositionOffsets",
                       DashIsoVideoCompositionOffsetsMapper::GetNameForDashIsoVideoCompositionOffsets(m_videoCompositionOffsets));
  }

  if (m_writeSegmentTimelineInRepresentationHasBeenSet) {
    payload.WithString("writeSegmentTimelineInRepresentation",
                       DashIsoWriteSegmentTimelineInRepresentationMapper::GetNameForDashIsoWriteSegmentTimelineInRepresentation(
                           m_writeSegmentTimelineInRepresentation));
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaConvert
}  // namespace Aws
