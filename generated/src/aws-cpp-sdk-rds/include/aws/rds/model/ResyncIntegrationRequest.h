/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class ResyncIntegrationRequest : public RDSRequest {
 public:
  AWS_RDS_API ResyncIntegrationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ResyncIntegration"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The unique identifier of the integration to resynchronize.</p>
   */
  inline const Aws::String& GetIntegrationIdentifier() const { return m_integrationIdentifier; }
  inline bool IntegrationIdentifierHasBeenSet() const { return m_integrationIdentifierHasBeenSet; }
  template <typename IntegrationIdentifierT = Aws::String>
  void SetIntegrationIdentifier(IntegrationIdentifierT&& value) {
    m_integrationIdentifierHasBeenSet = true;
    m_integrationIdentifier = std::forward<IntegrationIdentifierT>(value);
  }
  template <typename IntegrationIdentifierT = Aws::String>
  ResyncIntegrationRequest& WithIntegrationIdentifier(IntegrationIdentifierT&& value) {
    SetIntegrationIdentifier(std::forward<IntegrationIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tables to resynchronize. Each entry is
   * <code>database.schema.table</code>, <code>database.schema.*</code>, or
   * <code>database.*.*</code>. You can specify up to 99 entries. Specify either
   * <code>Tables</code> or <code>FullResync</code>, but not both.</p>
   */
  inline const Aws::Vector<Aws::String>& GetTables() const { return m_tables; }
  inline bool TablesHasBeenSet() const { return m_tablesHasBeenSet; }
  template <typename TablesT = Aws::Vector<Aws::String>>
  void SetTables(TablesT&& value) {
    m_tablesHasBeenSet = true;
    m_tables = std::forward<TablesT>(value);
  }
  template <typename TablesT = Aws::Vector<Aws::String>>
  ResyncIntegrationRequest& WithTables(TablesT&& value) {
    SetTables(std::forward<TablesT>(value));
    return *this;
  }
  template <typename TablesT = Aws::String>
  ResyncIntegrationRequest& AddTables(TablesT&& value) {
    m_tablesHasBeenSet = true;
    m_tables.emplace_back(std::forward<TablesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to resynchronize all tables in the integration. Specify
   * either <code>FullResync</code> or <code>Tables</code>, but not both.</p>
   */
  inline bool GetFullResync() const { return m_fullResync; }
  inline bool FullResyncHasBeenSet() const { return m_fullResyncHasBeenSet; }
  inline void SetFullResync(bool value) {
    m_fullResyncHasBeenSet = true;
    m_fullResync = value;
  }
  inline ResyncIntegrationRequest& WithFullResync(bool value) {
    SetFullResync(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_integrationIdentifier;

  Aws::Vector<Aws::String> m_tables;

  bool m_fullResync{false};
  bool m_integrationIdentifierHasBeenSet = false;
  bool m_tablesHasBeenSet = false;
  bool m_fullResyncHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
