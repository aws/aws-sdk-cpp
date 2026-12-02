/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SloBurnRateCondition.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

SloBurnRateCondition::SloBurnRateCondition(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

SloBurnRateCondition& SloBurnRateCondition::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "windowMinutes") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_windowMinutes = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_windowMinutes = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_windowMinutesHasBeenSet = true;
              }

              else if (initialKeyStr == "shortWindowMinutes") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_shortWindowMinutes = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_shortWindowMinutes = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_shortWindowMinutesHasBeenSet = true;
              }

              else if (initialKeyStr == "warningThreshold") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_warningThreshold = val.value();
                }
                m_warningThresholdHasBeenSet = true;
              }

              else if (initialKeyStr == "criticalThreshold") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_criticalThreshold = val.value();
                }
                m_criticalThresholdHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("SloBurnRateCondition", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "windowMinutes") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_windowMinutes = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_windowMinutes = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_windowMinutesHasBeenSet = true;
            }

            else if (initialKeyStr == "shortWindowMinutes") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_shortWindowMinutes = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_shortWindowMinutes = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_shortWindowMinutesHasBeenSet = true;
            }

            else if (initialKeyStr == "warningThreshold") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_warningThreshold = val.value();
              }
              m_warningThresholdHasBeenSet = true;
            }

            else if (initialKeyStr == "criticalThreshold") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_criticalThreshold = val.value();
              }
              m_criticalThresholdHasBeenSet = true;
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

void SloBurnRateCondition::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_windowMinutesHasBeenSet) {
    mapSize++;
  }
  if (m_shortWindowMinutesHasBeenSet) {
    mapSize++;
  }
  if (m_warningThresholdHasBeenSet) {
    mapSize++;
  }
  if (m_criticalThresholdHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_windowMinutesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("windowMinutes"));
    (m_windowMinutes >= 0) ? encoder.WriteUInt(m_windowMinutes) : encoder.WriteNegInt(m_windowMinutes);
  }

  if (m_shortWindowMinutesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("shortWindowMinutes"));
    (m_shortWindowMinutes >= 0) ? encoder.WriteUInt(m_shortWindowMinutes) : encoder.WriteNegInt(m_shortWindowMinutes);
  }

  if (m_warningThresholdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("warningThreshold"));
    encoder.WriteFloat(m_warningThreshold);
  }

  if (m_criticalThresholdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("criticalThreshold"));
    encoder.WriteFloat(m_criticalThreshold);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws