/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/DataGroupStatus.h>
#include <aws/rds/model/StorageEncryptionType.h>
#include <aws/rds/model/Tag.h>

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
 * <p>Describes a data group. A data group is a container for one or more databases
 * in an Aurora DB cluster that you manage as a single unit.</p> <p>This data type
 * is used as a response element in the <code>CreateDataGroup</code>,
 * <code>DeleteDataGroup</code>, <code>DescribeDataGroups</code>,
 * <code>ModifyDataGroup</code>, and <code>MoveDataGroup</code>
 * actions.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/DataGroup">AWS API
 * Reference</a></p>
 */
class DataGroup {
 public:
  AWS_RDS_API DataGroup() = default;
  AWS_RDS_API DataGroup(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API DataGroup& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_RDS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_RDS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The identifier of the DB cluster that contains the data group.</p>
   */
  inline const Aws::String& GetDBClusterIdentifier() const { return m_dBClusterIdentifier; }
  inline bool DBClusterIdentifierHasBeenSet() const { return m_dBClusterIdentifierHasBeenSet; }
  template <typename DBClusterIdentifierT = Aws::String>
  void SetDBClusterIdentifier(DBClusterIdentifierT&& value) {
    m_dBClusterIdentifierHasBeenSet = true;
    m_dBClusterIdentifier = std::forward<DBClusterIdentifierT>(value);
  }
  template <typename DBClusterIdentifierT = Aws::String>
  DataGroup& WithDBClusterIdentifier(DBClusterIdentifierT&& value) {
    SetDBClusterIdentifier(std::forward<DBClusterIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the DB cluster that the data group is moving to. This value
   * is returned only while a move is pending.</p>
   */
  inline const Aws::String& GetTargetDBClusterIdentifier() const { return m_targetDBClusterIdentifier; }
  inline bool TargetDBClusterIdentifierHasBeenSet() const { return m_targetDBClusterIdentifierHasBeenSet; }
  template <typename TargetDBClusterIdentifierT = Aws::String>
  void SetTargetDBClusterIdentifier(TargetDBClusterIdentifierT&& value) {
    m_targetDBClusterIdentifierHasBeenSet = true;
    m_targetDBClusterIdentifier = std::forward<TargetDBClusterIdentifierT>(value);
  }
  template <typename TargetDBClusterIdentifierT = Aws::String>
  DataGroup& WithTargetDBClusterIdentifier(TargetDBClusterIdentifierT&& value) {
    SetTargetDBClusterIdentifier(std::forward<TargetDBClusterIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the data group.</p>
   */
  inline const Aws::String& GetDataGroupName() const { return m_dataGroupName; }
  inline bool DataGroupNameHasBeenSet() const { return m_dataGroupNameHasBeenSet; }
  template <typename DataGroupNameT = Aws::String>
  void SetDataGroupName(DataGroupNameT&& value) {
    m_dataGroupNameHasBeenSet = true;
    m_dataGroupName = std::forward<DataGroupNameT>(value);
  }
  template <typename DataGroupNameT = Aws::String>
  DataGroup& WithDataGroupName(DataGroupNameT&& value) {
    SetDataGroupName(std::forward<DataGroupNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the data group.</p>
   */
  inline const Aws::String& GetDataGroupIdentifier() const { return m_dataGroupIdentifier; }
  inline bool DataGroupIdentifierHasBeenSet() const { return m_dataGroupIdentifierHasBeenSet; }
  template <typename DataGroupIdentifierT = Aws::String>
  void SetDataGroupIdentifier(DataGroupIdentifierT&& value) {
    m_dataGroupIdentifierHasBeenSet = true;
    m_dataGroupIdentifier = std::forward<DataGroupIdentifierT>(value);
  }
  template <typename DataGroupIdentifierT = Aws::String>
  DataGroup& WithDataGroupIdentifier(DataGroupIdentifierT&& value) {
    SetDataGroupIdentifier(std::forward<DataGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) for the data group.</p>
   */
  inline const Aws::String& GetDataGroupArn() const { return m_dataGroupArn; }
  inline bool DataGroupArnHasBeenSet() const { return m_dataGroupArnHasBeenSet; }
  template <typename DataGroupArnT = Aws::String>
  void SetDataGroupArn(DataGroupArnT&& value) {
    m_dataGroupArnHasBeenSet = true;
    m_dataGroupArn = std::forward<DataGroupArnT>(value);
  }
  template <typename DataGroupArnT = Aws::String>
  DataGroup& WithDataGroupArn(DataGroupArnT&& value) {
    SetDataGroupArn(std::forward<DataGroupArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services KMS key identifier for the key used to encrypt the
   * data group.</p>
   */
  inline const Aws::String& GetKmsKeyId() const { return m_kmsKeyId; }
  inline bool KmsKeyIdHasBeenSet() const { return m_kmsKeyIdHasBeenSet; }
  template <typename KmsKeyIdT = Aws::String>
  void SetKmsKeyId(KmsKeyIdT&& value) {
    m_kmsKeyIdHasBeenSet = true;
    m_kmsKeyId = std::forward<KmsKeyIdT>(value);
  }
  template <typename KmsKeyIdT = Aws::String>
  DataGroup& WithKmsKeyId(KmsKeyIdT&& value) {
    SetKmsKeyId(std::forward<KmsKeyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The encryption context for the data group. For more information, see <a
   * href="https://docs.aws.amazon.com/kms/latest/developerguide/concepts.html#encrypt_context">Encryption
   * context</a> in the <i>Amazon Web Services Key Management Service Developer
   * Guide</i>.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetAdditionalEncryptionContext() const { return m_additionalEncryptionContext; }
  inline bool AdditionalEncryptionContextHasBeenSet() const { return m_additionalEncryptionContextHasBeenSet; }
  template <typename AdditionalEncryptionContextT = Aws::Map<Aws::String, Aws::String>>
  void SetAdditionalEncryptionContext(AdditionalEncryptionContextT&& value) {
    m_additionalEncryptionContextHasBeenSet = true;
    m_additionalEncryptionContext = std::forward<AdditionalEncryptionContextT>(value);
  }
  template <typename AdditionalEncryptionContextT = Aws::Map<Aws::String, Aws::String>>
  DataGroup& WithAdditionalEncryptionContext(AdditionalEncryptionContextT&& value) {
    SetAdditionalEncryptionContext(std::forward<AdditionalEncryptionContextT>(value));
    return *this;
  }
  template <typename AdditionalEncryptionContextKeyT = Aws::String, typename AdditionalEncryptionContextValueT = Aws::String>
  DataGroup& AddAdditionalEncryptionContext(AdditionalEncryptionContextKeyT&& key, AdditionalEncryptionContextValueT&& value) {
    m_additionalEncryptionContextHasBeenSet = true;
    m_additionalEncryptionContext.emplace(std::forward<AdditionalEncryptionContextKeyT>(key),
                                          std::forward<AdditionalEncryptionContextValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the data group.</p> <p>Valid Values:</p> <ul> <li> <p>
   * <code>creating</code> – Amazon RDS is creating the data group.</p> </li> <li>
   * <p> <code>create-failed</code> – Amazon RDS couldn't create the data group. This
   * status is final. Delete the data group and create it again.</p> </li> <li> <p>
   * <code>active</code> – The data group is ready to use.</p> </li> <li> <p>
   * <code>modifying</code> – Amazon RDS is modifying the data group.</p> </li> <li>
   * <p> <code>preparing-for-move</code> – Amazon RDS is preparing to move the data
   * group to the target DB cluster. Schema changes (DDL) are refused until the move
   * ends or is canceled. You can run <code>cancel-move</code>.</p> </li> <li> <p>
   * <code>ready-to-move</code> – The data group is ready to move. You can run
   * <code>execute-move</code> or <code>cancel-move</code>.</p> </li> <li> <p>
   * <code>move-in-progress</code> – Amazon RDS is moving the data group to the
   * target DB cluster. Writes to the data group are refused. You can't cancel the
   * move.</p> </li> <li> <p> <code>cancelling-move</code> – Amazon RDS is canceling
   * the move.</p> </li> <li> <p> <code>restoring</code> – Amazon RDS is restoring
   * the data group in a restored DB cluster. The data group becomes
   * <code>active</code> after the DB cluster has an available writer DB
   * instance.</p> </li> <li> <p> <code>inaccessible-encryption-credentials</code> –
   * Amazon RDS can't access the KMS key for the data group. This status is final.
   * Enabling the KMS key again doesn't recover the data group. You can delete the
   * data group, or restore the DB cluster from a backup.</p> </li> <li> <p>
   * <code>deleting</code> – Amazon RDS is deleting the data group.</p> </li> </ul>
   */
  inline DataGroupStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(DataGroupStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DataGroup& WithStatus(DataGroupStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The writer endpoint of the data group. This value is returned only when the
   * data group endpoint is enabled.</p>
   */
  inline const Aws::String& GetEndpoint() const { return m_endpoint; }
  inline bool EndpointHasBeenSet() const { return m_endpointHasBeenSet; }
  template <typename EndpointT = Aws::String>
  void SetEndpoint(EndpointT&& value) {
    m_endpointHasBeenSet = true;
    m_endpoint = std::forward<EndpointT>(value);
  }
  template <typename EndpointT = Aws::String>
  DataGroup& WithEndpoint(EndpointT&& value) {
    SetEndpoint(std::forward<EndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reader endpoint of the data group. This value is returned only when the
   * data group endpoint is enabled.</p>
   */
  inline const Aws::String& GetReaderEndpoint() const { return m_readerEndpoint; }
  inline bool ReaderEndpointHasBeenSet() const { return m_readerEndpointHasBeenSet; }
  template <typename ReaderEndpointT = Aws::String>
  void SetReaderEndpoint(ReaderEndpointT&& value) {
    m_readerEndpointHasBeenSet = true;
    m_readerEndpoint = std::forward<ReaderEndpointT>(value);
  }
  template <typename ReaderEndpointT = Aws::String>
  DataGroup& WithReaderEndpoint(ReaderEndpointT&& value) {
    SetReaderEndpoint(std::forward<ReaderEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Route 53 hosted zone of the data group endpoint.</p>
   */
  inline const Aws::String& GetHostedZoneId() const { return m_hostedZoneId; }
  inline bool HostedZoneIdHasBeenSet() const { return m_hostedZoneIdHasBeenSet; }
  template <typename HostedZoneIdT = Aws::String>
  void SetHostedZoneId(HostedZoneIdT&& value) {
    m_hostedZoneIdHasBeenSet = true;
    m_hostedZoneId = std::forward<HostedZoneIdT>(value);
  }
  template <typename HostedZoneIdT = Aws::String>
  DataGroup& WithHostedZoneId(HostedZoneIdT&& value) {
    SetHostedZoneId(std::forward<HostedZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags assigned to the data group.</p>
   */
  inline const Aws::Vector<Tag>& GetTagList() const { return m_tagList; }
  inline bool TagListHasBeenSet() const { return m_tagListHasBeenSet; }
  template <typename TagListT = Aws::Vector<Tag>>
  void SetTagList(TagListT&& value) {
    m_tagListHasBeenSet = true;
    m_tagList = std::forward<TagListT>(value);
  }
  template <typename TagListT = Aws::Vector<Tag>>
  DataGroup& WithTagList(TagListT&& value) {
    SetTagList(std::forward<TagListT>(value));
    return *this;
  }
  template <typename TagListT = Tag>
  DataGroup& AddTagList(TagListT&& value) {
    m_tagListHasBeenSet = true;
    m_tagList.emplace_back(std::forward<TagListT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the data group was created, in Universal Coordinated Time
   * (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetDataGroupCreateTime() const { return m_dataGroupCreateTime; }
  inline bool DataGroupCreateTimeHasBeenSet() const { return m_dataGroupCreateTimeHasBeenSet; }
  template <typename DataGroupCreateTimeT = Aws::Utils::DateTime>
  void SetDataGroupCreateTime(DataGroupCreateTimeT&& value) {
    m_dataGroupCreateTimeHasBeenSet = true;
    m_dataGroupCreateTime = std::forward<DataGroupCreateTimeT>(value);
  }
  template <typename DataGroupCreateTimeT = Aws::Utils::DateTime>
  DataGroup& WithDataGroupCreateTime(DataGroupCreateTimeT&& value) {
    SetDataGroupCreateTime(std::forward<DataGroupCreateTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of encryption used to protect data at rest in the data group.
   * Possible values:</p> <ul> <li> <p> <code>none</code> – The data group isn't
   * encrypted.</p> </li> <li> <p> <code>sse-rds</code> – The data group is encrypted
   * using an Amazon Web Services owned KMS key.</p> </li> <li> <p>
   * <code>sse-kms</code> – The data group is encrypted using a customer managed KMS
   * key or Amazon Web Services managed KMS key.</p> </li> </ul>
   */
  inline StorageEncryptionType GetStorageEncryptionType() const { return m_storageEncryptionType; }
  inline bool StorageEncryptionTypeHasBeenSet() const { return m_storageEncryptionTypeHasBeenSet; }
  inline void SetStorageEncryptionType(StorageEncryptionType value) {
    m_storageEncryptionTypeHasBeenSet = true;
    m_storageEncryptionType = value;
  }
  inline DataGroup& WithStorageEncryptionType(StorageEncryptionType value) {
    SetStorageEncryptionType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterIdentifier;

  Aws::String m_targetDBClusterIdentifier;

  Aws::String m_dataGroupName;

  Aws::String m_dataGroupIdentifier;

  Aws::String m_dataGroupArn;

  Aws::String m_kmsKeyId;

  Aws::Map<Aws::String, Aws::String> m_additionalEncryptionContext;

  DataGroupStatus m_status{DataGroupStatus::NOT_SET};

  Aws::String m_endpoint;

  Aws::String m_readerEndpoint;

  Aws::String m_hostedZoneId;

  Aws::Vector<Tag> m_tagList;

  Aws::Utils::DateTime m_dataGroupCreateTime{};

  StorageEncryptionType m_storageEncryptionType{StorageEncryptionType::NOT_SET};
  bool m_dBClusterIdentifierHasBeenSet = false;
  bool m_targetDBClusterIdentifierHasBeenSet = false;
  bool m_dataGroupNameHasBeenSet = false;
  bool m_dataGroupIdentifierHasBeenSet = false;
  bool m_dataGroupArnHasBeenSet = false;
  bool m_kmsKeyIdHasBeenSet = false;
  bool m_additionalEncryptionContextHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_endpointHasBeenSet = false;
  bool m_readerEndpointHasBeenSet = false;
  bool m_hostedZoneIdHasBeenSet = false;
  bool m_tagListHasBeenSet = false;
  bool m_dataGroupCreateTimeHasBeenSet = false;
  bool m_storageEncryptionTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
