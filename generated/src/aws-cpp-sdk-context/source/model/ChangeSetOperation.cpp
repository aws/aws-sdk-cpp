/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/ChangeSetOperation.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {

ChangeSetOperation::ChangeSetOperation(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

ChangeSetOperation& ChangeSetOperation::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "put") {
                m_put = PutOperation(decoder);
                m_putHasBeenSet = true;
              }

              else if (initialKeyStr == "update") {
                m_update = UpdateOperation(decoder);
                m_updateHasBeenSet = true;
              }

              else if (initialKeyStr == "delete") {
                m_delete = DeleteOperation(decoder);
                m_deleteHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("ChangeSetOperation", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "put") {
              m_put = PutOperation(decoder);
              m_putHasBeenSet = true;
            }

            else if (initialKeyStr == "update") {
              m_update = UpdateOperation(decoder);
              m_updateHasBeenSet = true;
            }

            else if (initialKeyStr == "delete") {
              m_delete = DeleteOperation(decoder);
              m_deleteHasBeenSet = true;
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

void ChangeSetOperation::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_putHasBeenSet) {
    mapSize++;
  }
  if (m_updateHasBeenSet) {
    mapSize++;
  }
  if (m_deleteHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_putHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("put"));
    m_put.CborEncode(encoder);
  }

  if (m_updateHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("update"));
    m_update.CborEncode(encoder);
  }

  if (m_deleteHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("delete"));
    m_delete.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace Context
}  // namespace Aws