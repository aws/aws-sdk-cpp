/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ResourceActivitiesEntry.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {

ResourceActivitiesEntry::ResourceActivitiesEntry(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

ResourceActivitiesEntry& ResourceActivitiesEntry::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "actionDetail") {
                m_actionDetail = ActionCallDetail(decoder);
                m_actionDetailHasBeenSet = true;
              }

              else if (initialKeyStr == "resourceDetail") {
                m_resourceDetail = ResourceCallDetail(decoder);
                m_resourceDetailHasBeenSet = true;
              }

              else if (initialKeyStr == "sessionDetail") {
                m_sessionDetail = SessionDetail(decoder);
                m_sessionDetailHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("ResourceActivitiesEntry", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "actionDetail") {
              m_actionDetail = ActionCallDetail(decoder);
              m_actionDetailHasBeenSet = true;
            }

            else if (initialKeyStr == "resourceDetail") {
              m_resourceDetail = ResourceCallDetail(decoder);
              m_resourceDetailHasBeenSet = true;
            }

            else if (initialKeyStr == "sessionDetail") {
              m_sessionDetail = SessionDetail(decoder);
              m_sessionDetailHasBeenSet = true;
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

void ResourceActivitiesEntry::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_actionDetailHasBeenSet) {
    mapSize++;
  }
  if (m_resourceDetailHasBeenSet) {
    mapSize++;
  }
  if (m_sessionDetailHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_actionDetailHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("actionDetail"));
    m_actionDetail.CborEncode(encoder);
  }

  if (m_resourceDetailHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("resourceDetail"));
    m_resourceDetail.CborEncode(encoder);
  }

  if (m_sessionDetailHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sessionDetail"));
    m_sessionDetail.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws