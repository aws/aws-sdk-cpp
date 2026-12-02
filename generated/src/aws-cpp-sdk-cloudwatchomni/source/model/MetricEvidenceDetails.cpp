/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/MetricEvidenceDetails.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

MetricEvidenceDetails::MetricEvidenceDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

MetricEvidenceDetails& MetricEvidenceDetails::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "signalLoss") {
                m_signalLoss = MetricSignalLoss(decoder);
                m_signalLossHasBeenSet = true;
              }

              else if (initialKeyStr == "signalOnset") {
                m_signalOnset = MetricSignalOnset(decoder);
                m_signalOnsetHasBeenSet = true;
              }

              else if (initialKeyStr == "countDrop") {
                m_countDrop = MetricCountDrop(decoder);
                m_countDropHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("MetricEvidenceDetails", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "signalLoss") {
              m_signalLoss = MetricSignalLoss(decoder);
              m_signalLossHasBeenSet = true;
            }

            else if (initialKeyStr == "signalOnset") {
              m_signalOnset = MetricSignalOnset(decoder);
              m_signalOnsetHasBeenSet = true;
            }

            else if (initialKeyStr == "countDrop") {
              m_countDrop = MetricCountDrop(decoder);
              m_countDropHasBeenSet = true;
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

void MetricEvidenceDetails::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_signalLossHasBeenSet) {
    mapSize++;
  }
  if (m_signalOnsetHasBeenSet) {
    mapSize++;
  }
  if (m_countDropHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_signalLossHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("signalLoss"));
    m_signalLoss.CborEncode(encoder);
  }

  if (m_signalOnsetHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("signalOnset"));
    m_signalOnset.CborEncode(encoder);
  }

  if (m_countDropHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("countDrop"));
    m_countDrop.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws