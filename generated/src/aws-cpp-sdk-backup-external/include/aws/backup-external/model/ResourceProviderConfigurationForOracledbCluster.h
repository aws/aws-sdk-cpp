/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {

/**
 * <p>The configuration for an Oracle database cluster.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceProviderConfigurationForOracledbCluster">AWS
 * API Reference</a></p>
 */
class ResourceProviderConfigurationForOracledbCluster {
 public:
  AWS_BACKUPEXTERNAL_API ResourceProviderConfigurationForOracledbCluster() = default;
  AWS_BACKUPEXTERNAL_API ResourceProviderConfigurationForOracledbCluster(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceProviderConfigurationForOracledbCluster& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Alternative endpoint used if the SCAN endpoint is not directly reachable.</p>
   */
  inline const Aws::String& GetAlternativeEndpoint() const { return m_alternativeEndpoint; }
  inline bool AlternativeEndpointHasBeenSet() const { return m_alternativeEndpointHasBeenSet; }
  template <typename AlternativeEndpointT = Aws::String>
  void SetAlternativeEndpoint(AlternativeEndpointT&& value) {
    m_alternativeEndpointHasBeenSet = true;
    m_alternativeEndpoint = std::forward<AlternativeEndpointT>(value);
  }
  template <typename AlternativeEndpointT = Aws::String>
  ResourceProviderConfigurationForOracledbCluster& WithAlternativeEndpoint(AlternativeEndpointT&& value) {
    SetAlternativeEndpoint(std::forward<AlternativeEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>SCAN endpoint used to connect to the cluster.</p>
   */
  inline const Aws::String& GetEndpoint() const { return m_endpoint; }
  inline bool EndpointHasBeenSet() const { return m_endpointHasBeenSet; }
  template <typename EndpointT = Aws::String>
  void SetEndpoint(EndpointT&& value) {
    m_endpointHasBeenSet = true;
    m_endpoint = std::forward<EndpointT>(value);
  }
  template <typename EndpointT = Aws::String>
  ResourceProviderConfigurationForOracledbCluster& WithEndpoint(EndpointT&& value) {
    SetEndpoint(std::forward<EndpointT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_alternativeEndpoint;

  Aws::String m_endpoint;
  bool m_alternativeEndpointHasBeenSet = false;
  bool m_endpointHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
