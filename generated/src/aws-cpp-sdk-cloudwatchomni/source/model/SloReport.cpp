/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SloReport.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

SloReport::SloReport(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

SloReport& SloReport::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "sloId") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      m_sloId = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                    }
                  } else {
                    decoder->ConsumeNextSingleElement();
                    Aws::StringStream ss;
                    while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                      auto nextType = decoder->PeekType();
                      if (!nextType.has_value() || nextType.value() == CborType::Break) {
                        if (nextType.has_value()) {
                          decoder->ConsumeNextSingleElement();  // consume the Break
                        }
                        break;
                      }
                      auto val = decoder->PopNextTextVal();
                      if (val.has_value()) {
                        ss << Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                      }
                    }
                    m_sloId = ss.str();
                  }
                }
                m_sloIdHasBeenSet = true;
              }

              else if (initialKeyStr == "state") {
                m_state = SloReportState(decoder);
                m_stateHasBeenSet = true;
              }

              else if (initialKeyStr == "measuredAt") {
                auto tag = decoder->PopNextTagVal();
                if (tag.has_value() &&
                    tag.value() == 1)  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
                {
                  auto dateType = decoder->PeekType();
                  if (dateType.has_value()) {
                    if (dateType.value() == Aws::Crt::Cbor::CborType::Float) {
                      auto val = decoder->PopNextFloatVal();
                      if (val.has_value()) {
                        m_measuredAt = Aws::Utils::DateTime(val.value());
                      }
                    } else {
                      auto val = decoder->PopNextUnsignedIntVal();
                      if (val.has_value()) {
                        m_measuredAt = Aws::Utils::DateTime(val.value());
                      }
                    }
                  }
                }
                m_measuredAtHasBeenSet = true;
              }

              else if (initialKeyStr == "attainment") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_attainment = val.value();
                }
                m_attainmentHasBeenSet = true;
              }

              else if (initialKeyStr == "errorBudgetConsumedRatio") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_errorBudgetConsumedRatio = val.value();
                }
                m_errorBudgetConsumedRatioHasBeenSet = true;
              }

              else if (initialKeyStr == "burnRate") {
                m_burnRate = SloReportBurnRate(decoder);
                m_burnRateHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("SloReport", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "sloId") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    m_sloId = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                  }
                } else {
                  decoder->ConsumeNextSingleElement();
                  Aws::StringStream ss;
                  while (decoder->LastError() == AWS_ERROR_UNKNOWN) {
                    auto nextType = decoder->PeekType();
                    if (!nextType.has_value() || nextType.value() == CborType::Break) {
                      if (nextType.has_value()) {
                        decoder->ConsumeNextSingleElement();  // consume the Break
                      }
                      break;
                    }
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      ss << Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
                    }
                  }
                  m_sloId = ss.str();
                }
              }
              m_sloIdHasBeenSet = true;
            }

            else if (initialKeyStr == "state") {
              m_state = SloReportState(decoder);
              m_stateHasBeenSet = true;
            }

            else if (initialKeyStr == "measuredAt") {
              auto tag = decoder->PopNextTagVal();
              if (tag.has_value() &&
                  tag.value() == 1)  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
              {
                auto dateType = decoder->PeekType();
                if (dateType.has_value()) {
                  if (dateType.value() == Aws::Crt::Cbor::CborType::Float) {
                    auto val = decoder->PopNextFloatVal();
                    if (val.has_value()) {
                      m_measuredAt = Aws::Utils::DateTime(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_measuredAt = Aws::Utils::DateTime(val.value());
                    }
                  }
                }
              }
              m_measuredAtHasBeenSet = true;
            }

            else if (initialKeyStr == "attainment") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_attainment = val.value();
              }
              m_attainmentHasBeenSet = true;
            }

            else if (initialKeyStr == "errorBudgetConsumedRatio") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_errorBudgetConsumedRatio = val.value();
              }
              m_errorBudgetConsumedRatioHasBeenSet = true;
            }

            else if (initialKeyStr == "burnRate") {
              m_burnRate = SloReportBurnRate(decoder);
              m_burnRateHasBeenSet = true;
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

void SloReport::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_sloIdHasBeenSet) {
    mapSize++;
  }
  if (m_stateHasBeenSet) {
    mapSize++;
  }
  if (m_measuredAtHasBeenSet) {
    mapSize++;
  }
  if (m_attainmentHasBeenSet) {
    mapSize++;
  }
  if (m_errorBudgetConsumedRatioHasBeenSet) {
    mapSize++;
  }
  if (m_burnRateHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_sloIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sloId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_sloId.c_str()));
  }

  if (m_stateHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("state"));
    m_state.CborEncode(encoder);
  }

  if (m_measuredAtHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("measuredAt"));
    encoder.WriteTag(1);  // 1 represents Epoch-based date/time. See https://www.rfc-editor.org/rfc/rfc8949.html#tags
    encoder.WriteUInt(m_measuredAt.Seconds());
  }

  if (m_attainmentHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("attainment"));
    encoder.WriteFloat(m_attainment);
  }

  if (m_errorBudgetConsumedRatioHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("errorBudgetConsumedRatio"));
    encoder.WriteFloat(m_errorBudgetConsumedRatio);
  }

  if (m_burnRateHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("burnRate"));
    m_burnRate.CborEncode(encoder);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws