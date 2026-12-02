/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/s3tables/S3Tables_EXPORTS.h>
#include <aws/s3tables/model/StorageLensAwsOrg.h>
#include <aws/s3tables/model/StorageLensDataExport.h>
#include <aws/s3tables/model/StorageLensMetricsCategoryType.h>
#include <aws/s3tables/model/StorageLensScope.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace S3Tables {
namespace Model {

/**
 * <p>An Amazon S3 Storage Lens for Tables configuration.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/StorageLensConfiguration">AWS
 * API Reference</a></p>
 */
class StorageLensConfiguration {
 public:
  AWS_S3TABLES_API StorageLensConfiguration() = default;
  AWS_S3TABLES_API StorageLensConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_S3TABLES_API StorageLensConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_S3TABLES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the S3 Storage Lens configuration. In a
   * <code>PutStorageLensConfiguration</code> request, it must match
   * <code>storageLensId</code>.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  StorageLensConfiguration& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metrics categories that S3 Storage Lens collects advanced metrics for.
   * Every configuration includes the basic storage metrics. Advanced metrics are
   * optional and incur charges. To collect only the basic storage metrics, specify
   * an empty list. Each category can appear in the list only once. Valid values:</p>
   * <ul> <li> <p> <code>StorageMetrics</code> - How much data your tables store,
   * such as meterable bytes and file counts by Apache Iceberg file type (data files,
   * delete files, metadata files, and manifest files), and each table's maintenance
   * settings. Specify this category to collect the advanced storage metrics in
   * addition to the basic storage metrics.</p> </li> <li> <p>
   * <code>ActivityMetrics</code> - How your tables are accessed, such as request
   * counts by request type, bytes uploaded and downloaded, error counts by status
   * code, and request latency.</p> </li> <li> <p> <code>MaintenanceMetrics</code> -
   * What managed table maintenance did, such as the outcomes of compaction,
   * unreferenced file removal, and snapshot expiration, including the files that
   * each operation removed and any errors that occurred.</p> </li> </ul>
   */
  inline const Aws::Vector<StorageLensMetricsCategoryType>& GetAdvancedMetricsCategories() const { return m_advancedMetricsCategories; }
  inline bool AdvancedMetricsCategoriesHasBeenSet() const { return m_advancedMetricsCategoriesHasBeenSet; }
  template <typename AdvancedMetricsCategoriesT = Aws::Vector<StorageLensMetricsCategoryType>>
  void SetAdvancedMetricsCategories(AdvancedMetricsCategoriesT&& value) {
    m_advancedMetricsCategoriesHasBeenSet = true;
    m_advancedMetricsCategories = std::forward<AdvancedMetricsCategoriesT>(value);
  }
  template <typename AdvancedMetricsCategoriesT = Aws::Vector<StorageLensMetricsCategoryType>>
  StorageLensConfiguration& WithAdvancedMetricsCategories(AdvancedMetricsCategoriesT&& value) {
    SetAdvancedMetricsCategories(std::forward<AdvancedMetricsCategoriesT>(value));
    return *this;
  }
  inline StorageLensConfiguration& AddAdvancedMetricsCategories(StorageLensMetricsCategoryType value) {
    m_advancedMetricsCategoriesHasBeenSet = true;
    m_advancedMetricsCategories.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The table buckets and Regions to include in the configuration. You can
   * specify <code>include</code> or <code>exclude</code>, but not both. If you
   * specify <code>include</code>, it must contain at least one table bucket or
   * Region.</p>
   */
  inline const StorageLensScope& GetInclude() const { return m_include; }
  inline bool IncludeHasBeenSet() const { return m_includeHasBeenSet; }
  template <typename IncludeT = StorageLensScope>
  void SetInclude(IncludeT&& value) {
    m_includeHasBeenSet = true;
    m_include = std::forward<IncludeT>(value);
  }
  template <typename IncludeT = StorageLensScope>
  StorageLensConfiguration& WithInclude(IncludeT&& value) {
    SetInclude(std::forward<IncludeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The table buckets and Regions to exclude from the configuration. You can
   * specify <code>include</code> or <code>exclude</code>, but not both. If you
   * specify <code>exclude</code>, it must contain at least one table bucket or
   * Region.</p>
   */
  inline const StorageLensScope& GetExclude() const { return m_exclude; }
  inline bool ExcludeHasBeenSet() const { return m_excludeHasBeenSet; }
  template <typename ExcludeT = StorageLensScope>
  void SetExclude(ExcludeT&& value) {
    m_excludeHasBeenSet = true;
    m_exclude = std::forward<ExcludeT>(value);
  }
  template <typename ExcludeT = StorageLensScope>
  StorageLensConfiguration& WithExclude(ExcludeT&& value) {
    SetExclude(std::forward<ExcludeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The properties of your S3 Storage Lens metrics export, including the
   * destinations, schema, and format. If you specify <code>dataExport</code>, you
   * must specify at least one destination.</p>
   */
  inline const StorageLensDataExport& GetDataExport() const { return m_dataExport; }
  inline bool DataExportHasBeenSet() const { return m_dataExportHasBeenSet; }
  template <typename DataExportT = StorageLensDataExport>
  void SetDataExport(DataExportT&& value) {
    m_dataExportHasBeenSet = true;
    m_dataExport = std::forward<DataExportT>(value);
  }
  template <typename DataExportT = StorageLensDataExport>
  StorageLensConfiguration& WithDataExport(DataExportT&& value) {
    SetDataExport(std::forward<DataExportT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the S3 Storage Lens configuration is enabled.</p>
   */
  inline bool GetIsEnabled() const { return m_isEnabled; }
  inline bool IsEnabledHasBeenSet() const { return m_isEnabledHasBeenSet; }
  inline void SetIsEnabled(bool value) {
    m_isEnabledHasBeenSet = true;
    m_isEnabled = value;
  }
  inline StorageLensConfiguration& WithIsEnabled(bool value) {
    SetIsEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services organization for an organization-level configuration.
   * To create an organization-level configuration, you must send the request from
   * the organization's management account or from a delegated administrator account
   * for S3 Storage Lens, and trusted access for S3 Storage Lens must be enabled in
   * Amazon Web Services Organizations. An organization-level configuration can't
   * include or exclude specific table buckets.</p>
   */
  inline const StorageLensAwsOrg& GetAwsOrg() const { return m_awsOrg; }
  inline bool AwsOrgHasBeenSet() const { return m_awsOrgHasBeenSet; }
  template <typename AwsOrgT = StorageLensAwsOrg>
  void SetAwsOrg(AwsOrgT&& value) {
    m_awsOrgHasBeenSet = true;
    m_awsOrg = std::forward<AwsOrgT>(value);
  }
  template <typename AwsOrgT = StorageLensAwsOrg>
  StorageLensConfiguration& WithAwsOrg(AwsOrgT&& value) {
    SetAwsOrg(std::forward<AwsOrgT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the S3 Storage Lens configuration, such as
   * <code>arn:aws:s3tables:us-east-1:111122223333:storage-lens/example-configuration</code>.
   * This property is read-only. S3 Storage Lens ignores it in a
   * <code>PutStorageLensConfiguration</code> request.</p>
   */
  inline const Aws::String& GetStorageLensArn() const { return m_storageLensArn; }
  inline bool StorageLensArnHasBeenSet() const { return m_storageLensArnHasBeenSet; }
  template <typename StorageLensArnT = Aws::String>
  void SetStorageLensArn(StorageLensArnT&& value) {
    m_storageLensArnHasBeenSet = true;
    m_storageLensArn = std::forward<StorageLensArnT>(value);
  }
  template <typename StorageLensArnT = Aws::String>
  StorageLensConfiguration& WithStorageLensArn(StorageLensArnT&& value) {
    SetStorageLensArn(std::forward<StorageLensArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::Vector<StorageLensMetricsCategoryType> m_advancedMetricsCategories;

  StorageLensScope m_include;

  StorageLensScope m_exclude;

  StorageLensDataExport m_dataExport;

  bool m_isEnabled{false};

  StorageLensAwsOrg m_awsOrg;

  Aws::String m_storageLensArn;
  bool m_idHasBeenSet = false;
  bool m_advancedMetricsCategoriesHasBeenSet = false;
  bool m_includeHasBeenSet = false;
  bool m_excludeHasBeenSet = false;
  bool m_dataExportHasBeenSet = false;
  bool m_isEnabledHasBeenSet = false;
  bool m_awsOrgHasBeenSet = false;
  bool m_storageLensArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
