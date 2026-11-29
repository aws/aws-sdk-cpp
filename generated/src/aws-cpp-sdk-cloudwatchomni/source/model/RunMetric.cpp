/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/RunMetric.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

RunMetric::RunMetric(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

RunMetric& RunMetric::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "passRate") {
                m_passRate = Unit(decoder);
                m_passRateHasBeenSet = true;
              }

              else if (initialKeyStr == "notScoredRate") {
                m_notScoredRate = Unit(decoder);
                m_notScoredRateHasBeenSet = true;
              }

              else if (initialKeyStr == "evaluatorAverage") {
                m_evaluatorAverage = EvaluatorRef(decoder);
                m_evaluatorAverageHasBeenSet = true;
              }

              else if (initialKeyStr == "regressedCases") {
                m_regressedCases = Unit(decoder);
                m_regressedCasesHasBeenSet = true;
              }

              else if (initialKeyStr == "fixedCases") {
                m_fixedCases = Unit(decoder);
                m_fixedCasesHasBeenSet = true;
              }

              else if (initialKeyStr == "regressedScores") {
                m_regressedScores = Unit(decoder);
                m_regressedScoresHasBeenSet = true;
              }

              else if (initialKeyStr == "unpairedCaseRate") {
                m_unpairedCaseRate = Unit(decoder);
                m_unpairedCaseRateHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("RunMetric", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "passRate") {
              m_passRate = Unit(decoder);
              m_passRateHasBeenSet = true;
            }

            else if (initialKeyStr == "notScoredRate") {
              m_notScoredRate = Unit(decoder);
              m_notScoredRateHasBeenSet = true;
            }

            else if (initialKeyStr == "evaluatorAverage") {
              m_evaluatorAverage = EvaluatorRef(decoder);
              m_evaluatorAverageHasBeenSet = true;
            }

            else if (initialKeyStr == "regressedCases") {
              m_regressedCases = Unit(decoder);
              m_regressedCasesHasBeenSet = true;
            }

            else if (initialKeyStr == "fixedCases") {
              m_fixedCases = Unit(decoder);
              m_fixedCasesHasBeenSet = true;
            }

            else if (initialKeyStr == "regressedScores") {
              m_regressedScores = Unit(decoder);
              m_regressedScoresHasBeenSet = true;
            }

            else if (initialKeyStr == "unpairedCaseRate") {
              m_unpairedCaseRate = Unit(decoder);
              m_unpairedCaseRateHasBeenSet = true;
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

void RunMetric::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_passRateHasBeenSet) {
    mapSize++;
  }
  if (m_notScoredRateHasBeenSet) {
    mapSize++;
  }
  if (m_evaluatorAverageHasBeenSet) {
    mapSize++;
  }
  if (m_regressedCasesHasBeenSet) {
    mapSize++;
  }
  if (m_fixedCasesHasBeenSet) {
    mapSize++;
  }
  if (m_regressedScoresHasBeenSet) {
    mapSize++;
  }
  if (m_unpairedCaseRateHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_passRateHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("passRate"));
    m_passRate.CborEncode(encoder);
  }

  if (m_notScoredRateHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("notScoredRate"));
    m_notScoredRate.CborEncode(encoder);
  }

  if (m_evaluatorAverageHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("evaluatorAverage"));
    m_evaluatorAverage.CborEncode(encoder);
  }

  if (m_regressedCasesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("regressedCases"));
    m_regressedCases.CborEncode(encoder);
  }

  if (m_fixedCasesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("fixedCases"));
    m_fixedCases.CborEncode(encoder);
  }

  if (m_regressedScoresHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("regressedScores"));
    m_regressedScores.CborEncode(encoder);
  }

  if (m_unpairedCaseRateHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("unpairedCaseRate"));
    m_unpairedCaseRate.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws