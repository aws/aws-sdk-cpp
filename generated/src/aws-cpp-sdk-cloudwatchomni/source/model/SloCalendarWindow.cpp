/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SloCalendarWindow.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

SloCalendarWindow::SloCalendarWindow(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

SloCalendarWindow& SloCalendarWindow::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "unit") {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  m_unit = SloCalendarUnitMapper::GetSloCalendarUnitForName(
                      Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
                }
                m_unitHasBeenSet = true;
              }

              else if (initialKeyStr == "weekStartDay") {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  m_weekStartDay =
                      SloWeekDayMapper::GetSloWeekDayForName(Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
                }
                m_weekStartDayHasBeenSet = true;
              }

              else if (initialKeyStr == "timeZone") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      m_timeZone = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                    m_timeZone = ss.str();
                  }
                }
                m_timeZoneHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("SloCalendarWindow", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "unit") {
              auto val = decoder->PopNextTextVal();
              if (val.has_value()) {
                m_unit = SloCalendarUnitMapper::GetSloCalendarUnitForName(
                    Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
              }
              m_unitHasBeenSet = true;
            }

            else if (initialKeyStr == "weekStartDay") {
              auto val = decoder->PopNextTextVal();
              if (val.has_value()) {
                m_weekStartDay =
                    SloWeekDayMapper::GetSloWeekDayForName(Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
              }
              m_weekStartDayHasBeenSet = true;
            }

            else if (initialKeyStr == "timeZone") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    m_timeZone = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                  m_timeZone = ss.str();
                }
              }
              m_timeZoneHasBeenSet = true;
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

void SloCalendarWindow::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_unitHasBeenSet) {
    mapSize++;
  }
  if (m_weekStartDayHasBeenSet) {
    mapSize++;
  }
  if (m_timeZoneHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_unitHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("unit"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(SloCalendarUnitMapper::GetNameForSloCalendarUnit(m_unit).c_str()));
  }

  if (m_weekStartDayHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("weekStartDay"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(SloWeekDayMapper::GetNameForSloWeekDay(m_weekStartDay).c_str()));
  }

  if (m_timeZoneHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("timeZone"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_timeZone.c_str()));
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws