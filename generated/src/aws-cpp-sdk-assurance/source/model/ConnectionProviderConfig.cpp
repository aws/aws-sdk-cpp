/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ConnectionProviderConfig.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {

ConnectionProviderConfig::ConnectionProviderConfig(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

ConnectionProviderConfig& ConnectionProviderConfig::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "s3") {
                m_s3 = S3ConnectionConfig(decoder);
                m_s3HasBeenSet = true;
              }

              else if (initialKeyStr == "github") {
                m_github = GitHubConnectionConfig(decoder);
                m_githubHasBeenSet = true;
              }

              else if (initialKeyStr == "sharepoint") {
                m_sharepoint = SharePointConnectionConfig(decoder);
                m_sharepointHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("ConnectionProviderConfig", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "s3") {
              m_s3 = S3ConnectionConfig(decoder);
              m_s3HasBeenSet = true;
            }

            else if (initialKeyStr == "github") {
              m_github = GitHubConnectionConfig(decoder);
              m_githubHasBeenSet = true;
            }

            else if (initialKeyStr == "sharepoint") {
              m_sharepoint = SharePointConnectionConfig(decoder);
              m_sharepointHasBeenSet = true;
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

void ConnectionProviderConfig::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_s3HasBeenSet) {
    mapSize++;
  }
  if (m_githubHasBeenSet) {
    mapSize++;
  }
  if (m_sharepointHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_s3HasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("s3"));
    m_s3.CborEncode(encoder);
  }

  if (m_githubHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("github"));
    m_github.CborEncode(encoder);
  }

  if (m_sharepointHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sharepoint"));
    m_sharepoint.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws