/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/GateBound.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

GateBound::GateBound(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

GateBound& GateBound::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "min") {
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

              else if (initialKeyStr == "vsControl") {
                m_vsControl = ControlBound(decoder);
                m_vsControlHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("GateBound", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "min") {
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

            else if (initialKeyStr == "vsControl") {
              m_vsControl = ControlBound(decoder);
              m_vsControlHasBeenSet = true;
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

void GateBound::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_minHasBeenSet) {
    mapSize++;
  }
  if (m_maxHasBeenSet) {
    mapSize++;
  }
  if (m_vsControlHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_minHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("min"));
    encoder.WriteFloat(m_min);
  }

  if (m_maxHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("max"));
    encoder.WriteFloat(m_max);
  }

  if (m_vsControlHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("vsControl"));
    m_vsControl.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws