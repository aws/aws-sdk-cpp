/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/SearchFilter.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {

SearchFilter::SearchFilter(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

SearchFilter& SearchFilter::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "equalTo") {
                m_equalTo = FilterAttribute(decoder);
                m_equalToHasBeenSet = true;
              }

              else if (initialKeyStr == "notEqualTo") {
                m_notEqualTo = FilterAttribute(decoder);
                m_notEqualToHasBeenSet = true;
              }

              else if (initialKeyStr == "greaterThan") {
                m_greaterThan = FilterAttribute(decoder);
                m_greaterThanHasBeenSet = true;
              }

              else if (initialKeyStr == "greaterThanOrEqualTo") {
                m_greaterThanOrEqualTo = FilterAttribute(decoder);
                m_greaterThanOrEqualToHasBeenSet = true;
              }

              else if (initialKeyStr == "lessThan") {
                m_lessThan = FilterAttribute(decoder);
                m_lessThanHasBeenSet = true;
              }

              else if (initialKeyStr == "lessThanOrEqualTo") {
                m_lessThanOrEqualTo = FilterAttribute(decoder);
                m_lessThanOrEqualToHasBeenSet = true;
              }

              else if (initialKeyStr == "in") {
                m_in = FilterAttribute(decoder);
                m_inHasBeenSet = true;
              }

              else if (initialKeyStr == "andAll") {
                auto peekType_0 = decoder->PeekType();
                if (peekType_0.has_value() &&
                    (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                  if (peekType_0.value() == CborType::ArrayStart) {
                    auto listSize_0 = decoder->PopNextArrayStart();
                    if (listSize_0.has_value()) {
                      for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                        m_andAll.push_back(SearchFilter(decoder));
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
                      m_andAll.push_back(SearchFilter(decoder));
                    }
                  }
                }
                m_andAllHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("SearchFilter", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "equalTo") {
              m_equalTo = FilterAttribute(decoder);
              m_equalToHasBeenSet = true;
            }

            else if (initialKeyStr == "notEqualTo") {
              m_notEqualTo = FilterAttribute(decoder);
              m_notEqualToHasBeenSet = true;
            }

            else if (initialKeyStr == "greaterThan") {
              m_greaterThan = FilterAttribute(decoder);
              m_greaterThanHasBeenSet = true;
            }

            else if (initialKeyStr == "greaterThanOrEqualTo") {
              m_greaterThanOrEqualTo = FilterAttribute(decoder);
              m_greaterThanOrEqualToHasBeenSet = true;
            }

            else if (initialKeyStr == "lessThan") {
              m_lessThan = FilterAttribute(decoder);
              m_lessThanHasBeenSet = true;
            }

            else if (initialKeyStr == "lessThanOrEqualTo") {
              m_lessThanOrEqualTo = FilterAttribute(decoder);
              m_lessThanOrEqualToHasBeenSet = true;
            }

            else if (initialKeyStr == "in") {
              m_in = FilterAttribute(decoder);
              m_inHasBeenSet = true;
            }

            else if (initialKeyStr == "andAll") {
              auto peekType_0 = decoder->PeekType();
              if (peekType_0.has_value() &&
                  (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                if (peekType_0.value() == CborType::ArrayStart) {
                  auto listSize_0 = decoder->PopNextArrayStart();
                  if (listSize_0.has_value()) {
                    for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                      m_andAll.push_back(SearchFilter(decoder));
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
                    m_andAll.push_back(SearchFilter(decoder));
                  }
                }
              }
              m_andAllHasBeenSet = true;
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

void SearchFilter::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_equalToHasBeenSet) {
    mapSize++;
  }
  if (m_notEqualToHasBeenSet) {
    mapSize++;
  }
  if (m_greaterThanHasBeenSet) {
    mapSize++;
  }
  if (m_greaterThanOrEqualToHasBeenSet) {
    mapSize++;
  }
  if (m_lessThanHasBeenSet) {
    mapSize++;
  }
  if (m_lessThanOrEqualToHasBeenSet) {
    mapSize++;
  }
  if (m_inHasBeenSet) {
    mapSize++;
  }
  if (m_andAllHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_equalToHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("equalTo"));
    m_equalTo.CborEncode(encoder);
  }

  if (m_notEqualToHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("notEqualTo"));
    m_notEqualTo.CborEncode(encoder);
  }

  if (m_greaterThanHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("greaterThan"));
    m_greaterThan.CborEncode(encoder);
  }

  if (m_greaterThanOrEqualToHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("greaterThanOrEqualTo"));
    m_greaterThanOrEqualTo.CborEncode(encoder);
  }

  if (m_lessThanHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("lessThan"));
    m_lessThan.CborEncode(encoder);
  }

  if (m_lessThanOrEqualToHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("lessThanOrEqualTo"));
    m_lessThanOrEqualTo.CborEncode(encoder);
  }

  if (m_inHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("in"));
    m_in.CborEncode(encoder);
  }

  if (m_andAllHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("andAll"));
    encoder.WriteArrayStart(m_andAll.size());
    for (const auto& item_0 : m_andAll) {
      item_0.CborEncode(encoder);
    }
  }
}

}  // namespace Model
}  // namespace Context
}  // namespace Aws