/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/TargetDefinition.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

TargetDefinition::TargetDefinition(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

TargetDefinition& TargetDefinition::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "agentCoreRuntime") {
                m_agentCoreRuntime = AgentCoreRuntimeDefinition(decoder);
                m_agentCoreRuntimeHasBeenSet = true;
              }

              else if (initialKeyStr == "httpsEndpoint") {
                m_httpsEndpoint = HttpsEndpointDefinition(decoder);
                m_httpsEndpointHasBeenSet = true;
              }

              else if (initialKeyStr == "custom") {
                m_custom = Unit(decoder);
                m_customHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("TargetDefinition", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "agentCoreRuntime") {
              m_agentCoreRuntime = AgentCoreRuntimeDefinition(decoder);
              m_agentCoreRuntimeHasBeenSet = true;
            }

            else if (initialKeyStr == "httpsEndpoint") {
              m_httpsEndpoint = HttpsEndpointDefinition(decoder);
              m_httpsEndpointHasBeenSet = true;
            }

            else if (initialKeyStr == "custom") {
              m_custom = Unit(decoder);
              m_customHasBeenSet = true;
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

void TargetDefinition::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_agentCoreRuntimeHasBeenSet) {
    mapSize++;
  }
  if (m_httpsEndpointHasBeenSet) {
    mapSize++;
  }
  if (m_customHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_agentCoreRuntimeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("agentCoreRuntime"));
    m_agentCoreRuntime.CborEncode(encoder);
  }

  if (m_httpsEndpointHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("httpsEndpoint"));
    m_httpsEndpoint.CborEncode(encoder);
  }

  if (m_customHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("custom"));
    m_custom.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws