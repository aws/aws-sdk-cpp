/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AliasType.h>
#include <aws/amplifygen3/model/GradualRolloutConfig.h>
#include <aws/amplifygen3/model/GradualRolloutState.h>
#include <aws/amplifygen3/model/RoutingConfigEntry.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {
class GetAliasResult {
 public:
  AWS_AMPLIFYGEN3_API GetAliasResult() = default;
  AWS_AMPLIFYGEN3_API GetAliasResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetAliasResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The name of the alias.</p>
   */
  inline const Aws::String& GetAliasName() const { return m_aliasName; }
  template <typename AliasNameT = Aws::String>
  void SetAliasName(AliasNameT&& value) {
    m_aliasNameHasBeenSet = true;
    m_aliasName = std::forward<AliasNameT>(value);
  }
  template <typename AliasNameT = Aws::String>
  GetAliasResult& WithAliasName(AliasNameT&& value) {
    SetAliasName(std::forward<AliasNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the alias.</p>
   */
  inline const Aws::String& GetAliasArn() const { return m_aliasArn; }
  template <typename AliasArnT = Aws::String>
  void SetAliasArn(AliasArnT&& value) {
    m_aliasArnHasBeenSet = true;
    m_aliasArn = std::forward<AliasArnT>(value);
  }
  template <typename AliasArnT = Aws::String>
  GetAliasResult& WithAliasArn(AliasArnT&& value) {
    SetAliasArn(std::forward<AliasArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the alias.</p>
   */
  inline AliasType GetType() const { return m_type; }
  inline void SetType(AliasType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline GetAliasResult& WithType(AliasType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL of the alias.</p>
   */
  inline const Aws::String& GetUrl() const { return m_url; }
  template <typename UrlT = Aws::String>
  void SetUrl(UrlT&& value) {
    m_urlHasBeenSet = true;
    m_url = std::forward<UrlT>(value);
  }
  template <typename UrlT = Aws::String>
  GetAliasResult& WithUrl(UrlT&& value) {
    SetUrl(std::forward<UrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The traffic routing configuration.</p>
   */
  inline const Aws::Vector<RoutingConfigEntry>& GetRoutingConfig() const { return m_routingConfig; }
  template <typename RoutingConfigT = Aws::Vector<RoutingConfigEntry>>
  void SetRoutingConfig(RoutingConfigT&& value) {
    m_routingConfigHasBeenSet = true;
    m_routingConfig = std::forward<RoutingConfigT>(value);
  }
  template <typename RoutingConfigT = Aws::Vector<RoutingConfigEntry>>
  GetAliasResult& WithRoutingConfig(RoutingConfigT&& value) {
    SetRoutingConfig(std::forward<RoutingConfigT>(value));
    return *this;
  }
  template <typename RoutingConfigT = RoutingConfigEntry>
  GetAliasResult& AddRoutingConfig(RoutingConfigT&& value) {
    m_routingConfigHasBeenSet = true;
    m_routingConfig.emplace_back(std::forward<RoutingConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The gradual rollout settings.</p>
   */
  inline const GradualRolloutConfig& GetGradualRolloutConfig() const { return m_gradualRolloutConfig; }
  template <typename GradualRolloutConfigT = GradualRolloutConfig>
  void SetGradualRolloutConfig(GradualRolloutConfigT&& value) {
    m_gradualRolloutConfigHasBeenSet = true;
    m_gradualRolloutConfig = std::forward<GradualRolloutConfigT>(value);
  }
  template <typename GradualRolloutConfigT = GradualRolloutConfig>
  GetAliasResult& WithGradualRolloutConfig(GradualRolloutConfigT&& value) {
    SetGradualRolloutConfig(std::forward<GradualRolloutConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current state of the gradual rollout.</p>
   */
  inline const GradualRolloutState& GetGradualRolloutState() const { return m_gradualRolloutState; }
  template <typename GradualRolloutStateT = GradualRolloutState>
  void SetGradualRolloutState(GradualRolloutStateT&& value) {
    m_gradualRolloutStateHasBeenSet = true;
    m_gradualRolloutState = std::forward<GradualRolloutStateT>(value);
  }
  template <typename GradualRolloutStateT = GradualRolloutState>
  GetAliasResult& WithGradualRolloutState(GradualRolloutStateT&& value) {
    SetGradualRolloutState(std::forward<GradualRolloutStateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the alias was created. The value is in ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetAliasResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the alias was last updated. The value is in ISO-8601
   * format.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetAliasResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetAliasResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_aliasName;

  Aws::String m_aliasArn;

  AliasType m_type{AliasType::NOT_SET};

  Aws::String m_url;

  Aws::Vector<RoutingConfigEntry> m_routingConfig;

  GradualRolloutConfig m_gradualRolloutConfig;

  GradualRolloutState m_gradualRolloutState;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_aliasNameHasBeenSet = false;
  bool m_aliasArnHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_urlHasBeenSet = false;
  bool m_routingConfigHasBeenSet = false;
  bool m_gradualRolloutConfigHasBeenSet = false;
  bool m_gradualRolloutStateHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
