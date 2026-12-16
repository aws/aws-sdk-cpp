/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/DomainVerificationMethod.h>
#include <aws/continuum/model/TargetDomainDnsVerification.h>
#include <aws/continuum/model/TargetDomainHttpVerification.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>Verification details to verify registered target domain.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/TargetDomainVerificationDetails">AWS
 * API Reference</a></p>
 */
class TargetDomainVerificationDetails {
 public:
  AWS_CONTINUUM_API TargetDomainVerificationDetails() = default;
  AWS_CONTINUUM_API TargetDomainVerificationDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API TargetDomainVerificationDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Type of domain ownership verification method.</p>
   */
  inline DomainVerificationMethod GetMethod() const { return m_method; }
  inline bool MethodHasBeenSet() const { return m_methodHasBeenSet; }
  inline void SetMethod(DomainVerificationMethod value) {
    m_methodHasBeenSet = true;
    m_method = value;
  }
  inline TargetDomainVerificationDetails& WithMethod(DomainVerificationMethod value) {
    SetMethod(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Represents dns txt verification details.</p>
   */
  inline const TargetDomainDnsVerification& GetDnsTxt() const { return m_dnsTxt; }
  inline bool DnsTxtHasBeenSet() const { return m_dnsTxtHasBeenSet; }
  template <typename DnsTxtT = TargetDomainDnsVerification>
  void SetDnsTxt(DnsTxtT&& value) {
    m_dnsTxtHasBeenSet = true;
    m_dnsTxt = std::forward<DnsTxtT>(value);
  }
  template <typename DnsTxtT = TargetDomainDnsVerification>
  TargetDomainVerificationDetails& WithDnsTxt(DnsTxtT&& value) {
    SetDnsTxt(std::forward<DnsTxtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Represents http route verification details.</p>
   */
  inline const TargetDomainHttpVerification& GetHttpRoute() const { return m_httpRoute; }
  inline bool HttpRouteHasBeenSet() const { return m_httpRouteHasBeenSet; }
  template <typename HttpRouteT = TargetDomainHttpVerification>
  void SetHttpRoute(HttpRouteT&& value) {
    m_httpRouteHasBeenSet = true;
    m_httpRoute = std::forward<HttpRouteT>(value);
  }
  template <typename HttpRouteT = TargetDomainHttpVerification>
  TargetDomainVerificationDetails& WithHttpRoute(HttpRouteT&& value) {
    SetHttpRoute(std::forward<HttpRouteT>(value));
    return *this;
  }
  ///@}
 private:
  DomainVerificationMethod m_method{DomainVerificationMethod::NOT_SET};

  TargetDomainDnsVerification m_dnsTxt;

  TargetDomainHttpVerification m_httpRoute;
  bool m_methodHasBeenSet = false;
  bool m_dnsTxtHasBeenSet = false;
  bool m_httpRouteHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
