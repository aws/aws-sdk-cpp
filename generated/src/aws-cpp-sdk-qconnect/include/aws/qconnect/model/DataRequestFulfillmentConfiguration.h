/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/qconnect/QConnect_EXPORTS.h>
#include <aws/qconnect/model/DataRequestType.h>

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
 * <p>The fulfillment configuration for context that is fetched by the
 * system-provided context fetch API.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/qconnect-2020-10-19/DataRequestFulfillmentConfiguration">AWS
 * API Reference</a></p>
 */
class DataRequestFulfillmentConfiguration {
 public:
  AWS_QCONNECT_API DataRequestFulfillmentConfiguration() = default;
  AWS_QCONNECT_API DataRequestFulfillmentConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_QCONNECT_API DataRequestFulfillmentConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_QCONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The data source that the context is fetched from.</p>
   */
  inline DataRequestType GetDataRequestType() const { return m_dataRequestType; }
  inline bool DataRequestTypeHasBeenSet() const { return m_dataRequestTypeHasBeenSet; }
  inline void SetDataRequestType(DataRequestType value) {
    m_dataRequestTypeHasBeenSet = true;
    m_dataRequestType = value;
  }
  inline DataRequestFulfillmentConfiguration& WithDataRequestType(DataRequestType value) {
    SetDataRequestType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Maximum size in characters of this context when it is referenced individually
   * in the prompt. Absent means the service per-context default of 100000 characters
   * applies</p>
   */
  inline int GetMaxSingleContextCharacters() const { return m_maxSingleContextCharacters; }
  inline bool MaxSingleContextCharactersHasBeenSet() const { return m_maxSingleContextCharactersHasBeenSet; }
  inline void SetMaxSingleContextCharacters(int value) {
    m_maxSingleContextCharactersHasBeenSet = true;
    m_maxSingleContextCharacters = value;
  }
  inline DataRequestFulfillmentConfiguration& WithMaxSingleContextCharacters(int value) {
    SetMaxSingleContextCharacters(value);
    return *this;
  }
  ///@}
 private:
  DataRequestType m_dataRequestType{DataRequestType::NOT_SET};

  int m_maxSingleContextCharacters{0};
  bool m_dataRequestTypeHasBeenSet = false;
  bool m_maxSingleContextCharactersHasBeenSet = false;
};

}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
