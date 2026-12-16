/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/logs/CloudWatchLogs_EXPORTS.h>
#include <aws/logs/model/HttpAuthentication.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CloudWatchLogs {
namespace Model {

/**
 * <p>The configuration for delivering log events to an HTTPS endpoint that accepts
 * OpenTelemetry Protocol (OTLP) data over HTTP. CloudWatch Logs sends
 * gzip-compressed protobuf payloads.</p> <p>Each signal that the subscription
 * filter delivers needs a URL. Spans, which are log events whose
 * <code>@data_format</code> is <code>AWS-OTEL-TRACE-V1</code>, go to
 * <code>tracesEndpoint</code>, or to <code>endpoint</code> with
 * <code>/v1/traces</code> appended. All other log events go to
 * <code>logsEndpoint</code>, or to <code>endpoint</code> with
 * <code>/v1/logs</code> appended. Unless <code>fieldSelectionCriteria</code>
 * limits <code>@data_format</code>, the filter delivers both signals, so specify
 * <code>endpoint</code> or both <code>logsEndpoint</code> and
 * <code>tracesEndpoint</code>.</p> <p>Each URL must use HTTPS on port 443 or 4318,
 * and must name a DNS host that resolves only to public IP addresses. A URL can't
 * be an IP address, and can't contain user information, a query string, or a
 * fragment. URLs can't point to CloudWatch Logs or X-Ray endpoints. CloudWatch
 * Logs doesn't follow HTTP redirects.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/logs-2014-03-28/OtlpDestinationConfiguration">AWS
 * API Reference</a></p>
 */
class OtlpDestinationConfiguration {
 public:
  AWS_CLOUDWATCHLOGS_API OtlpDestinationConfiguration() = default;
  AWS_CLOUDWATCHLOGS_API OtlpDestinationConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDWATCHLOGS_API OtlpDestinationConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDWATCHLOGS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The base HTTPS URL of the OTLP endpoint. CloudWatch Logs appends
   * <code>/v1/logs</code> for logs and <code>/v1/traces</code> for traces. If you
   * also specify <code>logsEndpoint</code> or <code>tracesEndpoint</code>, that URL
   * is used for its signal instead.</p>
   */
  inline const Aws::String& GetEndpoint() const { return m_endpoint; }
  inline bool EndpointHasBeenSet() const { return m_endpointHasBeenSet; }
  template <typename EndpointT = Aws::String>
  void SetEndpoint(EndpointT&& value) {
    m_endpointHasBeenSet = true;
    m_endpoint = std::forward<EndpointT>(value);
  }
  template <typename EndpointT = Aws::String>
  OtlpDestinationConfiguration& WithEndpoint(EndpointT&& value) {
    SetEndpoint(std::forward<EndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The full HTTPS URL to send logs to. CloudWatch Logs uses this URL exactly as
   * given. If you specify both <code>endpoint</code> and <code>logsEndpoint</code>,
   * logs are sent to <code>logsEndpoint</code>.</p>
   */
  inline const Aws::String& GetLogsEndpoint() const { return m_logsEndpoint; }
  inline bool LogsEndpointHasBeenSet() const { return m_logsEndpointHasBeenSet; }
  template <typename LogsEndpointT = Aws::String>
  void SetLogsEndpoint(LogsEndpointT&& value) {
    m_logsEndpointHasBeenSet = true;
    m_logsEndpoint = std::forward<LogsEndpointT>(value);
  }
  template <typename LogsEndpointT = Aws::String>
  OtlpDestinationConfiguration& WithLogsEndpoint(LogsEndpointT&& value) {
    SetLogsEndpoint(std::forward<LogsEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The full HTTPS URL to send traces to. CloudWatch Logs uses this URL exactly
   * as given. If you specify both <code>endpoint</code> and
   * <code>tracesEndpoint</code>, traces are sent to <code>tracesEndpoint</code>.</p>
   */
  inline const Aws::String& GetTracesEndpoint() const { return m_tracesEndpoint; }
  inline bool TracesEndpointHasBeenSet() const { return m_tracesEndpointHasBeenSet; }
  template <typename TracesEndpointT = Aws::String>
  void SetTracesEndpoint(TracesEndpointT&& value) {
    m_tracesEndpointHasBeenSet = true;
    m_tracesEndpoint = std::forward<TracesEndpointT>(value);
  }
  template <typename TracesEndpointT = Aws::String>
  OtlpDestinationConfiguration& WithTracesEndpoint(TracesEndpointT&& value) {
    SetTracesEndpoint(std::forward<TracesEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum uncompressed size, in bytes, of the body of one request to the
   * endpoint. Valid values are from 65,536 to 4,194,304. The default is
   * 1,048,576.</p>
   */
  inline int GetMaxPayloadSizeInBytes() const { return m_maxPayloadSizeInBytes; }
  inline bool MaxPayloadSizeInBytesHasBeenSet() const { return m_maxPayloadSizeInBytesHasBeenSet; }
  inline void SetMaxPayloadSizeInBytes(int value) {
    m_maxPayloadSizeInBytesHasBeenSet = true;
    m_maxPayloadSizeInBytes = value;
  }
  inline OtlpDestinationConfiguration& WithMaxPayloadSizeInBytes(int value) {
    SetMaxPayloadSizeInBytes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Up to 20 additional HTTP headers to send with every request, for example
   * vendor-specific settings. Header names can't be standard HTTP header names,
   * can't start with <code>x-amz-</code> or <code>proxy-</code>, and can't be the
   * header that <code>authentication</code> sets. Don't use headers for credentials.
   * Use <code>authentication</code> instead.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetHeaders() const { return m_headers; }
  inline bool HeadersHasBeenSet() const { return m_headersHasBeenSet; }
  template <typename HeadersT = Aws::Map<Aws::String, Aws::String>>
  void SetHeaders(HeadersT&& value) {
    m_headersHasBeenSet = true;
    m_headers = std::forward<HeadersT>(value);
  }
  template <typename HeadersT = Aws::Map<Aws::String, Aws::String>>
  OtlpDestinationConfiguration& WithHeaders(HeadersT&& value) {
    SetHeaders(std::forward<HeadersT>(value));
    return *this;
  }
  template <typename HeadersKeyT = Aws::String, typename HeadersValueT = Aws::String>
  OtlpDestinationConfiguration& AddHeaders(HeadersKeyT&& key, HeadersValueT&& value) {
    m_headersHasBeenSet = true;
    m_headers.emplace(std::forward<HeadersKeyT>(key), std::forward<HeadersValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How CloudWatch Logs authenticates to the endpoint. The credential is stored
   * in Secrets Manager, and the subscription filter stores only the ARN of the
   * secret.</p>
   */
  inline const HttpAuthentication& GetAuthentication() const { return m_authentication; }
  inline bool AuthenticationHasBeenSet() const { return m_authenticationHasBeenSet; }
  template <typename AuthenticationT = HttpAuthentication>
  void SetAuthentication(AuthenticationT&& value) {
    m_authenticationHasBeenSet = true;
    m_authentication = std::forward<AuthenticationT>(value);
  }
  template <typename AuthenticationT = HttpAuthentication>
  OtlpDestinationConfiguration& WithAuthentication(AuthenticationT&& value) {
    SetAuthentication(std::forward<AuthenticationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_endpoint;

  Aws::String m_logsEndpoint;

  Aws::String m_tracesEndpoint;

  int m_maxPayloadSizeInBytes{0};

  Aws::Map<Aws::String, Aws::String> m_headers;

  HttpAuthentication m_authentication;
  bool m_endpointHasBeenSet = false;
  bool m_logsEndpointHasBeenSet = false;
  bool m_tracesEndpointHasBeenSet = false;
  bool m_maxPayloadSizeInBytesHasBeenSet = false;
  bool m_headersHasBeenSet = false;
  bool m_authenticationHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchLogs
}  // namespace Aws
