/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/qconnect/QConnect_EXPORTS.h>
#include <aws/qconnect/model/DataRequestFulfillmentConfiguration.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace QConnect {
namespace Model {

/**
 * <p>How the context is fetched.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/qconnect-2020-10-19/ContextFulfillmentConfiguration">AWS
 * API Reference</a></p>
 */
class ContextFulfillmentConfiguration {
 public:
  AWS_QCONNECT_API ContextFulfillmentConfiguration() = default;
  AWS_QCONNECT_API ContextFulfillmentConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_QCONNECT_API ContextFulfillmentConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_QCONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>1P fulfillment via the system-provided context-fetch API.</p>
   */
  inline const DataRequestFulfillmentConfiguration& GetDataRequestFulfillmentConfiguration() const {
    return m_dataRequestFulfillmentConfiguration;
  }
  inline bool DataRequestFulfillmentConfigurationHasBeenSet() const { return m_dataRequestFulfillmentConfigurationHasBeenSet; }
  template <typename DataRequestFulfillmentConfigurationT = DataRequestFulfillmentConfiguration>
  void SetDataRequestFulfillmentConfiguration(DataRequestFulfillmentConfigurationT&& value) {
    m_dataRequestFulfillmentConfigurationHasBeenSet = true;
    m_dataRequestFulfillmentConfiguration = std::forward<DataRequestFulfillmentConfigurationT>(value);
  }
  template <typename DataRequestFulfillmentConfigurationT = DataRequestFulfillmentConfiguration>
  ContextFulfillmentConfiguration& WithDataRequestFulfillmentConfiguration(DataRequestFulfillmentConfigurationT&& value) {
    SetDataRequestFulfillmentConfiguration(std::forward<DataRequestFulfillmentConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  DataRequestFulfillmentConfiguration m_dataRequestFulfillmentConfiguration;
  bool m_dataRequestFulfillmentConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
