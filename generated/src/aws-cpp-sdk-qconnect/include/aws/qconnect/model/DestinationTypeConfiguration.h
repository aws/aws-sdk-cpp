/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/qconnect/QConnect_EXPORTS.h>
#include <aws/qconnect/model/ContextDataDestinationConfiguration.h>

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
 * <p>A union that specifies where hydrated context is written. Specify exactly one
 * member.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/qconnect-2020-10-19/DestinationTypeConfiguration">AWS
 * API Reference</a></p>
 */
class DestinationTypeConfiguration {
 public:
  AWS_QCONNECT_API DestinationTypeConfiguration() = default;
  AWS_QCONNECT_API DestinationTypeConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_QCONNECT_API DestinationTypeConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_QCONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The configuration for context that is written to session data.</p>
   */
  inline const ContextDataDestinationConfiguration& GetContextData() const { return m_contextData; }
  inline bool ContextDataHasBeenSet() const { return m_contextDataHasBeenSet; }
  template <typename ContextDataT = ContextDataDestinationConfiguration>
  void SetContextData(ContextDataT&& value) {
    m_contextDataHasBeenSet = true;
    m_contextData = std::forward<ContextDataT>(value);
  }
  template <typename ContextDataT = ContextDataDestinationConfiguration>
  DestinationTypeConfiguration& WithContextData(ContextDataT&& value) {
    SetContextData(std::forward<ContextDataT>(value));
    return *this;
  }
  ///@}
 private:
  ContextDataDestinationConfiguration m_contextData;
  bool m_contextDataHasBeenSet = false;
};

}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
