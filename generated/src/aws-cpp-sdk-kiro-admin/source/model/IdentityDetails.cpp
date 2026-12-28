/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/model/IdentityDetails.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {

IdentityDetails::IdentityDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

IdentityDetails& IdentityDetails::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "ssoIdentityDetails") {
                m_ssoIdentityDetails = SSOIdentityDetails(decoder);
                m_ssoIdentityDetailsHasBeenSet = true;
              }

              else if (initialKeyStr == "externalIdentityDetails") {
                m_externalIdentityDetails = ExternalIdentityDetails(decoder);
                m_externalIdentityDetailsHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("IdentityDetails", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "ssoIdentityDetails") {
              m_ssoIdentityDetails = SSOIdentityDetails(decoder);
              m_ssoIdentityDetailsHasBeenSet = true;
            }

            else if (initialKeyStr == "externalIdentityDetails") {
              m_externalIdentityDetails = ExternalIdentityDetails(decoder);
              m_externalIdentityDetailsHasBeenSet = true;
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

void IdentityDetails::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_ssoIdentityDetailsHasBeenSet) {
    mapSize++;
  }
  if (m_externalIdentityDetailsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_ssoIdentityDetailsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("ssoIdentityDetails"));
    m_ssoIdentityDetails.CborEncode(encoder);
  }

  if (m_externalIdentityDetailsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("externalIdentityDetails"));
    m_externalIdentityDetails.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws