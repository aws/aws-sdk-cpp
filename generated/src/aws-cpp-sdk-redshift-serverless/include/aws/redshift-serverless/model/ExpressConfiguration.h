/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/ConfigParameter.h>
#include <aws/redshift-serverless/model/Endpoint.h>
#include <aws/redshift-serverless/model/LoggingConfigurationStatus.h>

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
 * <p>The configuration of Amazon Redshift Serverless with express
 * configuration.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-serverless-2021-04-21/ExpressConfiguration">AWS
 * API Reference</a></p>
 */
class ExpressConfiguration {
 public:
  AWS_REDSHIFTSERVERLESS_API ExpressConfiguration() = default;
  AWS_REDSHIFTSERVERLESS_API ExpressConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API ExpressConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_REDSHIFTSERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the default endpoint, in the form
   * <code>arn:aws-partition:redshift-serverless:region:account-id:workgroup/express/express-default</code>.</p>
   */
  inline const Aws::String& GetWorkgroupArn() const { return m_workgroupArn; }
  inline bool WorkgroupArnHasBeenSet() const { return m_workgroupArnHasBeenSet; }
  template <typename WorkgroupArnT = Aws::String>
  void SetWorkgroupArn(WorkgroupArnT&& value) {
    m_workgroupArnHasBeenSet = true;
    m_workgroupArn = std::forward<WorkgroupArnT>(value);
  }
  template <typename WorkgroupArnT = Aws::String>
  ExpressConfiguration& WithWorkgroupArn(WorkgroupArnT&& value) {
    SetWorkgroupArn(std::forward<WorkgroupArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the default endpoint. The value is always
   * <code>express-default</code>.</p>
   */
  inline const Aws::String& GetWorkgroupName() const { return m_workgroupName; }
  inline bool WorkgroupNameHasBeenSet() const { return m_workgroupNameHasBeenSet; }
  template <typename WorkgroupNameT = Aws::String>
  void SetWorkgroupName(WorkgroupNameT&& value) {
    m_workgroupNameHasBeenSet = true;
    m_workgroupName = std::forward<WorkgroupNameT>(value);
  }
  template <typename WorkgroupNameT = Aws::String>
  ExpressConfiguration& WithWorkgroupName(WorkgroupNameT&& value) {
    SetWorkgroupName(std::forward<WorkgroupNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An array of parameters that are set for Amazon Redshift Serverless with
   * express configuration. The response includes default values for parameters that
   * you haven't set. Query monitoring rule parameters such as
   * <code>max_join_row_count</code> are not returned when they are not set or are
   * set to <code>-1</code>. The exception is <code>max_query_execution_time</code>,
   * which defaults to <code>14400</code>.</p>
   */
  inline const Aws::Vector<ConfigParameter>& GetConfigParameters() const { return m_configParameters; }
  inline bool ConfigParametersHasBeenSet() const { return m_configParametersHasBeenSet; }
  template <typename ConfigParametersT = Aws::Vector<ConfigParameter>>
  void SetConfigParameters(ConfigParametersT&& value) {
    m_configParametersHasBeenSet = true;
    m_configParameters = std::forward<ConfigParametersT>(value);
  }
  template <typename ConfigParametersT = Aws::Vector<ConfigParameter>>
  ExpressConfiguration& WithConfigParameters(ConfigParametersT&& value) {
    SetConfigParameters(std::forward<ConfigParametersT>(value));
    return *this;
  }
  template <typename ConfigParametersT = ConfigParameter>
  ExpressConfiguration& AddConfigParameters(ConfigParametersT&& value) {
    m_configParametersHasBeenSet = true;
    m_configParameters.emplace_back(std::forward<ConfigParametersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum capacity that Amazon Redshift Serverless with express
   * configuration uses to serve queries, in Redshift Processing Units (RPUs). The
   * response omits this field when no maximum capacity is set. In that case,
   * capacity scales up to 512 RPUs.</p>
   */
  inline int GetMaxCapacity() const { return m_maxCapacity; }
  inline bool MaxCapacityHasBeenSet() const { return m_maxCapacityHasBeenSet; }
  inline void SetMaxCapacity(int value) {
    m_maxCapacityHasBeenSet = true;
    m_maxCapacity = value;
  }
  inline ExpressConfiguration& WithMaxCapacity(int value) {
    SetMaxCapacity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The service-managed regional endpoint that you run queries against, in the
   * form
   * <code>express-default.express.region.redshift-serverless.amazonaws.com</code>.
   * The port is always <code>5439</code>.</p>
   */
  inline const Endpoint& GetEndpoint() const { return m_endpoint; }
  inline bool EndpointHasBeenSet() const { return m_endpointHasBeenSet; }
  template <typename EndpointT = Endpoint>
  void SetEndpoint(EndpointT&& value) {
    m_endpointHasBeenSet = true;
    m_endpoint = std::forward<EndpointT>(value);
  }
  template <typename EndpointT = Endpoint>
  ExpressConfiguration& WithEndpoint(EndpointT&& value) {
    SetEndpoint(std::forward<EndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the database. The value is always <code>dev</code>.</p>
   */
  inline const Aws::String& GetDbName() const { return m_dbName; }
  inline bool DbNameHasBeenSet() const { return m_dbNameHasBeenSet; }
  template <typename DbNameT = Aws::String>
  void SetDbName(DbNameT&& value) {
    m_dbNameHasBeenSet = true;
    m_dbName = std::forward<DbNameT>(value);
  }
  template <typename DbNameT = Aws::String>
  ExpressConfiguration& WithDbName(DbNameT&& value) {
    SetDbName(std::forward<DbNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The logging configuration of Amazon Redshift Serverless with express
   * configuration: the audit logs exported to Amazon CloudWatch and the status of
   * publishing system tables to Amazon S3 Tables.</p>
   */
  inline const LoggingConfigurationStatus& GetLoggingConfiguration() const { return m_loggingConfiguration; }
  inline bool LoggingConfigurationHasBeenSet() const { return m_loggingConfigurationHasBeenSet; }
  template <typename LoggingConfigurationT = LoggingConfigurationStatus>
  void SetLoggingConfiguration(LoggingConfigurationT&& value) {
    m_loggingConfigurationHasBeenSet = true;
    m_loggingConfiguration = std::forward<LoggingConfigurationT>(value);
  }
  template <typename LoggingConfigurationT = LoggingConfigurationStatus>
  ExpressConfiguration& WithLoggingConfiguration(LoggingConfigurationT&& value) {
    SetLoggingConfiguration(std::forward<LoggingConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_workgroupArn;

  Aws::String m_workgroupName;

  Aws::Vector<ConfigParameter> m_configParameters;

  int m_maxCapacity{0};

  Endpoint m_endpoint;

  Aws::String m_dbName;

  LoggingConfigurationStatus m_loggingConfiguration;
  bool m_workgroupArnHasBeenSet = false;
  bool m_workgroupNameHasBeenSet = false;
  bool m_configParametersHasBeenSet = false;
  bool m_maxCapacityHasBeenSet = false;
  bool m_endpointHasBeenSet = false;
  bool m_dbNameHasBeenSet = false;
  bool m_loggingConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
