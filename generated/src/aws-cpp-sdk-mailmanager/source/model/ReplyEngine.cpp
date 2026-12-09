/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/mailmanager/model/ReplyEngine.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace MailManager {
namespace Model {

ReplyEngine::ReplyEngine(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

ReplyEngine& ReplyEngine::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "Lambda") {
                m_lambda = LambdaReplyEngine(decoder);
                m_lambdaHasBeenSet = true;
              }

              else if (initialKeyStr == "AgentCoreRuntime") {
                m_agentCoreRuntime = AgentCoreRuntimeReplyEngine(decoder);
                m_agentCoreRuntimeHasBeenSet = true;
              }

              else if (initialKeyStr == "AgentCoreHarness") {
                m_agentCoreHarness = AgentCoreHarnessReplyEngine(decoder);
                m_agentCoreHarnessHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("ReplyEngine", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "Lambda") {
              m_lambda = LambdaReplyEngine(decoder);
              m_lambdaHasBeenSet = true;
            }

            else if (initialKeyStr == "AgentCoreRuntime") {
              m_agentCoreRuntime = AgentCoreRuntimeReplyEngine(decoder);
              m_agentCoreRuntimeHasBeenSet = true;
            }

            else if (initialKeyStr == "AgentCoreHarness") {
              m_agentCoreHarness = AgentCoreHarnessReplyEngine(decoder);
              m_agentCoreHarnessHasBeenSet = true;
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

void ReplyEngine::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_lambdaHasBeenSet) {
    mapSize++;
  }
  if (m_agentCoreRuntimeHasBeenSet) {
    mapSize++;
  }
  if (m_agentCoreHarnessHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_lambdaHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("Lambda"));
    m_lambda.CborEncode(encoder);
  }

  if (m_agentCoreRuntimeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("AgentCoreRuntime"));
    m_agentCoreRuntime.CborEncode(encoder);
  }

  if (m_agentCoreHarnessHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("AgentCoreHarness"));
    m_agentCoreHarness.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace MailManager
}  // namespace Aws