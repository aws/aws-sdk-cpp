/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/SqlValue.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {

SqlValue::SqlValue(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

SqlValue& SqlValue::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "nullValue") {
                auto val = decoder->PopNextBooleanVal();
                if (val.has_value()) {
                  m_nullValue = val.value();
                }
                m_nullValueHasBeenSet = true;
              }

              else if (initialKeyStr == "booleanValue") {
                auto val = decoder->PopNextBooleanVal();
                if (val.has_value()) {
                  m_booleanValue = val.value();
                }
                m_booleanValueHasBeenSet = true;
              }

              else if (initialKeyStr == "longValue") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_longValue = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_longValue = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_longValueHasBeenSet = true;
              }

              else if (initialKeyStr == "doubleValue") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_doubleValue = val.value();
                }
                m_doubleValueHasBeenSet = true;
              }

              else if (initialKeyStr == "stringValue") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      m_stringValue = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                    m_stringValue = ss.str();
                  }
                }
                m_stringValueHasBeenSet = true;
              }

              else if (initialKeyStr == "blobValue") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Bytes) {
                    auto val = decoder->PopNextBytesVal();
                    if (val.has_value()) {
                      m_blobValue = Aws::Utils::ByteBuffer(val.value().ptr, val.value().len);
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
                      auto val = decoder->PopNextBytesVal();
                      if (val.has_value()) {
                        ss << Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                      }
                    }
                    m_blobValue = Aws::Utils::ByteBuffer(ss.str());
                    ss.clear();
                  }
                }
                m_blobValueHasBeenSet = true;
              }

              else if (initialKeyStr == "jsonValue") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      m_jsonValue = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                    m_jsonValue = ss.str();
                  }
                }
                m_jsonValueHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("SqlValue", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "nullValue") {
              auto val = decoder->PopNextBooleanVal();
              if (val.has_value()) {
                m_nullValue = val.value();
              }
              m_nullValueHasBeenSet = true;
            }

            else if (initialKeyStr == "booleanValue") {
              auto val = decoder->PopNextBooleanVal();
              if (val.has_value()) {
                m_booleanValue = val.value();
              }
              m_booleanValueHasBeenSet = true;
            }

            else if (initialKeyStr == "longValue") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_longValue = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_longValue = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_longValueHasBeenSet = true;
            }

            else if (initialKeyStr == "doubleValue") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_doubleValue = val.value();
              }
              m_doubleValueHasBeenSet = true;
            }

            else if (initialKeyStr == "stringValue") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    m_stringValue = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                  m_stringValue = ss.str();
                }
              }
              m_stringValueHasBeenSet = true;
            }

            else if (initialKeyStr == "blobValue") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Bytes) {
                  auto val = decoder->PopNextBytesVal();
                  if (val.has_value()) {
                    m_blobValue = Aws::Utils::ByteBuffer(val.value().ptr, val.value().len);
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
                    auto val = decoder->PopNextBytesVal();
                    if (val.has_value()) {
                      ss << Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                    }
                  }
                  m_blobValue = Aws::Utils::ByteBuffer(ss.str());
                  ss.clear();
                }
              }
              m_blobValueHasBeenSet = true;
            }

            else if (initialKeyStr == "jsonValue") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    m_jsonValue = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                  m_jsonValue = ss.str();
                }
              }
              m_jsonValueHasBeenSet = true;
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

void SqlValue::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_nullValueHasBeenSet) {
    mapSize++;
  }
  if (m_booleanValueHasBeenSet) {
    mapSize++;
  }
  if (m_longValueHasBeenSet) {
    mapSize++;
  }
  if (m_doubleValueHasBeenSet) {
    mapSize++;
  }
  if (m_stringValueHasBeenSet) {
    mapSize++;
  }
  if (m_blobValueHasBeenSet) {
    mapSize++;
  }
  if (m_jsonValueHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_nullValueHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("nullValue"));
    encoder.WriteBool(m_nullValue);
  }

  if (m_booleanValueHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("booleanValue"));
    encoder.WriteBool(m_booleanValue);
  }

  if (m_longValueHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("longValue"));
    (m_longValue >= 0) ? encoder.WriteUInt(m_longValue) : encoder.WriteNegInt(m_longValue);
  }

  if (m_doubleValueHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("doubleValue"));
    encoder.WriteFloat(m_doubleValue);
  }

  if (m_stringValueHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("stringValue"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_stringValue.c_str()));
  }

  if (m_blobValueHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("blobValue"));
    encoder.WriteBytes(Aws::Crt::ByteCursorFromArray(m_blobValue.GetUnderlyingData(), m_blobValue.GetLength()));
  }

  if (m_jsonValueHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("jsonValue"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_jsonValue.c_str()));
  }
}

}  // namespace Model
}  // namespace Context
}  // namespace Aws