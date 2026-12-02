/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>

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
 * <p>Contains the recommended node count and storage capacity for one year of a
 * sizing projection.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/SizingProjection">AWS
 * API Reference</a></p>
 */
class SizingProjection {
 public:
  AWS_BACKUPEXTERNAL_API SizingProjection() = default;
  AWS_BACKUPEXTERNAL_API SizingProjection(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API SizingProjection& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The year of the projection period that this projection describes, numbered
   * from 1 to the value of <code>ProjectionYears</code>.</p>
   */
  inline int GetYear() const { return m_year; }
  inline bool YearHasBeenSet() const { return m_yearHasBeenSet; }
  inline void SetYear(int value) {
    m_yearHasBeenSet = true;
    m_year = value;
  }
  inline SizingProjection& WithYear(int value) {
    SetYear(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The recommended number of appliance nodes for the projection year.</p>
   */
  inline long long GetRequiredNodeCount() const { return m_requiredNodeCount; }
  inline bool RequiredNodeCountHasBeenSet() const { return m_requiredNodeCountHasBeenSet; }
  inline void SetRequiredNodeCount(long long value) {
    m_requiredNodeCountHasBeenSet = true;
    m_requiredNodeCount = value;
  }
  inline SizingProjection& WithRequiredNodeCount(long long value) {
    SetRequiredNodeCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The recommended data storage capacity per node, in tebibytes (TiB).</p>
   */
  inline double GetDataStorageSizeTiBPerNode() const { return m_dataStorageSizeTiBPerNode; }
  inline bool DataStorageSizeTiBPerNodeHasBeenSet() const { return m_dataStorageSizeTiBPerNodeHasBeenSet; }
  inline void SetDataStorageSizeTiBPerNode(double value) {
    m_dataStorageSizeTiBPerNodeHasBeenSet = true;
    m_dataStorageSizeTiBPerNode = value;
  }
  inline SizingProjection& WithDataStorageSizeTiBPerNode(double value) {
    SetDataStorageSizeTiBPerNode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The recommended metadata storage capacity per node, in tebibytes (TiB).</p>
   */
  inline double GetMetadataStorageSizeTiBPerNode() const { return m_metadataStorageSizeTiBPerNode; }
  inline bool MetadataStorageSizeTiBPerNodeHasBeenSet() const { return m_metadataStorageSizeTiBPerNodeHasBeenSet; }
  inline void SetMetadataStorageSizeTiBPerNode(double value) {
    m_metadataStorageSizeTiBPerNodeHasBeenSet = true;
    m_metadataStorageSizeTiBPerNode = value;
  }
  inline SizingProjection& WithMetadataStorageSizeTiBPerNode(double value) {
    SetMetadataStorageSizeTiBPerNode(value);
    return *this;
  }
  ///@}
 private:
  int m_year{0};

  long long m_requiredNodeCount{0};

  double m_dataStorageSizeTiBPerNode{0.0};

  double m_metadataStorageSizeTiBPerNode{0.0};
  bool m_yearHasBeenSet = false;
  bool m_requiredNodeCountHasBeenSet = false;
  bool m_dataStorageSizeTiBPerNodeHasBeenSet = false;
  bool m_metadataStorageSizeTiBPerNodeHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
