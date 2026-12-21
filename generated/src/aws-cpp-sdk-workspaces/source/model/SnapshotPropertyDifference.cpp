/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/model/SnapshotPropertyDifference.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {

SnapshotPropertyDifference::SnapshotPropertyDifference(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

SnapshotPropertyDifference& SnapshotPropertyDifference::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "PropertyName") {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  m_propertyName = SnapshotPropertyNameMapper::GetSnapshotPropertyNameForName(
                      Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
                }
                m_propertyNameHasBeenSet = true;
              }

              else if (initialKeyStr == "Details") {
                m_details = SnapshotPropertyDifferenceDetails(decoder);
                m_detailsHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("SnapshotPropertyDifference", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "PropertyName") {
              auto val = decoder->PopNextTextVal();
              if (val.has_value()) {
                m_propertyName = SnapshotPropertyNameMapper::GetSnapshotPropertyNameForName(
                    Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
              }
              m_propertyNameHasBeenSet = true;
            }

            else if (initialKeyStr == "Details") {
              m_details = SnapshotPropertyDifferenceDetails(decoder);
              m_detailsHasBeenSet = true;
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

void SnapshotPropertyDifference::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_propertyNameHasBeenSet) {
    mapSize++;
  }
  if (m_detailsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_propertyNameHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("PropertyName"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(SnapshotPropertyNameMapper::GetNameForSnapshotPropertyName(m_propertyName).c_str()));
  }

  if (m_detailsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("Details"));
    m_details.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws