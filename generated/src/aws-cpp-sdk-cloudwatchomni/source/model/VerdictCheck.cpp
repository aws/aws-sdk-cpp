/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/VerdictCheck.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

VerdictCheck::VerdictCheck(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

VerdictCheck& VerdictCheck::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "metric") {
                m_metric = RunMetric(decoder);
                m_metricHasBeenSet = true;
              }

              else if (initialKeyStr == "bound") {
                m_bound = GateBound(decoder);
                m_boundHasBeenSet = true;
              }

              else if (initialKeyStr == "observed") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_observed = val.value();
                }
                m_observedHasBeenSet = true;
              }

              else if (initialKeyStr == "controlObserved") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_controlObserved = val.value();
                }
                m_controlObservedHasBeenSet = true;
              }

              else if (initialKeyStr == "delta") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_delta = val.value();
                }
                m_deltaHasBeenSet = true;
              }

              else if (initialKeyStr == "passed") {
                auto val = decoder->PopNextBooleanVal();
                if (val.has_value()) {
                  m_passed = val.value();
                }
                m_passedHasBeenSet = true;
              }

              else if (initialKeyStr == "decisive") {
                auto val = decoder->PopNextBooleanVal();
                if (val.has_value()) {
                  m_decisive = val.value();
                }
                m_decisiveHasBeenSet = true;
              }

              else if (initialKeyStr == "observedByEvaluator") {
                auto peekType_0 = decoder->PeekType();
                if (peekType_0.has_value() &&
                    (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                  if (peekType_0.value() == CborType::ArrayStart) {
                    auto listSize_0 = decoder->PopNextArrayStart();
                    if (listSize_0.has_value()) {
                      for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                        m_observedByEvaluator.push_back(EvaluatorCount(decoder));
                      }
                    }
                  } else  // IndefArrayStart
                  {
                    decoder->ConsumeNextSingleElement();  // consume the IndefArrayStart
                    while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                      auto nextType_0 = decoder->PeekType();
                      if (!nextType_0.has_value() || nextType_0.value() == CborType::Break) {
                        if (nextType_0.has_value()) {
                          decoder->ConsumeNextSingleElement();  // consume the Break
                        }
                        break;
                      }
                      m_observedByEvaluator.push_back(EvaluatorCount(decoder));
                    }
                  }
                }
                m_observedByEvaluatorHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("VerdictCheck", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "metric") {
              m_metric = RunMetric(decoder);
              m_metricHasBeenSet = true;
            }

            else if (initialKeyStr == "bound") {
              m_bound = GateBound(decoder);
              m_boundHasBeenSet = true;
            }

            else if (initialKeyStr == "observed") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_observed = val.value();
              }
              m_observedHasBeenSet = true;
            }

            else if (initialKeyStr == "controlObserved") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_controlObserved = val.value();
              }
              m_controlObservedHasBeenSet = true;
            }

            else if (initialKeyStr == "delta") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_delta = val.value();
              }
              m_deltaHasBeenSet = true;
            }

            else if (initialKeyStr == "passed") {
              auto val = decoder->PopNextBooleanVal();
              if (val.has_value()) {
                m_passed = val.value();
              }
              m_passedHasBeenSet = true;
            }

            else if (initialKeyStr == "decisive") {
              auto val = decoder->PopNextBooleanVal();
              if (val.has_value()) {
                m_decisive = val.value();
              }
              m_decisiveHasBeenSet = true;
            }

            else if (initialKeyStr == "observedByEvaluator") {
              auto peekType_0 = decoder->PeekType();
              if (peekType_0.has_value() &&
                  (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                if (peekType_0.value() == CborType::ArrayStart) {
                  auto listSize_0 = decoder->PopNextArrayStart();
                  if (listSize_0.has_value()) {
                    for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                      m_observedByEvaluator.push_back(EvaluatorCount(decoder));
                    }
                  }
                } else  // IndefArrayStart
                {
                  decoder->ConsumeNextSingleElement();  // consume the IndefArrayStart
                  while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                    auto nextType_0 = decoder->PeekType();
                    if (!nextType_0.has_value() || nextType_0.value() == CborType::Break) {
                      if (nextType_0.has_value()) {
                        decoder->ConsumeNextSingleElement();  // consume the Break
                      }
                      break;
                    }
                    m_observedByEvaluator.push_back(EvaluatorCount(decoder));
                  }
                }
              }
              m_observedByEvaluatorHasBeenSet = true;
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

void VerdictCheck::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_metricHasBeenSet) {
    mapSize++;
  }
  if (m_boundHasBeenSet) {
    mapSize++;
  }
  if (m_observedHasBeenSet) {
    mapSize++;
  }
  if (m_controlObservedHasBeenSet) {
    mapSize++;
  }
  if (m_deltaHasBeenSet) {
    mapSize++;
  }
  if (m_passedHasBeenSet) {
    mapSize++;
  }
  if (m_decisiveHasBeenSet) {
    mapSize++;
  }
  if (m_observedByEvaluatorHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_metricHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("metric"));
    m_metric.CborEncode(encoder);
  }

  if (m_boundHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("bound"));
    m_bound.CborEncode(encoder);
  }

  if (m_observedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("observed"));
    encoder.WriteFloat(m_observed);
  }

  if (m_controlObservedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("controlObserved"));
    encoder.WriteFloat(m_controlObserved);
  }

  if (m_deltaHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("delta"));
    encoder.WriteFloat(m_delta);
  }

  if (m_passedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("passed"));
    encoder.WriteBool(m_passed);
  }

  if (m_decisiveHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("decisive"));
    encoder.WriteBool(m_decisive);
  }

  if (m_observedByEvaluatorHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("observedByEvaluator"));
    encoder.WriteArrayStart(m_observedByEvaluator.size());
    for (const auto& item_0 : m_observedByEvaluator) {
      item_0.CborEncode(encoder);
    }
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws