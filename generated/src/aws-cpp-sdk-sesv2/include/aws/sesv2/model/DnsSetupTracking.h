/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {

/**
 * <p>Requests the open and click tracking CNAME record for the identity. Amazon
 * SES recommends this record at <code>SubdomainPrefix</code> below the domain
 * identity.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/DnsSetupTracking">AWS
 * API Reference</a></p>
 */
class DnsSetupTracking {
 public:
  AWS_SESV2_API DnsSetupTracking() = default;
  AWS_SESV2_API DnsSetupTracking(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API DnsSetupTracking& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The subdomain where the open and click tracking record is published, below
   * the domain identity.</p>
   */
  inline const Aws::String& GetSubdomainPrefix() const { return m_subdomainPrefix; }
  inline bool SubdomainPrefixHasBeenSet() const { return m_subdomainPrefixHasBeenSet; }
  template <typename SubdomainPrefixT = Aws::String>
  void SetSubdomainPrefix(SubdomainPrefixT&& value) {
    m_subdomainPrefixHasBeenSet = true;
    m_subdomainPrefix = std::forward<SubdomainPrefixT>(value);
  }
  template <typename SubdomainPrefixT = Aws::String>
  DnsSetupTracking& WithSubdomainPrefix(SubdomainPrefixT&& value) {
    SetSubdomainPrefix(std::forward<SubdomainPrefixT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_subdomainPrefix;
  bool m_subdomainPrefixHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
