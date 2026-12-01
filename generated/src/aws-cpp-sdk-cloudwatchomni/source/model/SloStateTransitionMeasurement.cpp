/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SloStateTransitionMeasurement.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

SloStateTransitionMeasurement::SloStateTransitionMeasurement(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
  *this = decoder;
}

SloStateTransitionMeasurement& SloStateTransitionMeasurement::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "attainment") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_attainment = val.value();
                }
                m_attainmentHasBeenSet = true;
              }

              else if (initialKeyStr == "errorBudgetConsumedRatio") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_errorBudgetConsumedRatio = val.value();
                }
                m_errorBudgetConsumedRatioHasBeenSet = true;
              }

              else if (initialKeyStr == "errorBudget") {
                m_errorBudget = SloErrorBudget(decoder);
                m_errorBudgetHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("SloStateTransitionMeasurement", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "attainment") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_attainment = val.value();
              }
              m_attainmentHasBeenSet = true;
            }

            else if (initialKeyStr == "errorBudgetConsumedRatio") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_errorBudgetConsumedRatio = val.value();
              }
              m_errorBudgetConsumedRatioHasBeenSet = true;
            }

            else if (initialKeyStr == "errorBudget") {
              m_errorBudget = SloErrorBudget(decoder);
              m_errorBudgetHasBeenSet = true;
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

void SloStateTransitionMeasurement::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_attainmentHasBeenSet) {
    mapSize++;
  }
  if (m_errorBudgetConsumedRatioHasBeenSet) {
    mapSize++;
  }
  if (m_errorBudgetHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_attainmentHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("attainment"));
    encoder.WriteFloat(m_attainment);
  }

  if (m_errorBudgetConsumedRatioHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("errorBudgetConsumedRatio"));
    encoder.WriteFloat(m_errorBudgetConsumedRatio);
  }

  if (m_errorBudgetHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("errorBudget"));
    m_errorBudget.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws