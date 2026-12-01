/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/ExpressS3TableGranularity.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace RedshiftServerless {
namespace Model {

/**
 * <p>Describes the state of publishing system tables to Amazon S3 Tables for
 * Amazon Redshift Serverless with express configuration.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-serverless-2021-04-21/ExpressS3TablePublishStatus">AWS
 * API Reference</a></p>
 */
class ExpressS3TablePublishStatus {
 public:
  AWS_REDSHIFTSERVERLESS_API ExpressS3TablePublishStatus() = default;
  AWS_REDSHIFTSERVERLESS_API ExpressS3TablePublishStatus(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API ExpressS3TablePublishStatus& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The system tables currently being published.</p>
   */
  inline const Aws::Vector<Aws::String>& GetS3Tables() const { return m_s3Tables; }
  inline bool S3TablesHasBeenSet() const { return m_s3TablesHasBeenSet; }
  template <typename S3TablesT = Aws::Vector<Aws::String>>
  void SetS3Tables(S3TablesT&& value) {
    m_s3TablesHasBeenSet = true;
    m_s3Tables = std::forward<S3TablesT>(value);
  }
  template <typename S3TablesT = Aws::Vector<Aws::String>>
  ExpressS3TablePublishStatus& WithS3Tables(S3TablesT&& value) {
    SetS3Tables(std::forward<S3TablesT>(value));
    return *this;
  }
  template <typename S3TablesT = Aws::String>
  ExpressS3TablePublishStatus& AddS3Tables(S3TablesT&& value) {
    m_s3TablesHasBeenSet = true;
    m_s3Tables.emplace_back(std::forward<S3TablesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the namespace in the S3 table bucket that holds the
   * published tables.</p>
   */
  inline const Aws::String& GetS3TableNamespace() const { return m_s3TableNamespace; }
  inline bool S3TableNamespaceHasBeenSet() const { return m_s3TableNamespaceHasBeenSet; }
  template <typename S3TableNamespaceT = Aws::String>
  void SetS3TableNamespace(S3TableNamespaceT&& value) {
    m_s3TableNamespaceHasBeenSet = true;
    m_s3TableNamespace = std::forward<S3TableNamespaceT>(value);
  }
  template <typename S3TableNamespaceT = Aws::String>
  ExpressS3TablePublishStatus& WithS3TableNamespace(S3TableNamespaceT&& value) {
    SetS3TableNamespace(std::forward<S3TableNamespaceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope currently in effect: <code>workgroup</code> (Amazon Redshift
   * Serverless with express configuration) or <code>account</code> (the Amazon Web
   * Services account).</p>
   */
  inline ExpressS3TableGranularity GetS3TableGranularity() const { return m_s3TableGranularity; }
  inline bool S3TableGranularityHasBeenSet() const { return m_s3TableGranularityHasBeenSet; }
  inline void SetS3TableGranularity(ExpressS3TableGranularity value) {
    m_s3TableGranularityHasBeenSet = true;
    m_s3TableGranularity = value;
  }
  inline ExpressS3TablePublishStatus& WithS3TableGranularity(ExpressS3TableGranularity value) {
    SetS3TableGranularity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> <code>true</code> when every current and future system table is published,
   * rather than an explicit list of tables.</p>
   */
  inline bool GetEnabledAll() const { return m_enabledAll; }
  inline bool EnabledAllHasBeenSet() const { return m_enabledAllHasBeenSet; }
  inline void SetEnabledAll(bool value) {
    m_enabledAllHasBeenSet = true;
    m_enabledAll = value;
  }
  inline ExpressS3TablePublishStatus& WithEnabledAll(bool value) {
    SetEnabledAll(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A map of system table name to the time that table last received data, as an
   * ISO-8601 timestamp. A table that hasn't been ingested yet is absent from the
   * map. Use it to judge data freshness.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetLastIngestionTimes() const { return m_lastIngestionTimes; }
  inline bool LastIngestionTimesHasBeenSet() const { return m_lastIngestionTimesHasBeenSet; }
  template <typename LastIngestionTimesT = Aws::Map<Aws::String, Aws::String>>
  void SetLastIngestionTimes(LastIngestionTimesT&& value) {
    m_lastIngestionTimesHasBeenSet = true;
    m_lastIngestionTimes = std::forward<LastIngestionTimesT>(value);
  }
  template <typename LastIngestionTimesT = Aws::Map<Aws::String, Aws::String>>
  ExpressS3TablePublishStatus& WithLastIngestionTimes(LastIngestionTimesT&& value) {
    SetLastIngestionTimes(std::forward<LastIngestionTimesT>(value));
    return *this;
  }
  template <typename LastIngestionTimesKeyT = Aws::String, typename LastIngestionTimesValueT = Aws::String>
  ExpressS3TablePublishStatus& AddLastIngestionTimes(LastIngestionTimesKeyT&& key, LastIngestionTimesValueT&& value) {
    m_lastIngestionTimesHasBeenSet = true;
    m_lastIngestionTimes.emplace(std::forward<LastIngestionTimesKeyT>(key), std::forward<LastIngestionTimesValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_s3Tables;

  Aws::String m_s3TableNamespace;

  ExpressS3TableGranularity m_s3TableGranularity{ExpressS3TableGranularity::NOT_SET};

  bool m_enabledAll{false};

  Aws::Map<Aws::String, Aws::String> m_lastIngestionTimes;
  bool m_s3TablesHasBeenSet = false;
  bool m_s3TableNamespaceHasBeenSet = false;
  bool m_s3TableGranularityHasBeenSet = false;
  bool m_enabledAllHasBeenSet = false;
  bool m_lastIngestionTimesHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
