/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/redshift-serverless/RedshiftServerless_EXPORTS.h>
#include <aws/redshift-serverless/model/ExpressConfiguration.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace RedshiftServerless {
namespace Model {
class UpdateExpressConfigurationResult {
 public:
  AWS_REDSHIFTSERVERLESS_API UpdateExpressConfigurationResult() = default;
  AWS_REDSHIFTSERVERLESS_API UpdateExpressConfigurationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_REDSHIFTSERVERLESS_API UpdateExpressConfigurationResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The updated configuration of Amazon Redshift Serverless with express
   * configuration.</p>
   */
  inline const ExpressConfiguration& GetExpressConfiguration() const { return m_expressConfiguration; }
  template <typename ExpressConfigurationT = ExpressConfiguration>
  void SetExpressConfiguration(ExpressConfigurationT&& value) {
    m_expressConfigurationHasBeenSet = true;
    m_expressConfiguration = std::forward<ExpressConfigurationT>(value);
  }
  template <typename ExpressConfigurationT = ExpressConfiguration>
  UpdateExpressConfigurationResult& WithExpressConfiguration(ExpressConfigurationT&& value) {
    SetExpressConfiguration(std::forward<ExpressConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  UpdateExpressConfigurationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  ExpressConfiguration m_expressConfiguration;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_expressConfigurationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
