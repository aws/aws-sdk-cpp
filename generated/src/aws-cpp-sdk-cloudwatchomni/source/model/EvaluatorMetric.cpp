/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/EvaluatorMetric.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

EvaluatorMetric::EvaluatorMetric(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

EvaluatorMetric& EvaluatorMetric::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              else if (initialKeyStr == "average") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_average = val.value();
                }
                m_averageHasBeenSet = true;
              }

              else if (initialKeyStr == "min") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_min = val.value();
                }
                m_minHasBeenSet = true;
              }

              else if (initialKeyStr == "max") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_max = val.value();
                }
                m_maxHasBeenSet = true;
              }

              else if (initialKeyStr == "labelCounts") {
                auto peekType_0 = decoder->PeekType();
                if (peekType_0.has_value() && (peekType_0.value() == CborType::MapStart || peekType_0.value() == CborType::IndefMapStart)) {
                  if (peekType_0.value() == CborType::MapStart) {
                    auto mapSize_0 = decoder->PopNextMapStart();
                    if (mapSize_0.has_value()) {
                      for (size_t j_0 = 0; j_0 < mapSize_0.value(); j_0++) {
                        auto key_1 = decoder->PopNextTextVal();
                        if (key_1.has_value()) {
                          Aws::String keyStr_1 = Aws::String(reinterpret_cast<const char*>(key_1.value().ptr), key_1.value().len);
                          auto peekType_1 = decoder->PeekType();
                          if (peekType_1) {
                            if (peekType_1.value() == Aws::Crt::Cbor::CborType::UInt) {
                              auto val = decoder->PopNextUnsignedIntVal();
                              if (val.has_value()) {
                                m_labelCounts[keyStr_1] = static_cast<int64_t>(val.value());
                              }
                            } else {
                              auto val = decoder->PopNextNegativeIntVal();
                              if (val.has_value()) {
                                m_labelCounts[keyStr_1] = static_cast<int64_t>(1 - val.value());
                              }
                            }
                          }
                        }
                      }
                    }
                  } else  // IndefMapStart
                  {
                    decoder->ConsumeNextSingleElement();  // consume the IndefMapStart
                    while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                      auto nextType_0 = decoder->PeekType();
                      if (!nextType_0.has_value() || nextType_0.value() == CborType::Break) {
                        if (nextType_0.has_value()) {
                          decoder->ConsumeNextSingleElement();  // consume the Break
                        }
                        break;
                      }
                      auto key_1 = decoder->PopNextTextVal();
                      if (key_1.has_value()) {
                        Aws::String keyStr_1 = Aws::String(reinterpret_cast<const char*>(key_1.value().ptr), key_1.value().len);
                        auto peekType_1 = decoder->PeekType();
                        if (peekType_1) {
                          if (peekType_1.value() == Aws::Crt::Cbor::CborType::UInt) {
                            auto val = decoder->PopNextUnsignedIntVal();
                            if (val.has_value()) {
                              m_labelCounts[keyStr_1] = static_cast<int64_t>(val.value());
                            }
                          } else {
                            auto val = decoder->PopNextNegativeIntVal();
                            if (val.has_value()) {
                              m_labelCounts[keyStr_1] = static_cast<int64_t>(1 - val.value());
                            }
                          }
                        }
                      }
                    }
                  }
                }
                m_labelCountsHasBeenSet = true;
              }

              else if (initialKeyStr == "scoredCount") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_scoredCount = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_scoredCount = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_scoredCountHasBeenSet = true;
              }

              else if (initialKeyStr == "passedCount") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_passedCount = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_passedCount = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_passedCountHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("EvaluatorMetric", "Invalid data received for %s", initialKeyStr.c_str());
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

            else if (initialKeyStr == "average") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_average = val.value();
              }
              m_averageHasBeenSet = true;
            }

            else if (initialKeyStr == "min") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_min = val.value();
              }
              m_minHasBeenSet = true;
            }

            else if (initialKeyStr == "max") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_max = val.value();
              }
              m_maxHasBeenSet = true;
            }

            else if (initialKeyStr == "labelCounts") {
              auto peekType_0 = decoder->PeekType();
              if (peekType_0.has_value() && (peekType_0.value() == CborType::MapStart || peekType_0.value() == CborType::IndefMapStart)) {
                if (peekType_0.value() == CborType::MapStart) {
                  auto mapSize_0 = decoder->PopNextMapStart();
                  if (mapSize_0.has_value()) {
                    for (size_t j_0 = 0; j_0 < mapSize_0.value(); j_0++) {
                      auto key_1 = decoder->PopNextTextVal();
                      if (key_1.has_value()) {
                        Aws::String keyStr_1 = Aws::String(reinterpret_cast<const char*>(key_1.value().ptr), key_1.value().len);
                        auto peekType_1 = decoder->PeekType();
                        if (peekType_1) {
                          if (peekType_1.value() == Aws::Crt::Cbor::CborType::UInt) {
                            auto val = decoder->PopNextUnsignedIntVal();
                            if (val.has_value()) {
                              m_labelCounts[keyStr_1] = static_cast<int64_t>(val.value());
                            }
                          } else {
                            auto val = decoder->PopNextNegativeIntVal();
                            if (val.has_value()) {
                              m_labelCounts[keyStr_1] = static_cast<int64_t>(1 - val.value());
                            }
                          }
                        }
                      }
                    }
                  }
                } else  // IndefMapStart
                {
                  decoder->ConsumeNextSingleElement();  // consume the IndefMapStart
                  while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                    auto nextType_0 = decoder->PeekType();
                    if (!nextType_0.has_value() || nextType_0.value() == CborType::Break) {
                      if (nextType_0.has_value()) {
                        decoder->ConsumeNextSingleElement();  // consume the Break
                      }
                      break;
                    }
                    auto key_1 = decoder->PopNextTextVal();
                    if (key_1.has_value()) {
                      Aws::String keyStr_1 = Aws::String(reinterpret_cast<const char*>(key_1.value().ptr), key_1.value().len);
                      auto peekType_1 = decoder->PeekType();
                      if (peekType_1) {
                        if (peekType_1.value() == Aws::Crt::Cbor::CborType::UInt) {
                          auto val = decoder->PopNextUnsignedIntVal();
                          if (val.has_value()) {
                            m_labelCounts[keyStr_1] = static_cast<int64_t>(val.value());
                          }
                        } else {
                          auto val = decoder->PopNextNegativeIntVal();
                          if (val.has_value()) {
                            m_labelCounts[keyStr_1] = static_cast<int64_t>(1 - val.value());
                          }
                        }
                      }
                    }
                  }
                }
              }
              m_labelCountsHasBeenSet = true;
            }

            else if (initialKeyStr == "scoredCount") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_scoredCount = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_scoredCount = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_scoredCountHasBeenSet = true;
            }

            else if (initialKeyStr == "passedCount") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_passedCount = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_passedCount = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_passedCountHasBeenSet = true;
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

void EvaluatorMetric::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_evaluatorIdHasBeenSet) {
    mapSize++;
  }
  if (m_averageHasBeenSet) {
    mapSize++;
  }
  if (m_minHasBeenSet) {
    mapSize++;
  }
  if (m_maxHasBeenSet) {
    mapSize++;
  }
  if (m_labelCountsHasBeenSet) {
    mapSize++;
  }
  if (m_scoredCountHasBeenSet) {
    mapSize++;
  }
  if (m_passedCountHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_evaluatorIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("evaluatorId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_evaluatorId.c_str()));
  }

  if (m_averageHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("average"));
    encoder.WriteFloat(m_average);
  }

  if (m_minHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("min"));
    encoder.WriteFloat(m_min);
  }

  if (m_maxHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("max"));
    encoder.WriteFloat(m_max);
  }

  if (m_labelCountsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("labelCounts"));
    encoder.WriteMapStart(m_labelCounts.size());
    for (const auto& item_0 : m_labelCounts) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.first.c_str()));
      (item_0.second >= 0) ? encoder.WriteUInt(item_0.second) : encoder.WriteNegInt(item_0.second);
    }
  }

  if (m_scoredCountHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("scoredCount"));
    (m_scoredCount >= 0) ? encoder.WriteUInt(m_scoredCount) : encoder.WriteNegInt(m_scoredCount);
  }

  if (m_passedCountHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("passedCount"));
    (m_passedCount >= 0) ? encoder.WriteUInt(m_passedCount) : encoder.WriteNegInt(m_passedCount);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws