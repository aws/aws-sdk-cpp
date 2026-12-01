/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/Evidence.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

Evidence::Evidence(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

Evidence& Evidence::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
  if (decoder != nullptr) {
    auto initialMapType = decoder->PeekType();
    if (initialMapType.has_value() && (initialMapType.value() == CborType::MapStart || initialMapType.value() == CborType::IndefMapStart)) {
      if (initialMapType.value() == CborType::MapStart) {
        auto mapSize = decoder->PopNextMapStart();
        if (mapSize.has_value()) {
          for (size_t i = 0; i < mapSize.value(); ++i) {
            auto initialKey = decoder->PopNextTextVal();
            if (initialKey.has_value()) {
              Aws::String initialKeyStr(reinterpret_cast<const char*>(initialKey.value().ptr), initialKey.value().len);

              if (initialKeyStr == "startedAt") {
                auto tag = decoder->PopNextTagVal();
                if (tag.has_value() &&
                    tag.value() == 1)  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
                {
                  auto dateType = decoder->PeekType();
                  if (dateType.has_value()) {
                    if (dateType.value() == Aws::Crt::Cbor::CborType::Float) {
                      auto val = decoder->PopNextFloatVal();
                      if (val.has_value()) {
                        m_startedAt = Aws::Utils::DateTime(val.value());
                      }
                    } else {
                      auto val = decoder->PopNextUnsignedIntVal();
                      if (val.has_value()) {
                        m_startedAt = Aws::Utils::DateTime(val.value());
                      }
                    }
                  }
                }
                m_startedAtHasBeenSet = true;
              }

              else if (initialKeyStr == "endedAt") {
                auto tag = decoder->PopNextTagVal();
                if (tag.has_value() &&
                    tag.value() == 1)  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
                {
                  auto dateType = decoder->PeekType();
                  if (dateType.has_value()) {
                    if (dateType.value() == Aws::Crt::Cbor::CborType::Float) {
                      auto val = decoder->PopNextFloatVal();
                      if (val.has_value()) {
                        m_endedAt = Aws::Utils::DateTime(val.value());
                      }
                    } else {
                      auto val = decoder->PopNextUnsignedIntVal();
                      if (val.has_value()) {
                        m_endedAt = Aws::Utils::DateTime(val.value());
                      }
                    }
                  }
                }
                m_endedAtHasBeenSet = true;
              }

              else if (initialKeyStr == "measurement") {
                m_measurement = EvidenceMeasurement(decoder);
                m_measurementHasBeenSet = true;
              }

              else if (initialKeyStr == "detector") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      m_detector = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                    }
                  } else {
                    decoder->ConsumeNextSingleElement();
                    Aws::StringStream ss;
                    while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                      auto nextType = decoder->PeekType();
                      if (!nextType.has_value() || nextType.value() == CborType::Break) {
                        if (nextType.has_value()) {
                          decoder->ConsumeNextSingleElement();  // consume the Break
                        }
                        break;
                      }
                      auto val = decoder->PopNextTextVal();
                      if (val.has_value()) {
                        ss << Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                      }
                    }
                    m_detector = ss.str();
                  }
                }
                m_detectorHasBeenSet = true;
              }

              else if (initialKeyStr == "source") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      m_source = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                    }
                  } else {
                    decoder->ConsumeNextSingleElement();
                    Aws::StringStream ss;
                    while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                      auto nextType = decoder->PeekType();
                      if (!nextType.has_value() || nextType.value() == CborType::Break) {
                        if (nextType.has_value()) {
                          decoder->ConsumeNextSingleElement();  // consume the Break
                        }
                        break;
                      }
                      auto val = decoder->PopNextTextVal();
                      if (val.has_value()) {
                        ss << Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                      }
                    }
                    m_source = ss.str();
                  }
                }
                m_sourceHasBeenSet = true;
              }

              else if (initialKeyStr == "sampledFraction") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_sampledFraction = val.value();
                }
                m_sampledFractionHasBeenSet = true;
              }

              else if (initialKeyStr == "topContributors") {
                auto peekType_0 = decoder->PeekType();
                if (peekType_0.has_value() &&
                    (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                  if (peekType_0.value() == CborType::ArrayStart) {
                    auto listSize_0 = decoder->PopNextArrayStart();
                    if (listSize_0.has_value()) {
                      for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                        m_topContributors.push_back(TopContributor(decoder));
                      }
                    }
                  } else  // IndefArrayStart
                  {
                    decoder->ConsumeNextSingleElement();  // consume the IndefArrayStart
                    while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                      auto nextType_0 = decoder->PeekType();
                      if (!nextType_0.has_value() || nextType_0.value() == CborType::Break) {
                        if (nextType_0.has_value()) {
                          decoder->ConsumeNextSingleElement();  // consume the Break
                        }
                        break;
                      }
                      m_topContributors.push_back(TopContributor(decoder));
                    }
                  }
                }
                m_topContributorsHasBeenSet = true;
              }

              else if (initialKeyStr == "omittedContributors") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_omittedContributors = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_omittedContributors = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_omittedContributorsHasBeenSet = true;
              }

              else if (initialKeyStr == "telemetrySamples") {
                auto peekType_0 = decoder->PeekType();
                if (peekType_0.has_value() &&
                    (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                  if (peekType_0.value() == CborType::ArrayStart) {
                    auto listSize_0 = decoder->PopNextArrayStart();
                    if (listSize_0.has_value()) {
                      for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                        m_telemetrySamples.push_back(TelemetrySample(decoder));
                      }
                    }
                  } else  // IndefArrayStart
                  {
                    decoder->ConsumeNextSingleElement();  // consume the IndefArrayStart
                    while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                      auto nextType_0 = decoder->PeekType();
                      if (!nextType_0.has_value() || nextType_0.value() == CborType::Break) {
                        if (nextType_0.has_value()) {
                          decoder->ConsumeNextSingleElement();  // consume the Break
                        }
                        break;
                      }
                      m_telemetrySamples.push_back(TelemetrySample(decoder));
                    }
                  }
                }
                m_telemetrySamplesHasBeenSet = true;
              }

              else if (initialKeyStr == "signalDetails") {
                m_signalDetails = EvidenceDetails(decoder);
                m_signalDetailsHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("Evidence", "Invalid data received for %s", initialKeyStr.c_str());
                break;
              }
            }
          }
        }
      } else  // IndefMapStart
      {
        decoder->ConsumeNextSingleElement();  // consume the IndefMapStart
        while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
          auto outerMapNextType = decoder->PeekType();
          if (!outerMapNextType.has_value() || outerMapNextType.value() == CborType::Break) {
            if (outerMapNextType.has_value()) {
              decoder->ConsumeNextSingleElement();  // consume the Break
            }
            break;
          }

          auto initialKey = decoder->PopNextTextVal();
          if (initialKey.has_value()) {
            Aws::String initialKeyStr(reinterpret_cast<const char*>(initialKey.value().ptr), initialKey.value().len);

            if (initialKeyStr == "startedAt") {
              auto tag = decoder->PopNextTagVal();
              if (tag.has_value() &&
                  tag.value() == 1)  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
              {
                auto dateType = decoder->PeekType();
                if (dateType.has_value()) {
                  if (dateType.value() == Aws::Crt::Cbor::CborType::Float) {
                    auto val = decoder->PopNextFloatVal();
                    if (val.has_value()) {
                      m_startedAt = Aws::Utils::DateTime(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_startedAt = Aws::Utils::DateTime(val.value());
                    }
                  }
                }
              }
              m_startedAtHasBeenSet = true;
            }

            else if (initialKeyStr == "endedAt") {
              auto tag = decoder->PopNextTagVal();
              if (tag.has_value() &&
                  tag.value() == 1)  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
              {
                auto dateType = decoder->PeekType();
                if (dateType.has_value()) {
                  if (dateType.value() == Aws::Crt::Cbor::CborType::Float) {
                    auto val = decoder->PopNextFloatVal();
                    if (val.has_value()) {
                      m_endedAt = Aws::Utils::DateTime(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_endedAt = Aws::Utils::DateTime(val.value());
                    }
                  }
                }
              }
              m_endedAtHasBeenSet = true;
            }

            else if (initialKeyStr == "measurement") {
              m_measurement = EvidenceMeasurement(decoder);
              m_measurementHasBeenSet = true;
            }

            else if (initialKeyStr == "detector") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    m_detector = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                  }
                } else {
                  decoder->ConsumeNextSingleElement();
                  Aws::StringStream ss;
                  while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                    auto nextType = decoder->PeekType();
                    if (!nextType.has_value() || nextType.value() == CborType::Break) {
                      if (nextType.has_value()) {
                        decoder->ConsumeNextSingleElement();  // consume the Break
                      }
                      break;
                    }
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      ss << Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                    }
                  }
                  m_detector = ss.str();
                }
              }
              m_detectorHasBeenSet = true;
            }

            else if (initialKeyStr == "source") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    m_source = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                  }
                } else {
                  decoder->ConsumeNextSingleElement();
                  Aws::StringStream ss;
                  while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                    auto nextType = decoder->PeekType();
                    if (!nextType.has_value() || nextType.value() == CborType::Break) {
                      if (nextType.has_value()) {
                        decoder->ConsumeNextSingleElement();  // consume the Break
                      }
                      break;
                    }
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      ss << Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                    }
                  }
                  m_source = ss.str();
                }
              }
              m_sourceHasBeenSet = true;
            }

            else if (initialKeyStr == "sampledFraction") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_sampledFraction = val.value();
              }
              m_sampledFractionHasBeenSet = true;
            }

            else if (initialKeyStr == "topContributors") {
              auto peekType_0 = decoder->PeekType();
              if (peekType_0.has_value() &&
                  (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                if (peekType_0.value() == CborType::ArrayStart) {
                  auto listSize_0 = decoder->PopNextArrayStart();
                  if (listSize_0.has_value()) {
                    for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                      m_topContributors.push_back(TopContributor(decoder));
                    }
                  }
                } else  // IndefArrayStart
                {
                  decoder->ConsumeNextSingleElement();  // consume the IndefArrayStart
                  while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                    auto nextType_0 = decoder->PeekType();
                    if (!nextType_0.has_value() || nextType_0.value() == CborType::Break) {
                      if (nextType_0.has_value()) {
                        decoder->ConsumeNextSingleElement();  // consume the Break
                      }
                      break;
                    }
                    m_topContributors.push_back(TopContributor(decoder));
                  }
                }
              }
              m_topContributorsHasBeenSet = true;
            }

            else if (initialKeyStr == "omittedContributors") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_omittedContributors = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_omittedContributors = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_omittedContributorsHasBeenSet = true;
            }

            else if (initialKeyStr == "telemetrySamples") {
              auto peekType_0 = decoder->PeekType();
              if (peekType_0.has_value() &&
                  (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                if (peekType_0.value() == CborType::ArrayStart) {
                  auto listSize_0 = decoder->PopNextArrayStart();
                  if (listSize_0.has_value()) {
                    for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                      m_telemetrySamples.push_back(TelemetrySample(decoder));
                    }
                  }
                } else  // IndefArrayStart
                {
                  decoder->ConsumeNextSingleElement();  // consume the IndefArrayStart
                  while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                    auto nextType_0 = decoder->PeekType();
                    if (!nextType_0.has_value() || nextType_0.value() == CborType::Break) {
                      if (nextType_0.has_value()) {
                        decoder->ConsumeNextSingleElement();  // consume the Break
                      }
                      break;
                    }
                    m_telemetrySamples.push_back(TelemetrySample(decoder));
                  }
                }
              }
              m_telemetrySamplesHasBeenSet = true;
            }

            else if (initialKeyStr == "signalDetails") {
              m_signalDetails = EvidenceDetails(decoder);
              m_signalDetailsHasBeenSet = true;
            } else {
              // Unknown key, skip the value
              decoder->ConsumeNextWholeDataItem();
            }
          }
        }
      }
    }
  }

  return *this;
}

void Evidence::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_startedAtHasBeenSet) {
    mapSize++;
  }
  if (m_endedAtHasBeenSet) {
    mapSize++;
  }
  if (m_measurementHasBeenSet) {
    mapSize++;
  }
  if (m_detectorHasBeenSet) {
    mapSize++;
  }
  if (m_sourceHasBeenSet) {
    mapSize++;
  }
  if (m_sampledFractionHasBeenSet) {
    mapSize++;
  }
  if (m_topContributorsHasBeenSet) {
    mapSize++;
  }
  if (m_omittedContributorsHasBeenSet) {
    mapSize++;
  }
  if (m_telemetrySamplesHasBeenSet) {
    mapSize++;
  }
  if (m_signalDetailsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_startedAtHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("startedAt"));
    encoder.WriteTag(1);  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
    encoder.WriteUInt(m_startedAt.Seconds());
  }

  if (m_endedAtHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("endedAt"));
    encoder.WriteTag(1);  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
    encoder.WriteUInt(m_endedAt.Seconds());
  }

  if (m_measurementHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("measurement"));
    m_measurement.CborEncode(encoder);
  }

  if (m_detectorHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("detector"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_detector.c_str()));
  }

  if (m_sourceHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("source"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_source.c_str()));
  }

  if (m_sampledFractionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sampledFraction"));
    encoder.WriteFloat(m_sampledFraction);
  }

  if (m_topContributorsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("topContributors"));
    encoder.WriteArrayStart(m_topContributors.size());
    for (const auto& item_0 : m_topContributors) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_omittedContributorsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("omittedContributors"));
    (m_omittedContributors >= 0) ? encoder.WriteUInt(m_omittedContributors) : encoder.WriteNegInt(m_omittedContributors);
  }

  if (m_telemetrySamplesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("telemetrySamples"));
    encoder.WriteArrayStart(m_telemetrySamples.size());
    for (const auto& item_0 : m_telemetrySamples) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_signalDetailsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("signalDetails"));
    m_signalDetails.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws