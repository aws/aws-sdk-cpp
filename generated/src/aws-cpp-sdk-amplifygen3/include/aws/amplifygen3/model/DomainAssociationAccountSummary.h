/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DomainAssociationStatus.h>
#include <aws/amplifygen3/model/Routing.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>Summary information for a domain association, including the app it belongs
 * to.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DomainAssociationAccountSummary">AWS
 * API Reference</a></p>
 */
class DomainAssociationAccountSummary {
 public:
  AWS_AMPLIFYGEN3_API DomainAssociationAccountSummary() = default;
  AWS_AMPLIFYGEN3_API DomainAssociationAccountSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DomainAssociationAccountSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The fully qualified domain name.</p>
   */
  inline const Aws::String& GetDomainName() const { return m_domainName; }
  inline bool DomainNameHasBeenSet() const { return m_domainNameHasBeenSet; }
  template <typename DomainNameT = Aws::String>
  void SetDomainName(DomainNameT&& value) {
    m_domainNameHasBeenSet = true;
    m_domainName = std::forward<DomainNameT>(value);
  }
  template <typename DomainNameT = Aws::String>
  DomainAssociationAccountSummary& WithDomainName(DomainNameT&& value) {
    SetDomainName(std::forward<DomainNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the app.</p>
   */
  inline const Aws::String& GetAppName() const { return m_appName; }
  inline bool AppNameHasBeenSet() const { return m_appNameHasBeenSet; }
  template <typename AppNameT = Aws::String>
  void SetAppName(AppNameT&& value) {
    m_appNameHasBeenSet = true;
    m_appName = std::forward<AppNameT>(value);
  }
  template <typename AppNameT = Aws::String>
  DomainAssociationAccountSummary& WithAppName(AppNameT&& value) {
    SetAppName(std::forward<AppNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the domain association.</p>
   */
  inline DomainAssociationStatus GetDomainStatus() const { return m_domainStatus; }
  inline bool DomainStatusHasBeenSet() const { return m_domainStatusHasBeenSet; }
  inline void SetDomainStatus(DomainAssociationStatus value) {
    m_domainStatusHasBeenSet = true;
    m_domainStatus = value;
  }
  inline DomainAssociationAccountSummary& WithDomainStatus(DomainAssociationStatus value) {
    SetDomainStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The routing configuration for the domain.</p>
   */
  inline const Routing& GetRouting() const { return m_routing; }
  inline bool RoutingHasBeenSet() const { return m_routingHasBeenSet; }
  template <typename RoutingT = Routing>
  void SetRouting(RoutingT&& value) {
    m_routingHasBeenSet = true;
    m_routing = std::forward<RoutingT>(value);
  }
  template <typename RoutingT = Routing>
  DomainAssociationAccountSummary& WithRouting(RoutingT&& value) {
    SetRouting(std::forward<RoutingT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_domainName;

  Aws::String m_appName;

  DomainAssociationStatus m_domainStatus{DomainAssociationStatus::NOT_SET};

  Routing m_routing;
  bool m_domainNameHasBeenSet = false;
  bool m_appNameHasBeenSet = false;
  bool m_domainStatusHasBeenSet = false;
  bool m_routingHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
