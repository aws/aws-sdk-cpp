/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/EvidenceDetails.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

EvidenceDetails::EvidenceDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

EvidenceDetails& EvidenceDetails::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "log") {
                m_log = LogEvidenceDetails(decoder);
                m_logHasBeenSet = true;
              }

              else if (initialKeyStr == "metric") {
                m_metric = MetricEvidenceDetails(decoder);
                m_metricHasBeenSet = true;
              }

              else if (initialKeyStr == "trace") {
                m_trace = TraceEvidenceDetails(decoder);
                m_traceHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("EvidenceDetails", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "log") {
              m_log = LogEvidenceDetails(decoder);
              m_logHasBeenSet = true;
            }

            else if (initialKeyStr == "metric") {
              m_metric = MetricEvidenceDetails(decoder);
              m_metricHasBeenSet = true;
            }

            else if (initialKeyStr == "trace") {
              m_trace = TraceEvidenceDetails(decoder);
              m_traceHasBeenSet = true;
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

void EvidenceDetails::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_logHasBeenSet) {
    mapSize++;
  }
  if (m_metricHasBeenSet) {
    mapSize++;
  }
  if (m_traceHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_logHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("log"));
    m_log.CborEncode(encoder);
  }

  if (m_metricHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("metric"));
    m_metric.CborEncode(encoder);
  }

  if (m_traceHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("trace"));
    m_trace.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws