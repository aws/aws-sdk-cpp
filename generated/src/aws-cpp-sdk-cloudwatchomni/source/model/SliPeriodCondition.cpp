/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SliPeriodCondition.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

SliPeriodCondition::SliPeriodCondition(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

SliPeriodCondition& SliPeriodCondition::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "comparator") {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  m_comparator =
                      ComparatorMapper::GetComparatorForName(Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
                }
                m_comparatorHasBeenSet = true;
              }

              else if (initialKeyStr == "threshold") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_threshold = val.value();
                }
                m_thresholdHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("SliPeriodCondition", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "comparator") {
              auto val = decoder->PopNextTextVal();
              if (val.has_value()) {
                m_comparator =
                    ComparatorMapper::GetComparatorForName(Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
              }
              m_comparatorHasBeenSet = true;
            }

            else if (initialKeyStr == "threshold") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_threshold = val.value();
              }
              m_thresholdHasBeenSet = true;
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

void SliPeriodCondition::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_comparatorHasBeenSet) {
    mapSize++;
  }
  if (m_thresholdHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_comparatorHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("comparator"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(ComparatorMapper::GetNameForComparator(m_comparator).c_str()));
  }

  if (m_thresholdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("threshold"));
    encoder.WriteFloat(m_threshold);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws