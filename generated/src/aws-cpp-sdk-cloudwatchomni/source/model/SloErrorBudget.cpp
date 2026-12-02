/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SloErrorBudget.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

SloErrorBudget::SloErrorBudget(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

SloErrorBudget& SloErrorBudget::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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
                  m_unit = SloBudgetUnitMapper::GetSloBudgetUnitForName(
                      Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
                }
                m_unitHasBeenSet = true;
              }

              else if (initialKeyStr == "total") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_total = val.value();
                }
                m_totalHasBeenSet = true;
              }

              else if (initialKeyStr == "consumed") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_consumed = val.value();
                }
                m_consumedHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("SloErrorBudget", "Invalid data received for %s", initialKeyStr.c_str());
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
                m_unit = SloBudgetUnitMapper::GetSloBudgetUnitForName(
                    Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
              }
              m_unitHasBeenSet = true;
            }

            else if (initialKeyStr == "total") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_total = val.value();
              }
              m_totalHasBeenSet = true;
            }

            else if (initialKeyStr == "consumed") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_consumed = val.value();
              }
              m_consumedHasBeenSet = true;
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

void SloErrorBudget::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_unitHasBeenSet) {
    mapSize++;
  }
  if (m_totalHasBeenSet) {
    mapSize++;
  }
  if (m_consumedHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_unitHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("unit"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(SloBudgetUnitMapper::GetNameForSloBudgetUnit(m_unit).c_str()));
  }

  if (m_totalHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("total"));
    encoder.WriteFloat(m_total);
  }

  if (m_consumedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("consumed"));
    encoder.WriteFloat(m_consumed);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws