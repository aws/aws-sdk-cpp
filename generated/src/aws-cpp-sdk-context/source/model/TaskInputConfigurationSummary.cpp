/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/TaskInputConfigurationSummary.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {

TaskInputConfigurationSummary::TaskInputConfigurationSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
  *this = decoder;
}

TaskInputConfigurationSummary& TaskInputConfigurationSummary::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "importDataDictionary") {
                m_importDataDictionary = ImportDataDictionaryTaskSummary(decoder);
                m_importDataDictionaryHasBeenSet = true;
              }

              else if (initialKeyStr == "importVerifiedQueries") {
                m_importVerifiedQueries = ImportVerifiedQueriesTaskSummary(decoder);
                m_importVerifiedQueriesHasBeenSet = true;
              }

              else if (initialKeyStr == "importOntology") {
                m_importOntology = ImportOntologyTaskSummary(decoder);
                m_importOntologyHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("TaskInputConfigurationSummary", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "importDataDictionary") {
              m_importDataDictionary = ImportDataDictionaryTaskSummary(decoder);
              m_importDataDictionaryHasBeenSet = true;
            }

            else if (initialKeyStr == "importVerifiedQueries") {
              m_importVerifiedQueries = ImportVerifiedQueriesTaskSummary(decoder);
              m_importVerifiedQueriesHasBeenSet = true;
            }

            else if (initialKeyStr == "importOntology") {
              m_importOntology = ImportOntologyTaskSummary(decoder);
              m_importOntologyHasBeenSet = true;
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

void TaskInputConfigurationSummary::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_importDataDictionaryHasBeenSet) {
    mapSize++;
  }
  if (m_importVerifiedQueriesHasBeenSet) {
    mapSize++;
  }
  if (m_importOntologyHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_importDataDictionaryHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("importDataDictionary"));
    m_importDataDictionary.CborEncode(encoder);
  }

  if (m_importVerifiedQueriesHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("importVerifiedQueries"));
    m_importVerifiedQueries.CborEncode(encoder);
  }

  if (m_importOntologyHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("importOntology"));
    m_importOntology.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace Context
}  // namespace Aws