/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/s3tables/S3Tables_EXPORTS.h>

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
 * <p>The table buckets and Regions that an S3 Storage Lens configuration includes
 * or excludes.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/StorageLensScope">AWS
 * API Reference</a></p>
 */
class StorageLensScope {
 public:
  AWS_S3TABLES_API StorageLensScope() = default;
  AWS_S3TABLES_API StorageLensScope(Aws::Utils::Json::JsonView jsonValue);
  AWS_S3TABLES_API StorageLensScope& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_S3TABLES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Names (ARNs) of the table buckets, up to 50.</p>
   */
  inline const Aws::Vector<Aws::String>& GetTableBuckets() const { return m_tableBuckets; }
  inline bool TableBucketsHasBeenSet() const { return m_tableBucketsHasBeenSet; }
  template <typename TableBucketsT = Aws::Vector<Aws::String>>
  void SetTableBuckets(TableBucketsT&& value) {
    m_tableBucketsHasBeenSet = true;
    m_tableBuckets = std::forward<TableBucketsT>(value);
  }
  template <typename TableBucketsT = Aws::Vector<Aws::String>>
  StorageLensScope& WithTableBuckets(TableBucketsT&& value) {
    SetTableBuckets(std::forward<TableBucketsT>(value));
    return *this;
  }
  template <typename TableBucketsT = Aws::String>
  StorageLensScope& AddTableBuckets(TableBucketsT&& value) {
    m_tableBucketsHasBeenSet = true;
    m_tableBuckets.emplace_back(std::forward<TableBucketsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Regions, such as <code>us-east-1</code>, up to 50. A configuration can
   * report on table buckets in Regions other than its home Region.</p>
   */
  inline const Aws::Vector<Aws::String>& GetRegions() const { return m_regions; }
  inline bool RegionsHasBeenSet() const { return m_regionsHasBeenSet; }
  template <typename RegionsT = Aws::Vector<Aws::String>>
  void SetRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions = std::forward<RegionsT>(value);
  }
  template <typename RegionsT = Aws::Vector<Aws::String>>
  StorageLensScope& WithRegions(RegionsT&& value) {
    SetRegions(std::forward<RegionsT>(value));
    return *this;
  }
  template <typename RegionsT = Aws::String>
  StorageLensScope& AddRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions.emplace_back(std::forward<RegionsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_tableBuckets;

  Aws::Vector<Aws::String> m_regions;
  bool m_tableBucketsHasBeenSet = false;
  bool m_regionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
