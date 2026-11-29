/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/ExperimentCaseSummary.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

ExperimentCaseSummary::ExperimentCaseSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

ExperimentCaseSummary& ExperimentCaseSummary::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "casesTotal") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_casesTotal = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_casesTotal = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_casesTotalHasBeenSet = true;
              }

              else if (initialKeyStr == "casesReported") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_casesReported = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_casesReported = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_casesReportedHasBeenSet = true;
              }

              else if (initialKeyStr == "casesDone") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_casesDone = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_casesDone = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_casesDoneHasBeenSet = true;
              }

              else if (initialKeyStr == "passed") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_passed = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_passed = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_passedHasBeenSet = true;
              }

              else if (initialKeyStr == "failed") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_failed = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_failed = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_failedHasBeenSet = true;
              }

              else if (initialKeyStr == "completed") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_completed = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_completed = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_completedHasBeenSet = true;
              }

              else if (initialKeyStr == "targetError") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_targetError = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_targetError = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_targetErrorHasBeenSet = true;
              }

              else if (initialKeyStr == "timedOut") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_timedOut = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_timedOut = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_timedOutHasBeenSet = true;
              }

              else if (initialKeyStr == "notScored") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_notScored = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_notScored = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_notScoredHasBeenSet = true;
              }

              else if (initialKeyStr == "notRun") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_notRun = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_notRun = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_notRunHasBeenSet = true;
              }

              else if (initialKeyStr == "passRate") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_passRate = val.value();
                }
                m_passRateHasBeenSet = true;
              }

              else if (initialKeyStr == "notScoredRate") {
                auto val = decoder->PopNextFloatVal();
                if (val.has_value()) {
                  m_notScoredRate = val.value();
                }
                m_notScoredRateHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("ExperimentCaseSummary", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "casesTotal") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_casesTotal = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_casesTotal = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_casesTotalHasBeenSet = true;
            }

            else if (initialKeyStr == "casesReported") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_casesReported = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_casesReported = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_casesReportedHasBeenSet = true;
            }

            else if (initialKeyStr == "casesDone") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_casesDone = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_casesDone = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_casesDoneHasBeenSet = true;
            }

            else if (initialKeyStr == "passed") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_passed = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_passed = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_passedHasBeenSet = true;
            }

            else if (initialKeyStr == "failed") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_failed = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_failed = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_failedHasBeenSet = true;
            }

            else if (initialKeyStr == "completed") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_completed = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_completed = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_completedHasBeenSet = true;
            }

            else if (initialKeyStr == "targetError") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_targetError = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_targetError = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_targetErrorHasBeenSet = true;
            }

            else if (initialKeyStr == "timedOut") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_timedOut = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_timedOut = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_timedOutHasBeenSet = true;
            }

            else if (initialKeyStr == "notScored") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_notScored = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_notScored = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_notScoredHasBeenSet = true;
            }

            else if (initialKeyStr == "notRun") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_notRun = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_notRun = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_notRunHasBeenSet = true;
            }

            else if (initialKeyStr == "passRate") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_passRate = val.value();
              }
              m_passRateHasBeenSet = true;
            }

            else if (initialKeyStr == "notScoredRate") {
              auto val = decoder->PopNextFloatVal();
              if (val.has_value()) {
                m_notScoredRate = val.value();
              }
              m_notScoredRateHasBeenSet = true;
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

void ExperimentCaseSummary::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_casesTotalHasBeenSet) {
    mapSize++;
  }
  if (m_casesReportedHasBeenSet) {
    mapSize++;
  }
  if (m_casesDoneHasBeenSet) {
    mapSize++;
  }
  if (m_passedHasBeenSet) {
    mapSize++;
  }
  if (m_failedHasBeenSet) {
    mapSize++;
  }
  if (m_completedHasBeenSet) {
    mapSize++;
  }
  if (m_targetErrorHasBeenSet) {
    mapSize++;
  }
  if (m_timedOutHasBeenSet) {
    mapSize++;
  }
  if (m_notScoredHasBeenSet) {
    mapSize++;
  }
  if (m_notRunHasBeenSet) {
    mapSize++;
  }
  if (m_passRateHasBeenSet) {
    mapSize++;
  }
  if (m_notScoredRateHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_casesTotalHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("casesTotal"));
    (m_casesTotal >= 0) ? encoder.WriteUInt(m_casesTotal) : encoder.WriteNegInt(m_casesTotal);
  }

  if (m_casesReportedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("casesReported"));
    (m_casesReported >= 0) ? encoder.WriteUInt(m_casesReported) : encoder.WriteNegInt(m_casesReported);
  }

  if (m_casesDoneHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("casesDone"));
    (m_casesDone >= 0) ? encoder.WriteUInt(m_casesDone) : encoder.WriteNegInt(m_casesDone);
  }

  if (m_passedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("passed"));
    (m_passed >= 0) ? encoder.WriteUInt(m_passed) : encoder.WriteNegInt(m_passed);
  }

  if (m_failedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("failed"));
    (m_failed >= 0) ? encoder.WriteUInt(m_failed) : encoder.WriteNegInt(m_failed);
  }

  if (m_completedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("completed"));
    (m_completed >= 0) ? encoder.WriteUInt(m_completed) : encoder.WriteNegInt(m_completed);
  }

  if (m_targetErrorHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("targetError"));
    (m_targetError >= 0) ? encoder.WriteUInt(m_targetError) : encoder.WriteNegInt(m_targetError);
  }

  if (m_timedOutHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("timedOut"));
    (m_timedOut >= 0) ? encoder.WriteUInt(m_timedOut) : encoder.WriteNegInt(m_timedOut);
  }

  if (m_notScoredHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("notScored"));
    (m_notScored >= 0) ? encoder.WriteUInt(m_notScored) : encoder.WriteNegInt(m_notScored);
  }

  if (m_notRunHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("notRun"));
    (m_notRun >= 0) ? encoder.WriteUInt(m_notRun) : encoder.WriteNegInt(m_notRun);
  }

  if (m_passRateHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("passRate"));
    encoder.WriteFloat(m_passRate);
  }

  if (m_notScoredRateHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("notScoredRate"));
    encoder.WriteFloat(m_notScoredRate);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws