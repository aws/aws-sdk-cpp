/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/ExpressS3TablePublishStatus.h>
#include <aws/redshift-serverless/model/LogExport.h>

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
 * <p>The current logging configuration of Amazon Redshift Serverless with express
 * configuration.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-serverless-2021-04-21/LoggingConfigurationStatus">AWS
 * API Reference</a></p>
 */
class LoggingConfigurationStatus {
 public:
  AWS_REDSHIFTSERVERLESS_API LoggingConfigurationStatus() = default;
  AWS_REDSHIFTSERVERLESS_API LoggingConfigurationStatus(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API LoggingConfigurationStatus& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The types of logs exported to Amazon CloudWatch for Amazon Redshift
   * Serverless with express configuration. An empty list means no logs are
   * exported.</p>
   */
  inline const Aws::Vector<LogExport>& GetLogExports() const { return m_logExports; }
  inline bool LogExportsHasBeenSet() const { return m_logExportsHasBeenSet; }
  template <typename LogExportsT = Aws::Vector<LogExport>>
  void SetLogExports(LogExportsT&& value) {
    m_logExportsHasBeenSet = true;
    m_logExports = std::forward<LogExportsT>(value);
  }
  template <typename LogExportsT = Aws::Vector<LogExport>>
  LoggingConfigurationStatus& WithLogExports(LogExportsT&& value) {
    SetLogExports(std::forward<LogExportsT>(value));
    return *this;
  }
  inline LoggingConfigurationStatus& AddLogExports(LogExport value) {
    m_logExportsHasBeenSet = true;
    m_logExports.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current status of publishing system tables to Amazon S3 Tables. This
   * field is present only when publishing to S3 Tables is configured. An
   * <code>UpdateExpressConfiguration</code> response includes it only when the
   * request enables publishing to S3 Tables. To read the status after any other
   * update, call <code>GetExpressConfiguration</code>.</p>
   */
  inline const ExpressS3TablePublishStatus& GetS3TablePublishStatus() const { return m_s3TablePublishStatus; }
  inline bool S3TablePublishStatusHasBeenSet() const { return m_s3TablePublishStatusHasBeenSet; }
  template <typename S3TablePublishStatusT = ExpressS3TablePublishStatus>
  void SetS3TablePublishStatus(S3TablePublishStatusT&& value) {
    m_s3TablePublishStatusHasBeenSet = true;
    m_s3TablePublishStatus = std::forward<S3TablePublishStatusT>(value);
  }
  template <typename S3TablePublishStatusT = ExpressS3TablePublishStatus>
  LoggingConfigurationStatus& WithS3TablePublishStatus(S3TablePublishStatusT&& value) {
    SetS3TablePublishStatus(std::forward<S3TablePublishStatusT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<LogExport> m_logExports;

  ExpressS3TablePublishStatus m_s3TablePublishStatus;
  bool m_logExportsHasBeenSet = false;
  bool m_s3TablePublishStatusHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
