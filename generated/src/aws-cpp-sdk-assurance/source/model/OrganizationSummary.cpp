/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/OrganizationSummary.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {

OrganizationSummary::OrganizationSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

OrganizationSummary& OrganizationSummary::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "totalAccounts") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_totalAccounts = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_totalAccounts = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_totalAccountsHasBeenSet = true;
              }

              else if (initialKeyStr == "evaluatedAccounts") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_evaluatedAccounts = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_evaluatedAccounts = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_evaluatedAccountsHasBeenSet = true;
              }

              else if (initialKeyStr == "passedCount") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_passedCount = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_passedCount = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_passedCountHasBeenSet = true;
              }

              else if (initialKeyStr == "failedCount") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_failedCount = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_failedCount = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_failedCountHasBeenSet = true;
              }

              else if (initialKeyStr == "partiallyPassedCount") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_partiallyPassedCount = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_partiallyPassedCount = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_partiallyPassedCountHasBeenSet = true;
              }

              else if (initialKeyStr == "notApplicableCount") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_notApplicableCount = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_notApplicableCount = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_notApplicableCountHasBeenSet = true;
              }

              else if (initialKeyStr == "failedRunCount") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_failedRunCount = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_failedRunCount = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_failedRunCountHasBeenSet = true;
              }

              else if (initialKeyStr == "lowestScoringAccounts") {
                auto peekType_0 = decoder->PeekType();
                if (peekType_0.has_value() &&
                    (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                  if (peekType_0.value() == CborType::ArrayStart) {
                    auto listSize_0 = decoder->PopNextArrayStart();
                    if (listSize_0.has_value()) {
                      for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                        m_lowestScoringAccounts.push_back(AccountOutcome(decoder));
                      }
                    }
                  } else  // IndefArrayStart
                  {
                    decoder->ConsumeNextSingleElement();  // consume the IndefArrayStart
                    while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                      auto nextType_0 = decoder->PeekType();
                      if (!nextType_0.has_value() || nextType_0.value() == CborType::Break) {
                        if (nextType_0.has_value()) {
                          decoder->ConsumeNextSingleElement();  // consume the Break
                        }
                        break;
                      }
                      m_lowestScoringAccounts.push_back(AccountOutcome(decoder));
                    }
                  }
                }
                m_lowestScoringAccountsHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("OrganizationSummary", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "totalAccounts") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_totalAccounts = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_totalAccounts = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_totalAccountsHasBeenSet = true;
            }

            else if (initialKeyStr == "evaluatedAccounts") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_evaluatedAccounts = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_evaluatedAccounts = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_evaluatedAccountsHasBeenSet = true;
            }

            else if (initialKeyStr == "passedCount") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_passedCount = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_passedCount = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_passedCountHasBeenSet = true;
            }

            else if (initialKeyStr == "failedCount") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_failedCount = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_failedCount = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_failedCountHasBeenSet = true;
            }

            else if (initialKeyStr == "partiallyPassedCount") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_partiallyPassedCount = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_partiallyPassedCount = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_partiallyPassedCountHasBeenSet = true;
            }

            else if (initialKeyStr == "notApplicableCount") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_notApplicableCount = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_notApplicableCount = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_notApplicableCountHasBeenSet = true;
            }

            else if (initialKeyStr == "failedRunCount") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_failedRunCount = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_failedRunCount = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_failedRunCountHasBeenSet = true;
            }

            else if (initialKeyStr == "lowestScoringAccounts") {
              auto peekType_0 = decoder->PeekType();
              if (peekType_0.has_value() &&
                  (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                if (peekType_0.value() == CborType::ArrayStart) {
                  auto listSize_0 = decoder->PopNextArrayStart();
                  if (listSize_0.has_value()) {
                    for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                      m_lowestScoringAccounts.push_back(AccountOutcome(decoder));
                    }
                  }
                } else  // IndefArrayStart
                {
                  decoder->ConsumeNextSingleElement();  // consume the IndefArrayStart
                  while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                    auto nextType_0 = decoder->PeekType();
                    if (!nextType_0.has_value() || nextType_0.value() == CborType::Break) {
                      if (nextType_0.has_value()) {
                        decoder->ConsumeNextSingleElement();  // consume the Break
                      }
                      break;
                    }
                    m_lowestScoringAccounts.push_back(AccountOutcome(decoder));
                  }
                }
              }
              m_lowestScoringAccountsHasBeenSet = true;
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

void OrganizationSummary::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_totalAccountsHasBeenSet) {
    mapSize++;
  }
  if (m_evaluatedAccountsHasBeenSet) {
    mapSize++;
  }
  if (m_passedCountHasBeenSet) {
    mapSize++;
  }
  if (m_failedCountHasBeenSet) {
    mapSize++;
  }
  if (m_partiallyPassedCountHasBeenSet) {
    mapSize++;
  }
  if (m_notApplicableCountHasBeenSet) {
    mapSize++;
  }
  if (m_failedRunCountHasBeenSet) {
    mapSize++;
  }
  if (m_lowestScoringAccountsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_totalAccountsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("totalAccounts"));
    (m_totalAccounts >= 0) ? encoder.WriteUInt(m_totalAccounts) : encoder.WriteNegInt(m_totalAccounts);
  }

  if (m_evaluatedAccountsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("evaluatedAccounts"));
    (m_evaluatedAccounts >= 0) ? encoder.WriteUInt(m_evaluatedAccounts) : encoder.WriteNegInt(m_evaluatedAccounts);
  }

  if (m_passedCountHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("passedCount"));
    (m_passedCount >= 0) ? encoder.WriteUInt(m_passedCount) : encoder.WriteNegInt(m_passedCount);
  }

  if (m_failedCountHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("failedCount"));
    (m_failedCount >= 0) ? encoder.WriteUInt(m_failedCount) : encoder.WriteNegInt(m_failedCount);
  }

  if (m_partiallyPassedCountHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("partiallyPassedCount"));
    (m_partiallyPassedCount >= 0) ? encoder.WriteUInt(m_partiallyPassedCount) : encoder.WriteNegInt(m_partiallyPassedCount);
  }

  if (m_notApplicableCountHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("notApplicableCount"));
    (m_notApplicableCount >= 0) ? encoder.WriteUInt(m_notApplicableCount) : encoder.WriteNegInt(m_notApplicableCount);
  }

  if (m_failedRunCountHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("failedRunCount"));
    (m_failedRunCount >= 0) ? encoder.WriteUInt(m_failedRunCount) : encoder.WriteNegInt(m_failedRunCount);
  }

  if (m_lowestScoringAccountsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("lowestScoringAccounts"));
    encoder.WriteArrayStart(m_lowestScoringAccounts.size());
    for (const auto& item_0 : m_lowestScoringAccounts) {
      item_0.CborEncode(encoder);
    }
  }
}

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws