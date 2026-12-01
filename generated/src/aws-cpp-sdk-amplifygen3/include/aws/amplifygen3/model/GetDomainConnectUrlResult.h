/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DomainConnectStatus.h>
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
namespace AmplifyGen3 {
namespace Model {
class GetDomainConnectUrlResult {
 public:
  AWS_AMPLIFYGEN3_API GetDomainConnectUrlResult() = default;
  AWS_AMPLIFYGEN3_API GetDomainConnectUrlResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetDomainConnectUrlResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Whether one-click setup is available for the domain's registrar.</p>
   */
  inline DomainConnectStatus GetStatus() const { return m_status; }
  inline void SetStatus(DomainConnectStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetDomainConnectUrlResult& WithStatus(DomainConnectStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The signed URL that starts the registrar setup. Present only when one-click
   * setup is available.</p>
   */
  inline const Aws::String& GetSignedRedirectUrl() const { return m_signedRedirectUrl; }
  template <typename SignedRedirectUrlT = Aws::String>
  void SetSignedRedirectUrl(SignedRedirectUrlT&& value) {
    m_signedRedirectUrlHasBeenSet = true;
    m_signedRedirectUrl = std::forward<SignedRedirectUrlT>(value);
  }
  template <typename SignedRedirectUrlT = Aws::String>
  GetDomainConnectUrlResult& WithSignedRedirectUrl(SignedRedirectUrlT&& value) {
    SetSignedRedirectUrl(std::forward<SignedRedirectUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the domain's registrar.</p>
   */
  inline const Aws::String& GetProviderId() const { return m_providerId; }
  template <typename ProviderIdT = Aws::String>
  void SetProviderId(ProviderIdT&& value) {
    m_providerIdHasBeenSet = true;
    m_providerId = std::forward<ProviderIdT>(value);
  }
  template <typename ProviderIdT = Aws::String>
  GetDomainConnectUrlResult& WithProviderId(ProviderIdT&& value) {
    SetProviderId(std::forward<ProviderIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display name of the domain's registrar.</p>
   */
  inline const Aws::String& GetProviderDisplayName() const { return m_providerDisplayName; }
  template <typename ProviderDisplayNameT = Aws::String>
  void SetProviderDisplayName(ProviderDisplayNameT&& value) {
    m_providerDisplayNameHasBeenSet = true;
    m_providerDisplayName = std::forward<ProviderDisplayNameT>(value);
  }
  template <typename ProviderDisplayNameT = Aws::String>
  GetDomainConnectUrlResult& WithProviderDisplayName(ProviderDisplayNameT&& value) {
    SetProviderDisplayName(std::forward<ProviderDisplayNameT>(value));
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
  GetDomainConnectUrlResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  DomainConnectStatus m_status{DomainConnectStatus::NOT_SET};

  Aws::String m_signedRedirectUrl;

  Aws::String m_providerId;

  Aws::String m_providerDisplayName;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_statusHasBeenSet = false;
  bool m_signedRedirectUrlHasBeenSet = false;
  bool m_providerIdHasBeenSet = false;
  bool m_providerDisplayNameHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
