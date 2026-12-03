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
 * <p>Summary information for a domain association.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DomainAssociationSummary">AWS
 * API Reference</a></p>
 */
class DomainAssociationSummary {
 public:
  AWS_AMPLIFYGEN3_API DomainAssociationSummary() = default;
  AWS_AMPLIFYGEN3_API DomainAssociationSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DomainAssociationSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the domain association.</p>
   */
  inline const Aws::String& GetDomainAssociationArn() const { return m_domainAssociationArn; }
  inline bool DomainAssociationArnHasBeenSet() const { return m_domainAssociationArnHasBeenSet; }
  template <typename DomainAssociationArnT = Aws::String>
  void SetDomainAssociationArn(DomainAssociationArnT&& value) {
    m_domainAssociationArnHasBeenSet = true;
    m_domainAssociationArn = std::forward<DomainAssociationArnT>(value);
  }
  template <typename DomainAssociationArnT = Aws::String>
  DomainAssociationSummary& WithDomainAssociationArn(DomainAssociationArnT&& value) {
    SetDomainAssociationArn(std::forward<DomainAssociationArnT>(value));
    return *this;
  }
  ///@}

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
  DomainAssociationSummary& WithDomainName(DomainNameT&& value) {
    SetDomainName(std::forward<DomainNameT>(value));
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
  inline DomainAssociationSummary& WithDomainStatus(DomainAssociationStatus value) {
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
  DomainAssociationSummary& WithRouting(RoutingT&& value) {
    SetRouting(std::forward<RoutingT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_domainAssociationArn;

  Aws::String m_domainName;

  DomainAssociationStatus m_domainStatus{DomainAssociationStatus::NOT_SET};

  Routing m_routing;
  bool m_domainAssociationArnHasBeenSet = false;
  bool m_domainNameHasBeenSet = false;
  bool m_domainStatusHasBeenSet = false;
  bool m_routingHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
