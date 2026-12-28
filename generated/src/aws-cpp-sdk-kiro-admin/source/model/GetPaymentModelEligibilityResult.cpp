/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/model/GetPaymentModelEligibilityResult.h>

#include <utility>

using namespace Aws::KiroAdmin::Model;
using namespace Aws::Crt;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;
using namespace Aws::Utils::Cbor;
using namespace Aws;

GetPaymentModelEligibilityResult::GetPaymentModelEligibilityResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result) {
  *this = result;
}

GetPaymentModelEligibilityResult& GetPaymentModelEligibilityResult::operator=(
    const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();

  const auto& cborValue = result.GetPayload();
  const auto decoder = cborValue.GetDecoder();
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

              if (initialKeyStr == "paymentModel") {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  m_paymentModel = PaymentModelMapper::GetPaymentModelForName(
                      Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
                }
                m_paymentModelHasBeenSet = true;
              }

              else if (initialKeyStr == "isMemberAccount") {
                auto val = decoder->PopNextBooleanVal();
                if (val.has_value()) {
                  m_isMemberAccount = val.value();
                }
                m_isMemberAccountHasBeenSet = true;
              }

              else if (initialKeyStr == "isSorSupported") {
                auto val = decoder->PopNextBooleanVal();
                if (val.has_value()) {
                  m_isSorSupported = val.value();
                }
                m_isSorSupportedHasBeenSet = true;
              }

              else if (initialKeyStr == "isIndividualSubscriptionAllowed") {
                auto val = decoder->PopNextBooleanVal();
                if (val.has_value()) {
                  m_isIndividualSubscriptionAllowed = val.value();
                }
                m_isIndividualSubscriptionAllowedHasBeenSet = true;
              }

              else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("GetPaymentModelEligibilityResult", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "paymentModel") {
              auto val = decoder->PopNextTextVal();
              if (val.has_value()) {
                m_paymentModel = PaymentModelMapper::GetPaymentModelForName(
                    Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
              }
              m_paymentModelHasBeenSet = true;
            }

            else if (initialKeyStr == "isMemberAccount") {
              auto val = decoder->PopNextBooleanVal();
              if (val.has_value()) {
                m_isMemberAccount = val.value();
              }
              m_isMemberAccountHasBeenSet = true;
            }

            else if (initialKeyStr == "isSorSupported") {
              auto val = decoder->PopNextBooleanVal();
              if (val.has_value()) {
                m_isSorSupported = val.value();
              }
              m_isSorSupportedHasBeenSet = true;
            }

            else if (initialKeyStr == "isIndividualSubscriptionAllowed") {
              auto val = decoder->PopNextBooleanVal();
              if (val.has_value()) {
                m_isIndividualSubscriptionAllowed = val.value();
              }
              m_isIndividualSubscriptionAllowedHasBeenSet = true;
            }

            else {
              // Unknown key, skip the value
              decoder->ConsumeNextWholeDataItem();
            }
          }
        }
      }
    }
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
