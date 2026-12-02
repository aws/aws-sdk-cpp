/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/redshift-serverless/RedshiftServerlessRequest.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/ConfigParameter.h>
#include <aws/redshift-serverless/model/LoggingConfiguration.h>

#include <utility>

namespace Aws {
namespace RedshiftServerless {
namespace Model {

/**
 */
class UpdateExpressConfigurationRequest : public RedshiftServerlessRequest {
 public:
  AWS_REDSHIFTSERVERLESS_API UpdateExpressConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateExpressConfiguration"; }

  AWS_REDSHIFTSERVERLESS_API Aws::String SerializePayload() const override;

  AWS_REDSHIFTSERVERLESS_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>An array of parameters to set for advanced control over a database. The
   * update merges with the current parameters: a parameter that you leave out of the
   * request keeps its current value. You can set the following parameters:</p> <ul>
   * <li> <p> <code>datestyle</code>, <code>enable_case_sensitive_identifier</code>,
   * <code>enable_large_strings_opt_in</code>,
   * <code>enable_user_activity_logging</code>, <code>query_group</code>,
   * <code>search_path</code>, and <code>use_fips_ssl</code>.</p> </li> <li> <p>Query
   * monitoring rules. To remove a rule, set its value to <code>-1</code>. Setting
   * <code>max_query_execution_time</code> to <code>-1</code> also removes its
   * default limit. The rules and their valid ranges are as follows:</p> <ul> <li>
   * <p> <code>max_io_skew</code> – 0–99</p> </li> <li> <p>
   * <code>max_join_row_count</code> – 0–999,999,999,999,999</p> </li> <li> <p>
   * <code>max_nested_loop_join_row_count</code> – 0–999,999,999,999,999</p> </li>
   * <li> <p> <code>max_query_blocks_read</code> – 0–1,048,575 (1 MB blocks)</p>
   * </li> <li> <p> <code>max_query_execution_time</code> – 0–86,399 seconds (default
   * <code>14400</code>)</p> </li> <li> <p> <code>max_query_queue_time</code> –
   * 0–86,399 seconds</p> </li> <li> <p> <code>max_query_temp_blocks_to_disk</code> –
   * 0–319,815,679 (1 MB blocks)</p> </li> <li> <p> <code>max_return_row_count</code>
   * – 0–999,999,999,999,999</p> </li> <li> <p> <code>max_scan_row_count</code> –
   * 0–999,999,999,999,999</p> </li> </ul> </li> </ul> <p>The following parameters,
   * which Amazon Redshift Serverless supports, aren't supported on the express
   * configuration: <code>wlm_json_configuration</code>, <code>require_ssl</code>,
   * <code>max_query_cpu_time</code>, <code>max_query_cpu_usage_percent</code>, and
   * <code>max_cpu_skew</code>. TLS is always required.</p>
   */
  inline const Aws::Vector<ConfigParameter>& GetConfigParameters() const { return m_configParameters; }
  inline bool ConfigParametersHasBeenSet() const { return m_configParametersHasBeenSet; }
  template <typename ConfigParametersT = Aws::Vector<ConfigParameter>>
  void SetConfigParameters(ConfigParametersT&& value) {
    m_configParametersHasBeenSet = true;
    m_configParameters = std::forward<ConfigParametersT>(value);
  }
  template <typename ConfigParametersT = Aws::Vector<ConfigParameter>>
  UpdateExpressConfigurationRequest& WithConfigParameters(ConfigParametersT&& value) {
    SetConfigParameters(std::forward<ConfigParametersT>(value));
    return *this;
  }
  template <typename ConfigParametersT = ConfigParameter>
  UpdateExpressConfigurationRequest& AddConfigParameters(ConfigParametersT&& value) {
    m_configParametersHasBeenSet = true;
    m_configParameters.emplace_back(std::forward<ConfigParametersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum capacity that Amazon Redshift Serverless with express
   * configuration uses to serve queries, in Redshift Processing Units (RPUs). Valid
   * values are 64–1024, in multiples of 8. To remove a previously set maximum
   * capacity, specify <code>-1</code>. Without a maximum capacity, capacity scales
   * up to 512 RPUs.</p>
   */
  inline int GetMaxCapacity() const { return m_maxCapacity; }
  inline bool MaxCapacityHasBeenSet() const { return m_maxCapacityHasBeenSet; }
  inline void SetMaxCapacity(int value) {
    m_maxCapacityHasBeenSet = true;
    m_maxCapacity = value;
  }
  inline UpdateExpressConfigurationRequest& WithMaxCapacity(int value) {
    SetMaxCapacity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The logging configuration to update: either the audit logs exported to Amazon
   * CloudWatch, or publishing system tables to Amazon S3 Tables. You can change only
   * one of the two in a single request.</p>
   */
  inline const LoggingConfiguration& GetLoggingConfiguration() const { return m_loggingConfiguration; }
  inline bool LoggingConfigurationHasBeenSet() const { return m_loggingConfigurationHasBeenSet; }
  template <typename LoggingConfigurationT = LoggingConfiguration>
  void SetLoggingConfiguration(LoggingConfigurationT&& value) {
    m_loggingConfigurationHasBeenSet = true;
    m_loggingConfiguration = std::forward<LoggingConfigurationT>(value);
  }
  template <typename LoggingConfigurationT = LoggingConfiguration>
  UpdateExpressConfigurationRequest& WithLoggingConfiguration(LoggingConfigurationT&& value) {
    SetLoggingConfiguration(std::forward<LoggingConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<ConfigParameter> m_configParameters;

  int m_maxCapacity{0};

  LoggingConfiguration m_loggingConfiguration;
  bool m_configParametersHasBeenSet = false;
  bool m_maxCapacityHasBeenSet = false;
  bool m_loggingConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
