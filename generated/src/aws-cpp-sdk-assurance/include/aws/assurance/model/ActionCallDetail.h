/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>Shows how many calls the agent made to one API action of one AWS service, and
 * how many of those calls succeeded and failed.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ActionCallDetail">AWS
 * API Reference</a></p>
 */
class ActionCallDetail {
 public:
  AWS_ASSURANCE_API ActionCallDetail() = default;
  AWS_ASSURANCE_API ActionCallDetail(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API ActionCallDetail& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The endpoint name of the AWS service, such as
   * <code>dynamodb.amazonaws.com</code>.</p>
   */
  inline const Aws::String& GetService() const { return m_service; }
  inline bool ServiceHasBeenSet() const { return m_serviceHasBeenSet; }
  template <typename ServiceT = Aws::String>
  void SetService(ServiceT&& value) {
    m_serviceHasBeenSet = true;
    m_service = std::forward<ServiceT>(value);
  }
  template <typename ServiceT = Aws::String>
  ActionCallDetail& WithService(ServiceT&& value) {
    SetService(std::forward<ServiceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the API action, such as <code>PutItem</code>.</p>
   */
  inline const Aws::String& GetApi() const { return m_api; }
  inline bool ApiHasBeenSet() const { return m_apiHasBeenSet; }
  template <typename ApiT = Aws::String>
  void SetApi(ApiT&& value) {
    m_apiHasBeenSet = true;
    m_api = std::forward<ApiT>(value);
  }
  template <typename ApiT = Aws::String>
  ActionCallDetail& WithApi(ApiT&& value) {
    SetApi(std::forward<ApiT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of calls to the API action that succeeded.</p>
   */
  inline int64_t GetSuccessCount() const { return m_successCount; }
  inline bool SuccessCountHasBeenSet() const { return m_successCountHasBeenSet; }
  inline void SetSuccessCount(int64_t value) {
    m_successCountHasBeenSet = true;
    m_successCount = value;
  }
  inline ActionCallDetail& WithSuccessCount(int64_t value) {
    SetSuccessCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of calls to the API action that failed.</p>
   */
  inline int64_t GetFailureCount() const { return m_failureCount; }
  inline bool FailureCountHasBeenSet() const { return m_failureCountHasBeenSet; }
  inline void SetFailureCount(int64_t value) {
    m_failureCountHasBeenSet = true;
    m_failureCount = value;
  }
  inline ActionCallDetail& WithFailureCount(int64_t value) {
    SetFailureCount(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_service;

  Aws::String m_api;

  int64_t m_successCount{0};

  int64_t m_failureCount{0};
  bool m_serviceHasBeenSet = false;
  bool m_apiHasBeenSet = false;
  bool m_successCountHasBeenSet = false;
  bool m_failureCountHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
