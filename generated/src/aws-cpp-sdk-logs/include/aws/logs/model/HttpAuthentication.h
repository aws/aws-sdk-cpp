/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/logs/CloudWatchLogs_EXPORTS.h>
#include <aws/logs/model/ApiKeyAuthentication.h>
#include <aws/logs/model/BearerTokenAuthentication.h>
#include <aws/logs/model/HttpBasicAuthentication.h>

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
 * <p>The credential that CloudWatch Logs sends to an OTLP endpoint. Specify
 * exactly one of <code>apiKey</code>, <code>bearerToken</code>, and
 * <code>httpBasic</code>.</p> <p>Each method references a secret in Secrets
 * Manager in the same account and Region as the subscription filter. The entire
 * secret string is sent as the credential, so store it as plain text, not as a
 * JSON key-value pair.</p> <p>You must have
 * <code>secretsmanager:GetSecretValue</code> permission on the secret and
 * <code>kms:Decrypt</code> permission on its key. The secret's resource policy
 * must allow the <code>logs.amazonaws.com</code> service principal to call
 * <code>secretsmanager:GetSecretValue</code>. The key policy of the customer
 * managed KMS key that encrypts the secret must allow the same principal to call
 * <code>kms:Decrypt</code>. You can't use the Amazon Web Services managed key
 * <code>aws/secretsmanager</code>. When you update the secret value, CloudWatch
 * Logs uses the new value without any change to the subscription
 * filter.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/logs-2014-03-28/HttpAuthentication">AWS
 * API Reference</a></p>
 */
class HttpAuthentication {
 public:
  AWS_CLOUDWATCHLOGS_API HttpAuthentication() = default;
  AWS_CLOUDWATCHLOGS_API HttpAuthentication(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDWATCHLOGS_API HttpAuthentication& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDWATCHLOGS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Sends the secret value in a header that you name.</p>
   */
  inline const ApiKeyAuthentication& GetApiKey() const { return m_apiKey; }
  inline bool ApiKeyHasBeenSet() const { return m_apiKeyHasBeenSet; }
  template <typename ApiKeyT = ApiKeyAuthentication>
  void SetApiKey(ApiKeyT&& value) {
    m_apiKeyHasBeenSet = true;
    m_apiKey = std::forward<ApiKeyT>(value);
  }
  template <typename ApiKeyT = ApiKeyAuthentication>
  HttpAuthentication& WithApiKey(ApiKeyT&& value) {
    SetApiKey(std::forward<ApiKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Sends the secret value as a bearer token in the <code>Authorization</code>
   * header.</p>
   */
  inline const BearerTokenAuthentication& GetBearerToken() const { return m_bearerToken; }
  inline bool BearerTokenHasBeenSet() const { return m_bearerTokenHasBeenSet; }
  template <typename BearerTokenT = BearerTokenAuthentication>
  void SetBearerToken(BearerTokenT&& value) {
    m_bearerTokenHasBeenSet = true;
    m_bearerToken = std::forward<BearerTokenT>(value);
  }
  template <typename BearerTokenT = BearerTokenAuthentication>
  HttpAuthentication& WithBearerToken(BearerTokenT&& value) {
    SetBearerToken(std::forward<BearerTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Sends HTTP Basic authentication, with a user name that you specify and the
   * secret value as the password.</p>
   */
  inline const HttpBasicAuthentication& GetHttpBasic() const { return m_httpBasic; }
  inline bool HttpBasicHasBeenSet() const { return m_httpBasicHasBeenSet; }
  template <typename HttpBasicT = HttpBasicAuthentication>
  void SetHttpBasic(HttpBasicT&& value) {
    m_httpBasicHasBeenSet = true;
    m_httpBasic = std::forward<HttpBasicT>(value);
  }
  template <typename HttpBasicT = HttpBasicAuthentication>
  HttpAuthentication& WithHttpBasic(HttpBasicT&& value) {
    SetHttpBasic(std::forward<HttpBasicT>(value));
    return *this;
  }
  ///@}
 private:
  ApiKeyAuthentication m_apiKey;

  BearerTokenAuthentication m_bearerToken;

  HttpBasicAuthentication m_httpBasic;
  bool m_apiKeyHasBeenSet = false;
  bool m_bearerTokenHasBeenSet = false;
  bool m_httpBasicHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchLogs
}  // namespace Aws
