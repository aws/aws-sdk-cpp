/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/qconnect/QConnect_EXPORTS.h>
#include <aws/qconnect/model/ContextFulfillmentConfiguration.h>
#include <aws/qconnect/model/ContextFulfillmentTiming.h>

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
 * <p>The timing and the fulfillment method for a context source.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/qconnect-2020-10-19/DataConfiguration">AWS
 * API Reference</a></p>
 */
class DataConfiguration {
 public:
  AWS_QCONNECT_API DataConfiguration() = default;
  AWS_QCONNECT_API DataConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_QCONNECT_API DataConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_QCONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>When the context is hydrated. Context can be hydrated once when the session
   * is initialized, or before each turn.</p>
   */
  inline ContextFulfillmentTiming GetContextFulfillmentTiming() const { return m_contextFulfillmentTiming; }
  inline bool ContextFulfillmentTimingHasBeenSet() const { return m_contextFulfillmentTimingHasBeenSet; }
  inline void SetContextFulfillmentTiming(ContextFulfillmentTiming value) {
    m_contextFulfillmentTimingHasBeenSet = true;
    m_contextFulfillmentTiming = value;
  }
  inline DataConfiguration& WithContextFulfillmentTiming(ContextFulfillmentTiming value) {
    SetContextFulfillmentTiming(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the context is fetched.</p>
   */
  inline const ContextFulfillmentConfiguration& GetContextFulfillmentConfiguration() const { return m_contextFulfillmentConfiguration; }
  inline bool ContextFulfillmentConfigurationHasBeenSet() const { return m_contextFulfillmentConfigurationHasBeenSet; }
  template <typename ContextFulfillmentConfigurationT = ContextFulfillmentConfiguration>
  void SetContextFulfillmentConfiguration(ContextFulfillmentConfigurationT&& value) {
    m_contextFulfillmentConfigurationHasBeenSet = true;
    m_contextFulfillmentConfiguration = std::forward<ContextFulfillmentConfigurationT>(value);
  }
  template <typename ContextFulfillmentConfigurationT = ContextFulfillmentConfiguration>
  DataConfiguration& WithContextFulfillmentConfiguration(ContextFulfillmentConfigurationT&& value) {
    SetContextFulfillmentConfiguration(std::forward<ContextFulfillmentConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  ContextFulfillmentTiming m_contextFulfillmentTiming{ContextFulfillmentTiming::NOT_SET};

  ContextFulfillmentConfiguration m_contextFulfillmentConfiguration;
  bool m_contextFulfillmentTimingHasBeenSet = false;
  bool m_contextFulfillmentConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
