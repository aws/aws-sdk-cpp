/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/IdentityStoreUpdate.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {

IdentityStoreUpdate::IdentityStoreUpdate(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

IdentityStoreUpdate& IdentityStoreUpdate::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "config") {
                m_config = IdentityStoreConfig(decoder);
                m_configHasBeenSet = true;
              }

              else if (initialKeyStr == "disabled") {
                auto val = decoder->PopNextBooleanVal();
                if (val.has_value()) {
                  m_disabled = val.value();
                }
                m_disabledHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("IdentityStoreUpdate", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "config") {
              m_config = IdentityStoreConfig(decoder);
              m_configHasBeenSet = true;
            }

            else if (initialKeyStr == "disabled") {
              auto val = decoder->PopNextBooleanVal();
              if (val.has_value()) {
                m_disabled = val.value();
              }
              m_disabledHasBeenSet = true;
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

void IdentityStoreUpdate::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_configHasBeenSet) {
    mapSize++;
  }
  if (m_disabledHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_configHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("config"));
    m_config.CborEncode(encoder);
  }

  if (m_disabledHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("disabled"));
    encoder.WriteBool(m_disabled);
  }
}

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws