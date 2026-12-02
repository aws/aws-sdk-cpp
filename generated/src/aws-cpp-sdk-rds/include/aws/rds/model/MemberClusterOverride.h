/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/MemberClusterProvisioningConfiguration.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace RDS {
namespace Model {

/**
 * <p>Settings for a specific DB cluster that is created when you restore a DB
 * cluster group.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/MemberClusterOverride">AWS
 * API Reference</a></p>
 */
class MemberClusterOverride {
 public:
  AWS_RDS_API MemberClusterOverride() = default;
  AWS_RDS_API MemberClusterOverride(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API MemberClusterOverride& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_RDS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_RDS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The resource ID of the source DB cluster that these settings apply to.</p>
   */
  inline const Aws::String& GetSourceDBClusterResourceId() const { return m_sourceDBClusterResourceId; }
  inline bool SourceDBClusterResourceIdHasBeenSet() const { return m_sourceDBClusterResourceIdHasBeenSet; }
  template <typename SourceDBClusterResourceIdT = Aws::String>
  void SetSourceDBClusterResourceId(SourceDBClusterResourceIdT&& value) {
    m_sourceDBClusterResourceIdHasBeenSet = true;
    m_sourceDBClusterResourceId = std::forward<SourceDBClusterResourceIdT>(value);
  }
  template <typename SourceDBClusterResourceIdT = Aws::String>
  MemberClusterOverride& WithSourceDBClusterResourceId(SourceDBClusterResourceIdT&& value) {
    SetSourceDBClusterResourceId(std::forward<SourceDBClusterResourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the DB cluster that is created from the source DB
   * cluster.</p> <p>Default: The identifier of the source DB cluster, followed by a
   * hyphen and the last five characters of the identifier of the restored DB cluster
   * group, in lowercase. If that identifier is already in use, Amazon RDS appends
   * <code>-1</code>, <code>-2</code>, and so on.</p>
   */
  inline const Aws::String& GetDBClusterIdentifier() const { return m_dBClusterIdentifier; }
  inline bool DBClusterIdentifierHasBeenSet() const { return m_dBClusterIdentifierHasBeenSet; }
  template <typename DBClusterIdentifierT = Aws::String>
  void SetDBClusterIdentifier(DBClusterIdentifierT&& value) {
    m_dBClusterIdentifierHasBeenSet = true;
    m_dBClusterIdentifier = std::forward<DBClusterIdentifierT>(value);
  }
  template <typename DBClusterIdentifierT = Aws::String>
  MemberClusterOverride& WithDBClusterIdentifier(DBClusterIdentifierT&& value) {
    SetDBClusterIdentifier(std::forward<DBClusterIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The settings to use for this DB cluster instead of
   * <code>MemberClusterProvisioningConfiguration</code>.</p>
   */
  inline const MemberClusterProvisioningConfiguration& GetProvisioningConfiguration() const { return m_provisioningConfiguration; }
  inline bool ProvisioningConfigurationHasBeenSet() const { return m_provisioningConfigurationHasBeenSet; }
  template <typename ProvisioningConfigurationT = MemberClusterProvisioningConfiguration>
  void SetProvisioningConfiguration(ProvisioningConfigurationT&& value) {
    m_provisioningConfigurationHasBeenSet = true;
    m_provisioningConfiguration = std::forward<ProvisioningConfigurationT>(value);
  }
  template <typename ProvisioningConfigurationT = MemberClusterProvisioningConfiguration>
  MemberClusterOverride& WithProvisioningConfiguration(ProvisioningConfigurationT&& value) {
    SetProvisioningConfiguration(std::forward<ProvisioningConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sourceDBClusterResourceId;

  Aws::String m_dBClusterIdentifier;

  MemberClusterProvisioningConfiguration m_provisioningConfiguration;
  bool m_sourceDBClusterResourceIdHasBeenSet = false;
  bool m_dBClusterIdentifierHasBeenSet = false;
  bool m_provisioningConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
