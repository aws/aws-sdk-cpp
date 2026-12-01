/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/glue/Glue_EXPORTS.h>
#include <aws/glue/model/SyncConfiguration.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Glue {
namespace Model {

/**
 * <p>A catalog that points to an entity outside the Glue Data
 * Catalog.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/glue-2017-03-31/FederatedCatalog">AWS
 * API Reference</a></p>
 */
class FederatedCatalog {
 public:
  AWS_GLUE_API FederatedCatalog() = default;
  AWS_GLUE_API FederatedCatalog(Aws::Utils::Json::JsonView jsonValue);
  AWS_GLUE_API FederatedCatalog& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_GLUE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A unique identifier for the federated catalog.</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  inline bool IdentifierHasBeenSet() const { return m_identifierHasBeenSet; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  FederatedCatalog& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the connection to an external data source, for example a
   * Redshift-federated catalog.</p>
   */
  inline const Aws::String& GetConnectionName() const { return m_connectionName; }
  inline bool ConnectionNameHasBeenSet() const { return m_connectionNameHasBeenSet; }
  template <typename ConnectionNameT = Aws::String>
  void SetConnectionName(ConnectionNameT&& value) {
    m_connectionNameHasBeenSet = true;
    m_connectionName = std::forward<ConnectionNameT>(value);
  }
  template <typename ConnectionNameT = Aws::String>
  FederatedCatalog& WithConnectionName(ConnectionNameT&& value) {
    SetConnectionName(std::forward<ConnectionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of connection used to access the federated catalog, specifying the
   * protocol or method for connection to the external data source.</p>
   */
  inline const Aws::String& GetConnectionType() const { return m_connectionType; }
  inline bool ConnectionTypeHasBeenSet() const { return m_connectionTypeHasBeenSet; }
  template <typename ConnectionTypeT = Aws::String>
  void SetConnectionType(ConnectionTypeT&& value) {
    m_connectionTypeHasBeenSet = true;
    m_connectionType = std::forward<ConnectionTypeT>(value);
  }
  template <typename ConnectionTypeT = Aws::String>
  FederatedCatalog& WithConnectionType(ConnectionTypeT&& value) {
    SetConnectionType(std::forward<ConnectionTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for synchronizing assets and lineage from the external data
   * source into the federated catalog.</p>
   */
  inline const SyncConfiguration& GetSyncConfiguration() const { return m_syncConfiguration; }
  inline bool SyncConfigurationHasBeenSet() const { return m_syncConfigurationHasBeenSet; }
  template <typename SyncConfigurationT = SyncConfiguration>
  void SetSyncConfiguration(SyncConfigurationT&& value) {
    m_syncConfigurationHasBeenSet = true;
    m_syncConfiguration = std::forward<SyncConfigurationT>(value);
  }
  template <typename SyncConfigurationT = SyncConfiguration>
  FederatedCatalog& WithSyncConfiguration(SyncConfigurationT&& value) {
    SetSyncConfiguration(std::forward<SyncConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_identifier;

  Aws::String m_connectionName;

  Aws::String m_connectionType;

  SyncConfiguration m_syncConfiguration;
  bool m_identifierHasBeenSet = false;
  bool m_connectionNameHasBeenSet = false;
  bool m_connectionTypeHasBeenSet = false;
  bool m_syncConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
