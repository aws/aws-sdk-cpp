/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace Connect {
namespace Model {
class CreateAnalyticsWidgetResult {
 public:
  AWS_CONNECT_API CreateAnalyticsWidgetResult() = default;
  AWS_CONNECT_API CreateAnalyticsWidgetResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CONNECT_API CreateAnalyticsWidgetResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the widget.</p>
   */
  inline const Aws::String& GetWidgetArn() const { return m_widgetArn; }
  template <typename WidgetArnT = Aws::String>
  void SetWidgetArn(WidgetArnT&& value) {
    m_widgetArnHasBeenSet = true;
    m_widgetArn = std::forward<WidgetArnT>(value);
  }
  template <typename WidgetArnT = Aws::String>
  CreateAnalyticsWidgetResult& WithWidgetArn(WidgetArnT&& value) {
    SetWidgetArn(std::forward<WidgetArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the widget. Use it as the <code>Id</code> of a dashboard
   * widget to link this widget from a dashboard.</p>
   */
  inline const Aws::String& GetWidgetId() const { return m_widgetId; }
  template <typename WidgetIdT = Aws::String>
  void SetWidgetId(WidgetIdT&& value) {
    m_widgetIdHasBeenSet = true;
    m_widgetId = std::forward<WidgetIdT>(value);
  }
  template <typename WidgetIdT = Aws::String>
  CreateAnalyticsWidgetResult& WithWidgetId(WidgetIdT&& value) {
    SetWidgetId(std::forward<WidgetIdT>(value));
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
  CreateAnalyticsWidgetResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_widgetArn;

  Aws::String m_widgetId;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_widgetArnHasBeenSet = false;
  bool m_widgetIdHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
