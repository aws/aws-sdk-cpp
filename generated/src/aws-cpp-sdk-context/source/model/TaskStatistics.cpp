/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/TaskStatistics.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {

TaskStatistics::TaskStatistics(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) { *this = decoder; }

TaskStatistics& TaskStatistics::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "numberOfDocumentsAnalyzed") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_numberOfDocumentsAnalyzed = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_numberOfDocumentsAnalyzed = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_numberOfDocumentsAnalyzedHasBeenSet = true;
              }

              else if (initialKeyStr == "numberOfChangeSetsCreated") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_numberOfChangeSetsCreated = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_numberOfChangeSetsCreated = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_numberOfChangeSetsCreatedHasBeenSet = true;
              }

              else if (initialKeyStr == "numberOfChangeSetsAutoApproved") {
                auto peekType = decoder->PeekType();
                if (peekType.has_value()) {
                  if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                    auto val = decoder->PopNextUnsignedIntVal();
                    if (val.has_value()) {
                      m_numberOfChangeSetsAutoApproved = static_cast<int64_t>(val.value());
                    }
                  } else {
                    auto val = decoder->PopNextNegativeIntVal();
                    if (val.has_value()) {
                      m_numberOfChangeSetsAutoApproved = static_cast<int64_t>(1 - val.value());
                    }
                  }
                }
                m_numberOfChangeSetsAutoApprovedHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("TaskStatistics", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "numberOfDocumentsAnalyzed") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_numberOfDocumentsAnalyzed = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_numberOfDocumentsAnalyzed = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_numberOfDocumentsAnalyzedHasBeenSet = true;
            }

            else if (initialKeyStr == "numberOfChangeSetsCreated") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_numberOfChangeSetsCreated = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_numberOfChangeSetsCreated = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_numberOfChangeSetsCreatedHasBeenSet = true;
            }

            else if (initialKeyStr == "numberOfChangeSetsAutoApproved") {
              auto peekType = decoder->PeekType();
              if (peekType.has_value()) {
                if (peekType.value() == Aws::Crt::Cbor::CborType::UInt) {
                  auto val = decoder->PopNextUnsignedIntVal();
                  if (val.has_value()) {
                    m_numberOfChangeSetsAutoApproved = static_cast<int64_t>(val.value());
                  }
                } else {
                  auto val = decoder->PopNextNegativeIntVal();
                  if (val.has_value()) {
                    m_numberOfChangeSetsAutoApproved = static_cast<int64_t>(1 - val.value());
                  }
                }
              }
              m_numberOfChangeSetsAutoApprovedHasBeenSet = true;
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

void TaskStatistics::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_numberOfDocumentsAnalyzedHasBeenSet) {
    mapSize++;
  }
  if (m_numberOfChangeSetsCreatedHasBeenSet) {
    mapSize++;
  }
  if (m_numberOfChangeSetsAutoApprovedHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_numberOfDocumentsAnalyzedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("numberOfDocumentsAnalyzed"));
    (m_numberOfDocumentsAnalyzed >= 0) ? encoder.WriteUInt(m_numberOfDocumentsAnalyzed) : encoder.WriteNegInt(m_numberOfDocumentsAnalyzed);
  }

  if (m_numberOfChangeSetsCreatedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("numberOfChangeSetsCreated"));
    (m_numberOfChangeSetsCreated >= 0) ? encoder.WriteUInt(m_numberOfChangeSetsCreated) : encoder.WriteNegInt(m_numberOfChangeSetsCreated);
  }

  if (m_numberOfChangeSetsAutoApprovedHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("numberOfChangeSetsAutoApproved"));
    (m_numberOfChangeSetsAutoApproved >= 0) ? encoder.WriteUInt(m_numberOfChangeSetsAutoApproved)
                                            : encoder.WriteNegInt(m_numberOfChangeSetsAutoApproved);
  }
}

}  // namespace Model
}  // namespace Context
}  // namespace Aws