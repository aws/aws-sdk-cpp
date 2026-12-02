/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/RunTraceStats.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

RunTraceStats::RunTraceStats(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

RunTraceStats& RunTraceStats::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "status") {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  m_status = TraceStatsStatusMapper::GetTraceStatsStatusForName(
                      Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
                }
                m_statusHasBeenSet = true;
              }

              else if (initialKeyStr == "statusReason") {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  m_statusReason = TraceStatsStatusReasonMapper::GetTraceStatsStatusReasonForName(
                      Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
                }
                m_statusReasonHasBeenSet = true;
              }

              else if (initialKeyStr == "casesRead") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_casesRead = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_casesRead = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_casesReadHasBeenSet = true;
              }

              else if (initialKeyStr == "sampled") {
                auto val = decoder->PopNextBooleanVal();
                if (val.has_value()) {
                  m_sampled = val.value();
                }
                m_sampledHasBeenSet = true;
              }

              else if (initialKeyStr == "casesWithSpans") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_casesWithSpans = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_casesWithSpans = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_casesWithSpansHasBeenSet = true;
              }

              else if (initialKeyStr == "attributes") {
                auto peekType_0 = decoder->PeekType();
                if (peekType_0.has_value() &&
                    (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                  if (peekType_0.value() == CborType::ArrayStart) {
                    auto listSize_0 = decoder->PopNextArrayStart();
                    if (listSize_0.has_value()) {
                      for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                        m_attributes.push_back(TraceAttributeStats(decoder));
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
                      m_attributes.push_back(TraceAttributeStats(decoder));
                    }
                  }
                }
                m_attributesHasBeenSet = true;
              }

              else if (initialKeyStr == "metrics") {
                auto peekType_0 = decoder->PeekType();
                if (peekType_0.has_value() &&
                    (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                  if (peekType_0.value() == CborType::ArrayStart) {
                    auto listSize_0 = decoder->PopNextArrayStart();
                    if (listSize_0.has_value()) {
                      for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                        m_metrics.push_back(TraceMetricStats(decoder));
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
                      m_metrics.push_back(TraceMetricStats(decoder));
                    }
                  }
                }
                m_metricsHasBeenSet = true;
              }

              else if (initialKeyStr == "computedAt") {
                auto tag = decoder->PopNextTagVal();
                if (tag.has_value() &&
                    tag.value() == 1)  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
                {
                  auto dateType = decoder->PeekType();
                  if (dateType.has_value()) {
                    if (dateType.value() == Aws::Crt::Cbor::CborType::Float) {
                      auto val = decoder->PopNextFloatVal();
                      if (val.has_value()) {
                        m_computedAt = Aws::Utils::DateTime(val.value());
                      }
                    } else {
                      auto val = decoder->PopNextUnsignedIntVal();
                      if (val.has_value()) {
                        m_computedAt = Aws::Utils::DateTime(val.value());
                      }
                    }
                  }
                }
                m_computedAtHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("RunTraceStats", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "status") {
              auto val = decoder->PopNextTextVal();
              if (val.has_value()) {
                m_status = TraceStatsStatusMapper::GetTraceStatsStatusForName(
                    Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
              }
              m_statusHasBeenSet = true;
            }

            else if (initialKeyStr == "statusReason") {
              auto val = decoder->PopNextTextVal();
              if (val.has_value()) {
                m_statusReason = TraceStatsStatusReasonMapper::GetTraceStatsStatusReasonForName(
                    Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
              }
              m_statusReasonHasBeenSet = true;
            }

            else if (initialKeyStr == "casesRead") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_casesRead = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_casesRead = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_casesReadHasBeenSet = true;
            }

            else if (initialKeyStr == "sampled") {
              auto val = decoder->PopNextBooleanVal();
              if (val.has_value()) {
                m_sampled = val.value();
              }
              m_sampledHasBeenSet = true;
            }

            else if (initialKeyStr == "casesWithSpans") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_casesWithSpans = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_casesWithSpans = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_casesWithSpansHasBeenSet = true;
            }

            else if (initialKeyStr == "attributes") {
              auto peekType_0 = decoder->PeekType();
              if (peekType_0.has_value() &&
                  (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                if (peekType_0.value() == CborType::ArrayStart) {
                  auto listSize_0 = decoder->PopNextArrayStart();
                  if (listSize_0.has_value()) {
                    for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                      m_attributes.push_back(TraceAttributeStats(decoder));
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
                    m_attributes.push_back(TraceAttributeStats(decoder));
                  }
                }
              }
              m_attributesHasBeenSet = true;
            }

            else if (initialKeyStr == "metrics") {
              auto peekType_0 = decoder->PeekType();
              if (peekType_0.has_value() &&
                  (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                if (peekType_0.value() == CborType::ArrayStart) {
                  auto listSize_0 = decoder->PopNextArrayStart();
                  if (listSize_0.has_value()) {
                    for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                      m_metrics.push_back(TraceMetricStats(decoder));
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
                    m_metrics.push_back(TraceMetricStats(decoder));
                  }
                }
              }
              m_metricsHasBeenSet = true;
            }

            else if (initialKeyStr == "computedAt") {
              auto tag = decoder->PopNextTagVal();
              if (tag.has_value() &&
                  tag.value() == 1)  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
              {
                auto dateType = decoder->PeekType();
                if (dateType.has_value()) {
                  if (dateType.value() == Aws::Crt::Cbor::CborType::Float) {
                    auto val = decoder->PopNextFloatVal();
                    if (val.has_value()) {
                      m_computedAt = Aws::Utils::DateTime(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_computedAt = Aws::Utils::DateTime(val.value());
                    }
                  }
                }
              }
              m_computedAtHasBeenSet = true;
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

void RunTraceStats::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_statusHasBeenSet) {
    mapSize++;
  }
  if (m_statusReasonHasBeenSet) {
    mapSize++;
  }
  if (m_casesReadHasBeenSet) {
    mapSize++;
  }
  if (m_sampledHasBeenSet) {
    mapSize++;
  }
  if (m_casesWithSpansHasBeenSet) {
    mapSize++;
  }
  if (m_attributesHasBeenSet) {
    mapSize++;
  }
  if (m_metricsHasBeenSet) {
    mapSize++;
  }
  if (m_computedAtHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_statusHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("status"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(TraceStatsStatusMapper::GetNameForTraceStatsStatus(m_status).c_str()));
  }

  if (m_statusReasonHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("statusReason"));
    encoder.WriteText(
        Aws::Crt::ByteCursorFromCString(TraceStatsStatusReasonMapper::GetNameForTraceStatsStatusReason(m_statusReason).c_str()));
  }

  if (m_casesReadHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("casesRead"));
    (m_casesRead >= 0) ? encoder.WriteUInt(m_casesRead) : encoder.WriteNegInt(m_casesRead);
  }

  if (m_sampledHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sampled"));
    encoder.WriteBool(m_sampled);
  }

  if (m_casesWithSpansHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("casesWithSpans"));
    (m_casesWithSpans >= 0) ? encoder.WriteUInt(m_casesWithSpans) : encoder.WriteNegInt(m_casesWithSpans);
  }

  if (m_attributesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("attributes"));
    encoder.WriteArrayStart(m_attributes.size());
    for (const auto& item_0 : m_attributes) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_metricsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("metrics"));
    encoder.WriteArrayStart(m_metrics.size());
    for (const auto& item_0 : m_metrics) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_computedAtHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("computedAt"));
    encoder.WriteTag(1);  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
    encoder.WriteUInt(m_computedAt.Seconds());
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws