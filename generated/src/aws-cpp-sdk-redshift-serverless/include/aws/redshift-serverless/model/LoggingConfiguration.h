/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/ExpressS3TableGranularity.h>
#include <aws/redshift-serverless/model/LogDestinationType.h>
#include <aws/redshift-serverless/model/LogExport.h>
#include <aws/redshift-serverless/model/S3TableAction.h>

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
 * <p>Specifies a change to the logging configuration of Amazon Redshift Serverless
 * with express configuration. <code>logDestinationType</code> selects the
 * destination. When it is <code>s3table</code>, the S3 Tables members apply. Omit
 * <code>logExports</code> in this case. When it is <code>cloudwatch</code> or
 * omitted, <code>logExports</code> is required. Omit the S3 Tables members in this
 * case.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-serverless-2021-04-21/LoggingConfiguration">AWS
 * API Reference</a></p>
 */
class LoggingConfiguration {
 public:
  AWS_REDSHIFTSERVERLESS_API LoggingConfiguration() = default;
  AWS_REDSHIFTSERVERLESS_API LoggingConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API LoggingConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The types of logs to export to Amazon CloudWatch. Available export types are
   * <code>userlog</code>, <code>connectionlog</code>, and
   * <code>useractivitylog</code>. Specify an empty list to stop exporting logs.
   * Required when <code>logDestinationType</code> is <code>cloudwatch</code> or
   * omitted. Can't be specified when <code>logDestinationType</code> is
   * <code>s3table</code>.</p>
   */
  inline const Aws::Vector<LogExport>& GetLogExports() const { return m_logExports; }
  inline bool LogExportsHasBeenSet() const { return m_logExportsHasBeenSet; }
  template <typename LogExportsT = Aws::Vector<LogExport>>
  void SetLogExports(LogExportsT&& value) {
    m_logExportsHasBeenSet = true;
    m_logExports = std::forward<LogExportsT>(value);
  }
  template <typename LogExportsT = Aws::Vector<LogExport>>
  LoggingConfiguration& WithLogExports(LogExportsT&& value) {
    SetLogExports(std::forward<LogExportsT>(value));
    return *this;
  }
  inline LoggingConfiguration& AddLogExports(LogExport value) {
    m_logExportsHasBeenSet = true;
    m_logExports.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The destination for the log data. Valid values:</p> <ul> <li> <p>
   * <code>cloudwatch</code> - Exports audit logs to Amazon CloudWatch. This is the
   * default.</p> </li> <li> <p> <code>s3table</code> - Publishes system tables to
   * Amazon S3 Tables.</p> </li> </ul>
   */
  inline LogDestinationType GetLogDestinationType() const { return m_logDestinationType; }
  inline bool LogDestinationTypeHasBeenSet() const { return m_logDestinationTypeHasBeenSet; }
  inline void SetLogDestinationType(LogDestinationType value) {
    m_logDestinationTypeHasBeenSet = true;
    m_logDestinationType = value;
  }
  inline LoggingConfiguration& WithLogDestinationType(LogDestinationType value) {
    SetLogDestinationType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether to enable or disable publishing system tables to Amazon S3 Tables.
   * Valid values are <code>Enable</code> and <code>Disable</code>, and they are
   * case-sensitive. When omitted, defaults to <code>Enable</code>. Valid only when
   * <code>logDestinationType</code> is <code>s3table</code>.</p>
   */
  inline S3TableAction GetS3TableAction() const { return m_s3TableAction; }
  inline bool S3TableActionHasBeenSet() const { return m_s3TableActionHasBeenSet; }
  inline void SetS3TableAction(S3TableAction value) {
    m_s3TableActionHasBeenSet = true;
    m_s3TableAction = value;
  }
  inline LoggingConfiguration& WithS3TableAction(S3TableAction value) {
    SetS3TableAction(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The system tables to publish (on enable) or to stop publishing (on disable).
   * Each value is either a system table view name that begins with <code>sys_</code>
   * or the keyword <code>all</code>, in lowercase. Omitting this field, passing an
   * empty list, or including <code>all</code> each select every current and future
   * system table. Each name must be 1-128 characters, and the list can contain up to
   * 256 names. Valid only when <code>logDestinationType</code> is
   * <code>s3table</code>.</p>
   */
  inline const Aws::Vector<Aws::String>& GetS3TableNames() const { return m_s3TableNames; }
  inline bool S3TableNamesHasBeenSet() const { return m_s3TableNamesHasBeenSet; }
  template <typename S3TableNamesT = Aws::Vector<Aws::String>>
  void SetS3TableNames(S3TableNamesT&& value) {
    m_s3TableNamesHasBeenSet = true;
    m_s3TableNames = std::forward<S3TableNamesT>(value);
  }
  template <typename S3TableNamesT = Aws::Vector<Aws::String>>
  LoggingConfiguration& WithS3TableNames(S3TableNamesT&& value) {
    SetS3TableNames(std::forward<S3TableNamesT>(value));
    return *this;
  }
  template <typename S3TableNamesT = Aws::String>
  LoggingConfiguration& AddS3TableNames(S3TableNamesT&& value) {
    m_s3TableNamesHasBeenSet = true;
    m_s3TableNames.emplace_back(std::forward<S3TableNamesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the Key Management Service key used to encrypt the
   * published Amazon S3 Tables data. When omitted, the data is encrypted with SSE-S3
   * (Amazon S3 managed keys). Valid only when <code>logDestinationType</code> is
   * <code>s3table</code>.</p>
   */
  inline const Aws::String& GetS3TableKmsKeyId() const { return m_s3TableKmsKeyId; }
  inline bool S3TableKmsKeyIdHasBeenSet() const { return m_s3TableKmsKeyIdHasBeenSet; }
  template <typename S3TableKmsKeyIdT = Aws::String>
  void SetS3TableKmsKeyId(S3TableKmsKeyIdT&& value) {
    m_s3TableKmsKeyIdHasBeenSet = true;
    m_s3TableKmsKeyId = std::forward<S3TableKmsKeyIdT>(value);
  }
  template <typename S3TableKmsKeyIdT = Aws::String>
  LoggingConfiguration& WithS3TableKmsKeyId(S3TableKmsKeyIdT&& value) {
    SetS3TableKmsKeyId(std::forward<S3TableKmsKeyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope of the Amazon S3 Tables destination. Valid only when
   * <code>logDestinationType</code> is <code>s3table</code>. Valid values are
   * case-sensitive:</p> <ul> <li> <p> <code>workgroup</code> - Scopes the published
   * tables to Amazon Redshift Serverless with express configuration. This is the
   * default.</p> </li> <li> <p> <code>account</code> - Scopes the published tables
   * to the Amazon Web Services account.</p> </li> </ul>
   */
  inline ExpressS3TableGranularity GetS3TableGranularity() const { return m_s3TableGranularity; }
  inline bool S3TableGranularityHasBeenSet() const { return m_s3TableGranularityHasBeenSet; }
  inline void SetS3TableGranularity(ExpressS3TableGranularity value) {
    m_s3TableGranularityHasBeenSet = true;
    m_s3TableGranularity = value;
  }
  inline LoggingConfiguration& WithS3TableGranularity(ExpressS3TableGranularity value) {
    SetS3TableGranularity(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<LogExport> m_logExports;

  LogDestinationType m_logDestinationType{LogDestinationType::NOT_SET};

  S3TableAction m_s3TableAction{S3TableAction::NOT_SET};

  Aws::Vector<Aws::String> m_s3TableNames;

  Aws::String m_s3TableKmsKeyId;

  ExpressS3TableGranularity m_s3TableGranularity{ExpressS3TableGranularity::NOT_SET};
  bool m_logExportsHasBeenSet = false;
  bool m_logDestinationTypeHasBeenSet = false;
  bool m_s3TableActionHasBeenSet = false;
  bool m_s3TableNamesHasBeenSet = false;
  bool m_s3TableKmsKeyIdHasBeenSet = false;
  bool m_s3TableGranularityHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
