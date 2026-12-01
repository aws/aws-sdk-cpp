/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/TraceMetricStats.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

TraceMetricStats::TraceMetricStats(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

TraceMetricStats& TraceMetricStats::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "name") {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  m_name = TraceMetricNameMapper::GetTraceMetricNameForName(
                      Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
                }
                m_nameHasBeenSet = true;
              }

              else if (initialKeyStr == "version") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_version = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_version = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_versionHasBeenSet = true;
              }

              else if (initialKeyStr == "count") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_count = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_count = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_countHasBeenSet = true;
              }

              else if (initialKeyStr == "mean") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_mean = val.value();
                }
                m_meanHasBeenSet = true;
              }

              else if (initialKeyStr == "p50") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_p50 = val.value();
                }
                m_p50HasBeenSet = true;
              }

              else if (initialKeyStr == "p90") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_p90 = val.value();
                }
                m_p90HasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("TraceMetricStats", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "name") {
              auto val = decoder->PopNextTextVal();
              if (val.has_value()) {
                m_name = TraceMetricNameMapper::GetTraceMetricNameForName(
                    Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
              }
              m_nameHasBeenSet = true;
            }

            else if (initialKeyStr == "version") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_version = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_version = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_versionHasBeenSet = true;
            }

            else if (initialKeyStr == "count") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_count = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_count = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_countHasBeenSet = true;
            }

            else if (initialKeyStr == "mean") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_mean = val.value();
              }
              m_meanHasBeenSet = true;
            }

            else if (initialKeyStr == "p50") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_p50 = val.value();
              }
              m_p50HasBeenSet = true;
            }

            else if (initialKeyStr == "p90") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_p90 = val.value();
              }
              m_p90HasBeenSet = true;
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

void TraceMetricStats::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_nameHasBeenSet) {
    mapSize++;
  }
  if (m_versionHasBeenSet) {
    mapSize++;
  }
  if (m_countHasBeenSet) {
    mapSize++;
  }
  if (m_meanHasBeenSet) {
    mapSize++;
  }
  if (m_p50HasBeenSet) {
    mapSize++;
  }
  if (m_p90HasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_nameHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("name"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(TraceMetricNameMapper::GetNameForTraceMetricName(m_name).c_str()));
  }

  if (m_versionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("version"));
    (m_version >= 0) ? encoder.WriteUInt(m_version) : encoder.WriteNegInt(m_version);
  }

  if (m_countHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("count"));
    (m_count >= 0) ? encoder.WriteUInt(m_count) : encoder.WriteNegInt(m_count);
  }

  if (m_meanHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("mean"));
    encoder.WriteFloat(m_mean);
  }

  if (m_p50HasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("p50"));
    encoder.WriteFloat(m_p50);
  }

  if (m_p90HasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("p90"));
    encoder.WriteFloat(m_p90);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws