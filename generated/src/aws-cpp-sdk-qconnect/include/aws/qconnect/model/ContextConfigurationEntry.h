/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/qconnect/QConnect_EXPORTS.h>
#include <aws/qconnect/model/DataConfiguration.h>
#include <aws/qconnect/model/DestinationConfiguration.h>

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
 * <p>A single self-contained context source: its destination, fulfillment timing,
 * and fulfillment.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/qconnect-2020-10-19/ContextConfigurationEntry">AWS
 * API Reference</a></p>
 */
class ContextConfigurationEntry {
 public:
  AWS_QCONNECT_API ContextConfigurationEntry() = default;
  AWS_QCONNECT_API ContextConfigurationEntry(Aws::Utils::Json::JsonView jsonValue);
  AWS_QCONNECT_API ContextConfigurationEntry& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_QCONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The destination that this hydrated context is written to.</p>
   */
  inline const DestinationConfiguration& GetDestinationConfiguration() const { return m_destinationConfiguration; }
  inline bool DestinationConfigurationHasBeenSet() const { return m_destinationConfigurationHasBeenSet; }
  template <typename DestinationConfigurationT = DestinationConfiguration>
  void SetDestinationConfiguration(DestinationConfigurationT&& value) {
    m_destinationConfigurationHasBeenSet = true;
    m_destinationConfiguration = std::forward<DestinationConfigurationT>(value);
  }
  template <typename DestinationConfigurationT = DestinationConfiguration>
  ContextConfigurationEntry& WithDestinationConfiguration(DestinationConfigurationT&& value) {
    SetDestinationConfiguration(std::forward<DestinationConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timing and the fulfillment method for this context source.</p>
   */
  inline const DataConfiguration& GetDataConfiguration() const { return m_dataConfiguration; }
  inline bool DataConfigurationHasBeenSet() const { return m_dataConfigurationHasBeenSet; }
  template <typename DataConfigurationT = DataConfiguration>
  void SetDataConfiguration(DataConfigurationT&& value) {
    m_dataConfigurationHasBeenSet = true;
    m_dataConfiguration = std::forward<DataConfigurationT>(value);
  }
  template <typename DataConfigurationT = DataConfiguration>
  ContextConfigurationEntry& WithDataConfiguration(DataConfigurationT&& value) {
    SetDataConfiguration(std::forward<DataConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  DestinationConfiguration m_destinationConfiguration;

  DataConfiguration m_dataConfiguration;
  bool m_destinationConfigurationHasBeenSet = false;
  bool m_dataConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
