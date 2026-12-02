/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SliPeriods.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

SliPeriods::SliPeriods(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

SliPeriods& SliPeriods::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "periodMinutes") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_periodMinutes = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_periodMinutes = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_periodMinutesHasBeenSet = true;
              }

              else if (initialKeyStr == "query") {
                m_query = AlertRuleQuery(decoder);
                m_queryHasBeenSet = true;
              }

              else if (initialKeyStr == "good") {
                m_good = SliPeriodCondition(decoder);
                m_goodHasBeenSet = true;
              }

              else if (initialKeyStr == "bad") {
                m_bad = SliPeriodCondition(decoder);
                m_badHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("SliPeriods", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "periodMinutes") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_periodMinutes = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_periodMinutes = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_periodMinutesHasBeenSet = true;
            }

            else if (initialKeyStr == "query") {
              m_query = AlertRuleQuery(decoder);
              m_queryHasBeenSet = true;
            }

            else if (initialKeyStr == "good") {
              m_good = SliPeriodCondition(decoder);
              m_goodHasBeenSet = true;
            }

            else if (initialKeyStr == "bad") {
              m_bad = SliPeriodCondition(decoder);
              m_badHasBeenSet = true;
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

void SliPeriods::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_periodMinutesHasBeenSet) {
    mapSize++;
  }
  if (m_queryHasBeenSet) {
    mapSize++;
  }
  if (m_goodHasBeenSet) {
    mapSize++;
  }
  if (m_badHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_periodMinutesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("periodMinutes"));
    (m_periodMinutes >= 0) ? encoder.WriteUInt(m_periodMinutes) : encoder.WriteNegInt(m_periodMinutes);
  }

  if (m_queryHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("query"));
    m_query.CborEncode(encoder);
  }

  if (m_goodHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("good"));
    m_good.CborEncode(encoder);
  }

  if (m_badHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("bad"));
    m_bad.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws