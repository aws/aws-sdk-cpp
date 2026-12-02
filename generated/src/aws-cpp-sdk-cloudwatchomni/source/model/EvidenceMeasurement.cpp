/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/EvidenceMeasurement.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

EvidenceMeasurement::EvidenceMeasurement(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

EvidenceMeasurement& EvidenceMeasurement::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "quantity") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      m_quantity = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                    m_quantity = ss.str();
                  }
                }
                m_quantityHasBeenSet = true;
              }

              else if (initialKeyStr == "statistic") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      m_statistic = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                    m_statistic = ss.str();
                  }
                }
                m_statisticHasBeenSet = true;
              }

              else if (initialKeyStr == "unit") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      m_unit = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                    m_unit = ss.str();
                  }
                }
                m_unitHasBeenSet = true;
              }

              else if (initialKeyStr == "transform") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      m_transform = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                    m_transform = ss.str();
                  }
                }
                m_transformHasBeenSet = true;
              }

              else if (initialKeyStr == "currentValue") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_currentValue = val.value();
                }
                m_currentValueHasBeenSet = true;
              }

              else if (initialKeyStr == "expectedValue") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_expectedValue = val.value();
                }
                m_expectedValueHasBeenSet = true;
              }

              else if (initialKeyStr == "expectedLower") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_expectedLower = val.value();
                }
                m_expectedLowerHasBeenSet = true;
              }

              else if (initialKeyStr == "expectedUpper") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_expectedUpper = val.value();
                }
                m_expectedUpperHasBeenSet = true;
              }

              else if (initialKeyStr == "threshold") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_threshold = val.value();
                }
                m_thresholdHasBeenSet = true;
              }

              else if (initialKeyStr == "sampleCount") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_sampleCount = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_sampleCount = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_sampleCountHasBeenSet = true;
              }

              else if (initialKeyStr == "periodMinutes") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_periodMinutes = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_periodMinutes = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_periodMinutesHasBeenSet = true;
              }

              else if (initialKeyStr == "baselineIsNew") {
                auto val = decoder->PopNextBooleanVal();
                if (val.has_value()) {
                  m_baselineIsNew = val.value();
                }
                m_baselineIsNewHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("EvidenceMeasurement", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "quantity") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    m_quantity = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                  m_quantity = ss.str();
                }
              }
              m_quantityHasBeenSet = true;
            }

            else if (initialKeyStr == "statistic") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    m_statistic = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                  m_statistic = ss.str();
                }
              }
              m_statisticHasBeenSet = true;
            }

            else if (initialKeyStr == "unit") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    m_unit = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                  m_unit = ss.str();
                }
              }
              m_unitHasBeenSet = true;
            }

            else if (initialKeyStr == "transform") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    m_transform = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                  m_transform = ss.str();
                }
              }
              m_transformHasBeenSet = true;
            }

            else if (initialKeyStr == "currentValue") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_currentValue = val.value();
              }
              m_currentValueHasBeenSet = true;
            }

            else if (initialKeyStr == "expectedValue") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_expectedValue = val.value();
              }
              m_expectedValueHasBeenSet = true;
            }

            else if (initialKeyStr == "expectedLower") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_expectedLower = val.value();
              }
              m_expectedLowerHasBeenSet = true;
            }

            else if (initialKeyStr == "expectedUpper") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_expectedUpper = val.value();
              }
              m_expectedUpperHasBeenSet = true;
            }

            else if (initialKeyStr == "threshold") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_threshold = val.value();
              }
              m_thresholdHasBeenSet = true;
            }

            else if (initialKeyStr == "sampleCount") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_sampleCount = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_sampleCount = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_sampleCountHasBeenSet = true;
            }

            else if (initialKeyStr == "periodMinutes") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_periodMinutes = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_periodMinutes = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_periodMinutesHasBeenSet = true;
            }

            else if (initialKeyStr == "baselineIsNew") {
              auto val = decoder->PopNextBooleanVal();
              if (val.has_value()) {
                m_baselineIsNew = val.value();
              }
              m_baselineIsNewHasBeenSet = true;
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

void EvidenceMeasurement::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_quantityHasBeenSet) {
    mapSize++;
  }
  if (m_statisticHasBeenSet) {
    mapSize++;
  }
  if (m_unitHasBeenSet) {
    mapSize++;
  }
  if (m_transformHasBeenSet) {
    mapSize++;
  }
  if (m_currentValueHasBeenSet) {
    mapSize++;
  }
  if (m_expectedValueHasBeenSet) {
    mapSize++;
  }
  if (m_expectedLowerHasBeenSet) {
    mapSize++;
  }
  if (m_expectedUpperHasBeenSet) {
    mapSize++;
  }
  if (m_thresholdHasBeenSet) {
    mapSize++;
  }
  if (m_sampleCountHasBeenSet) {
    mapSize++;
  }
  if (m_periodMinutesHasBeenSet) {
    mapSize++;
  }
  if (m_baselineIsNewHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_quantityHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("quantity"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_quantity.c_str()));
  }

  if (m_statisticHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("statistic"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_statistic.c_str()));
  }

  if (m_unitHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("unit"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_unit.c_str()));
  }

  if (m_transformHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("transform"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_transform.c_str()));
  }

  if (m_currentValueHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("currentValue"));
    encoder.WriteFloat(m_currentValue);
  }

  if (m_expectedValueHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("expectedValue"));
    encoder.WriteFloat(m_expectedValue);
  }

  if (m_expectedLowerHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("expectedLower"));
    encoder.WriteFloat(m_expectedLower);
  }

  if (m_expectedUpperHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("expectedUpper"));
    encoder.WriteFloat(m_expectedUpper);
  }

  if (m_thresholdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("threshold"));
    encoder.WriteFloat(m_threshold);
  }

  if (m_sampleCountHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sampleCount"));
    (m_sampleCount >= 0) ? encoder.WriteUInt(m_sampleCount) : encoder.WriteNegInt(m_sampleCount);
  }

  if (m_periodMinutesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("periodMinutes"));
    (m_periodMinutes >= 0) ? encoder.WriteUInt(m_periodMinutes) : encoder.WriteNegInt(m_periodMinutes);
  }

  if (m_baselineIsNewHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("baselineIsNew"));
    encoder.WriteBool(m_baselineIsNew);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws