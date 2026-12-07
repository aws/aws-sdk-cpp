/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/cbor/CborValue.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/model/AgenticWorkspaceConfiguration.h>

#include <utility>

using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {

AgenticWorkspaceConfiguration::AgenticWorkspaceConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
  *this = decoder;
}

AgenticWorkspaceConfiguration& AgenticWorkspaceConfiguration::operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder) {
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

              if (initialKeyStr == "Models") {
                auto peekType_0 = decoder->PeekType();
                if (peekType_0.has_value() &&
                    (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                  if (peekType_0.value() == CborType::ArrayStart) {
                    auto listSize_0 = decoder->PopNextArrayStart();
                    if (listSize_0.has_value()) {
                      for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                        m_models.push_back(WorkspaceModel(decoder));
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
                      m_models.push_back(WorkspaceModel(decoder));
                    }
                  }
                }
                m_modelsHasBeenSet = true;
              }

              else if (initialKeyStr == "AgentRuntime") {
                m_agentRuntime = WorkspaceAgentRuntime(decoder);
                m_agentRuntimeHasBeenSet = true;
              }

              else if (initialKeyStr == "Connectors") {
                auto peekType_0 = decoder->PeekType();
                if (peekType_0.has_value() &&
                    (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                  if (peekType_0.value() == CborType::ArrayStart) {
                    auto listSize_0 = decoder->PopNextArrayStart();
                    if (listSize_0.has_value()) {
                      for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                        m_connectors.push_back(WorkspaceAgenticConnector(decoder));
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
                      m_connectors.push_back(WorkspaceAgenticConnector(decoder));
                    }
                  }
                }
                m_connectorsHasBeenSet = true;
              }

              else if (initialKeyStr == "Contexts") {
                auto peekType_0 = decoder->PeekType();
                if (peekType_0.has_value() &&
                    (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                  if (peekType_0.value() == CborType::ArrayStart) {
                    auto listSize_0 = decoder->PopNextArrayStart();
                    if (listSize_0.has_value()) {
                      for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                        m_contexts.push_back(WorkspaceAgenticContext(decoder));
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
                      m_contexts.push_back(WorkspaceAgenticContext(decoder));
                    }
                  }
                }
                m_contextsHasBeenSet = true;
              }

              else if (initialKeyStr == "WorkspaceEnforcedPolicy") {
                m_workspaceEnforcedPolicy = WorkspaceEnforcedPolicyAssociation(decoder);
                m_workspaceEnforcedPolicyHasBeenSet = true;
              }

              else if (initialKeyStr == "AgentEnforcedPolicy") {
                m_agentEnforcedPolicy = AgentEnforcedPolicyAssociation(decoder);
                m_agentEnforcedPolicyHasBeenSet = true;
              }

              else if (initialKeyStr == "AgenticRuntimeState") {
                m_agenticRuntimeState = AgenticRuntimeState(decoder);
                m_agenticRuntimeStateHasBeenSet = true;
              }

              else if (initialKeyStr == "AgenticManagementMode") {
                auto val = decoder->PopNextTextVal();
                if (val.has_value()) {
                  m_agenticManagementMode = AgenticManagementModeMapper::GetAgenticManagementModeForName(
                      Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
                }
                m_agenticManagementModeHasBeenSet = true;
              } else {
                // Unknown key, skip the value
                decoder->ConsumeNextWholeDataItem();
              }
              if ((decoder->LastError() != AWS_ERROR_UNKNOWN)) {
                AWS_LOG_ERROR("AgenticWorkspaceConfiguration", "Invalid data received for %s", initialKeyStr.c_str());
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

            if (initialKeyStr == "Models") {
              auto peekType_0 = decoder->PeekType();
              if (peekType_0.has_value() &&
                  (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                if (peekType_0.value() == CborType::ArrayStart) {
                  auto listSize_0 = decoder->PopNextArrayStart();
                  if (listSize_0.has_value()) {
                    for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                      m_models.push_back(WorkspaceModel(decoder));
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
                    m_models.push_back(WorkspaceModel(decoder));
                  }
                }
              }
              m_modelsHasBeenSet = true;
            }

            else if (initialKeyStr == "AgentRuntime") {
              m_agentRuntime = WorkspaceAgentRuntime(decoder);
              m_agentRuntimeHasBeenSet = true;
            }

            else if (initialKeyStr == "Connectors") {
              auto peekType_0 = decoder->PeekType();
              if (peekType_0.has_value() &&
                  (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                if (peekType_0.value() == CborType::ArrayStart) {
                  auto listSize_0 = decoder->PopNextArrayStart();
                  if (listSize_0.has_value()) {
                    for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                      m_connectors.push_back(WorkspaceAgenticConnector(decoder));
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
                    m_connectors.push_back(WorkspaceAgenticConnector(decoder));
                  }
                }
              }
              m_connectorsHasBeenSet = true;
            }

            else if (initialKeyStr == "Contexts") {
              auto peekType_0 = decoder->PeekType();
              if (peekType_0.has_value() &&
                  (peekType_0.value() == CborType::ArrayStart || peekType_0.value() == CborType::IndefArrayStart)) {
                if (peekType_0.value() == CborType::ArrayStart) {
                  auto listSize_0 = decoder->PopNextArrayStart();
                  if (listSize_0.has_value()) {
                    for (size_t j_0 = 0; j_0 < listSize_0.value(); j_0++) {
                      m_contexts.push_back(WorkspaceAgenticContext(decoder));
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
                    m_contexts.push_back(WorkspaceAgenticContext(decoder));
                  }
                }
              }
              m_contextsHasBeenSet = true;
            }

            else if (initialKeyStr == "WorkspaceEnforcedPolicy") {
              m_workspaceEnforcedPolicy = WorkspaceEnforcedPolicyAssociation(decoder);
              m_workspaceEnforcedPolicyHasBeenSet = true;
            }

            else if (initialKeyStr == "AgentEnforcedPolicy") {
              m_agentEnforcedPolicy = AgentEnforcedPolicyAssociation(decoder);
              m_agentEnforcedPolicyHasBeenSet = true;
            }

            else if (initialKeyStr == "AgenticRuntimeState") {
              m_agenticRuntimeState = AgenticRuntimeState(decoder);
              m_agenticRuntimeStateHasBeenSet = true;
            }

            else if (initialKeyStr == "AgenticManagementMode") {
              auto val = decoder->PopNextTextVal();
              if (val.has_value()) {
                m_agenticManagementMode = AgenticManagementModeMapper::GetAgenticManagementModeForName(
                    Aws::String(reinterpret_cast<const char*>(val.value().ptr), val.value().len));
              }
              m_agenticManagementModeHasBeenSet = true;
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

void AgenticWorkspaceConfiguration::CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const {
  // Calculate map size
  size_t mapSize = 0;
  if (m_modelsHasBeenSet) {
    mapSize++;
  }
  if (m_agentRuntimeHasBeenSet) {
    mapSize++;
  }
  if (m_connectorsHasBeenSet) {
    mapSize++;
  }
  if (m_contextsHasBeenSet) {
    mapSize++;
  }
  if (m_workspaceEnforcedPolicyHasBeenSet) {
    mapSize++;
  }
  if (m_agentEnforcedPolicyHasBeenSet) {
    mapSize++;
  }
  if (m_agenticRuntimeStateHasBeenSet) {
    mapSize++;
  }
  if (m_agenticManagementModeHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_modelsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("Models"));
    encoder.WriteArrayStart(m_models.size());
    for (const auto& item_0 : m_models) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_agentRuntimeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("AgentRuntime"));
    m_agentRuntime.CborEncode(encoder);
  }

  if (m_connectorsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("Connectors"));
    encoder.WriteArrayStart(m_connectors.size());
    for (const auto& item_0 : m_connectors) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_contextsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("Contexts"));
    encoder.WriteArrayStart(m_contexts.size());
    for (const auto& item_0 : m_contexts) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_workspaceEnforcedPolicyHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("WorkspaceEnforcedPolicy"));
    m_workspaceEnforcedPolicy.CborEncode(encoder);
  }

  if (m_agentEnforcedPolicyHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("AgentEnforcedPolicy"));
    m_agentEnforcedPolicy.CborEncode(encoder);
  }

  if (m_agenticRuntimeStateHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("AgenticRuntimeState"));
    m_agenticRuntimeState.CborEncode(encoder);
  }

  if (m_agenticManagementModeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("AgenticManagementMode"));
    encoder.WriteText(
        Aws::Crt::ByteCursorFromCString(AgenticManagementModeMapper::GetNameForAgenticManagementMode(m_agenticManagementMode).c_str()));
  }
}

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws