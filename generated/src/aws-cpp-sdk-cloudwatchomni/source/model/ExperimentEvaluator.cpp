/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/ExperimentEvaluator.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

ExperimentEvaluator::ExperimentEvaluator(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

ExperimentEvaluator& ExperimentEvaluator::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "evaluatorId") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      m_evaluatorId = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                    m_evaluatorId = ss.str();
                  }
                }
                m_evaluatorIdHasBeenSet = true;
              }

              else if (initialKeyStr == "ratingScale") {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  m_ratingScale = RatingScaleMapper::GetRatingScaleForName(
                      Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
                }
                m_ratingScaleHasBeenSet = true;
              }

              else if (initialKeyStr == "scoreDirection") {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  m_scoreDirection = ScoreDirectionMapper::GetScoreDirectionForName(
                      Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
                }
                m_scoreDirectionHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("ExperimentEvaluator", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "evaluatorId") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    m_evaluatorId = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                  m_evaluatorId = ss.str();
                }
              }
              m_evaluatorIdHasBeenSet = true;
            }

            else if (initialKeyStr == "ratingScale") {
              auto val = decoder->PopNextTextVal();
              if (val.has_value()) {
                m_ratingScale =
                    RatingScaleMapper::GetRatingScaleForName(Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
              }
              m_ratingScaleHasBeenSet = true;
            }

            else if (initialKeyStr == "scoreDirection") {
              auto val = decoder->PopNextTextVal();
              if (val.has_value()) {
                m_scoreDirection = ScoreDirectionMapper::GetScoreDirectionForName(
                    Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
              }
              m_scoreDirectionHasBeenSet = true;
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

void ExperimentEvaluator::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_evaluatorIdHasBeenSet) {
    mapSize++;
  }
  if (m_ratingScaleHasBeenSet) {
    mapSize++;
  }
  if (m_scoreDirectionHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_evaluatorIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("evaluatorId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_evaluatorId.c_str()));
  }

  if (m_ratingScaleHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("ratingScale"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(RatingScaleMapper::GetNameForRatingScale(m_ratingScale).c_str()));
  }

  if (m_scoreDirectionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("scoreDirection"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(ScoreDirectionMapper::GetNameForScoreDirection(m_scoreDirection).c_str()));
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws