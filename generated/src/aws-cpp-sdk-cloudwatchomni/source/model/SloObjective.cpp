/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SloObjective.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

SloObjective::SloObjective(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

SloObjective& SloObjective::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "target") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_target = val.value();
                }
                m_targetHasBeenSet = true;
              }

              else if (initialKeyStr == "warningBudgetConsumedRatio") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_warningBudgetConsumedRatio = val.value();
                }
                m_warningBudgetConsumedRatioHasBeenSet = true;
              }

              else if (initialKeyStr == "timeWindow") {
                m_timeWindow = SloTimeWindow(decoder);
                m_timeWindowHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("SloObjective", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "target") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_target = val.value();
              }
              m_targetHasBeenSet = true;
            }

            else if (initialKeyStr == "warningBudgetConsumedRatio") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_warningBudgetConsumedRatio = val.value();
              }
              m_warningBudgetConsumedRatioHasBeenSet = true;
            }

            else if (initialKeyStr == "timeWindow") {
              m_timeWindow = SloTimeWindow(decoder);
              m_timeWindowHasBeenSet = true;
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

void SloObjective::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_targetHasBeenSet) {
    mapSize++;
  }
  if (m_warningBudgetConsumedRatioHasBeenSet) {
    mapSize++;
  }
  if (m_timeWindowHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_targetHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("target"));
    encoder.WriteFloat(m_target);
  }

  if (m_warningBudgetConsumedRatioHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("warningBudgetConsumedRatio"));
    encoder.WriteFloat(m_warningBudgetConsumedRatio);
  }

  if (m_timeWindowHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("timeWindow"));
    m_timeWindow.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws