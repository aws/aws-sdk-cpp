/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/BatchEvaluationProgress.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

BatchEvaluationProgress::BatchEvaluationProgress(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

BatchEvaluationProgress& BatchEvaluationProgress::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "batchEvaluationArn") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                    auto val = decoder->PopNextTextVal();
                    if (val.has_value()) {
                      m_batchEvaluationArn = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                    m_batchEvaluationArn = ss.str();
                  }
                }
                m_batchEvaluationArnHasBeenSet = true;
              }

              else if (initialKeyStr == "totalSessions") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_totalSessions = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_totalSessions = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_totalSessionsHasBeenSet = true;
              }

              else if (initialKeyStr == "sessionsCompleted") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_sessionsCompleted = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_sessionsCompleted = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_sessionsCompletedHasBeenSet = true;
              }

              else if (initialKeyStr == "sessionsInProgress") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_sessionsInProgress = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_sessionsInProgress = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_sessionsInProgressHasBeenSet = true;
              }

              else if (initialKeyStr == "sessionsFailed") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_sessionsFailed = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_sessionsFailed = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_sessionsFailedHasBeenSet = true;
              }

              else if (initialKeyStr == "sessionsIgnored") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_sessionsIgnored = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_sessionsIgnored = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_sessionsIgnoredHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("BatchEvaluationProgress", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "batchEvaluationArn") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::Text) {
                  auto val = decoder->PopNextTextVal();
                  if (val.has_value()) {
                    m_batchEvaluationArn = Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len);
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
                  m_batchEvaluationArn = ss.str();
                }
              }
              m_batchEvaluationArnHasBeenSet = true;
            }

            else if (initialKeyStr == "totalSessions") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_totalSessions = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_totalSessions = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_totalSessionsHasBeenSet = true;
            }

            else if (initialKeyStr == "sessionsCompleted") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_sessionsCompleted = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_sessionsCompleted = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_sessionsCompletedHasBeenSet = true;
            }

            else if (initialKeyStr == "sessionsInProgress") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_sessionsInProgress = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_sessionsInProgress = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_sessionsInProgressHasBeenSet = true;
            }

            else if (initialKeyStr == "sessionsFailed") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_sessionsFailed = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_sessionsFailed = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_sessionsFailedHasBeenSet = true;
            }

            else if (initialKeyStr == "sessionsIgnored") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_sessionsIgnored = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_sessionsIgnored = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_sessionsIgnoredHasBeenSet = true;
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

void BatchEvaluationProgress::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_batchEvaluationArnHasBeenSet) {
    mapSize++;
  }
  if (m_totalSessionsHasBeenSet) {
    mapSize++;
  }
  if (m_sessionsCompletedHasBeenSet) {
    mapSize++;
  }
  if (m_sessionsInProgressHasBeenSet) {
    mapSize++;
  }
  if (m_sessionsFailedHasBeenSet) {
    mapSize++;
  }
  if (m_sessionsIgnoredHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_batchEvaluationArnHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("batchEvaluationArn"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_batchEvaluationArn.c_str()));
  }

  if (m_totalSessionsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("totalSessions"));
    (m_totalSessions >= 0) ? encoder.WriteUInt(m_totalSessions) : encoder.WriteNegInt(m_totalSessions);
  }

  if (m_sessionsCompletedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sessionsCompleted"));
    (m_sessionsCompleted >= 0) ? encoder.WriteUInt(m_sessionsCompleted) : encoder.WriteNegInt(m_sessionsCompleted);
  }

  if (m_sessionsInProgressHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sessionsInProgress"));
    (m_sessionsInProgress >= 0) ? encoder.WriteUInt(m_sessionsInProgress) : encoder.WriteNegInt(m_sessionsInProgress);
  }

  if (m_sessionsFailedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sessionsFailed"));
    (m_sessionsFailed >= 0) ? encoder.WriteUInt(m_sessionsFailed) : encoder.WriteNegInt(m_sessionsFailed);
  }

  if (m_sessionsIgnoredHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("sessionsIgnored"));
    (m_sessionsIgnored >= 0) ? encoder.WriteUInt(m_sessionsIgnored) : encoder.WriteNegInt(m_sessionsIgnored);
  }
}

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws