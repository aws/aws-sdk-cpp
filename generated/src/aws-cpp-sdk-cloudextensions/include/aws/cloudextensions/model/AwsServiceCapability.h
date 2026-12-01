/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CloudExtensions {
namespace Model {

/**
 * <p>Requests permission to call AWS service APIs.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/AwsServiceCapability">AWS
 * API Reference</a></p>
 */
class AwsServiceCapability {
 public:
  AWS_CLOUDEXTENSIONS_API AwsServiceCapability() = default;
  AWS_CLOUDEXTENSIONS_API AwsServiceCapability(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API AwsServiceCapability& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A map of AWS service names to the list of API operations the extension is
   * allowed to invoke.</p>
   */
  inline const Aws::Map<Aws::String, Aws::Vector<Aws::String>>& GetServices() const { return m_services; }
  inline bool ServicesHasBeenSet() const { return m_servicesHasBeenSet; }
  template <typename ServicesT = Aws::Map<Aws::String, Aws::Vector<Aws::String>>>
  void SetServices(ServicesT&& value) {
    m_servicesHasBeenSet = true;
    m_services = std::forward<ServicesT>(value);
  }
  template <typename ServicesT = Aws::Map<Aws::String, Aws::Vector<Aws::String>>>
  AwsServiceCapability& WithServices(ServicesT&& value) {
    SetServices(std::forward<ServicesT>(value));
    return *this;
  }
  template <typename ServicesKeyT = Aws::String, typename ServicesValueT = Aws::Vector<Aws::String>>
  AwsServiceCapability& AddServices(ServicesKeyT&& key, ServicesValueT&& value) {
    m_servicesHasBeenSet = true;
    m_services.emplace(std::forward<ServicesKeyT>(key), std::forward<ServicesValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Map<Aws::String, Aws::Vector<Aws::String>> m_services;
  bool m_servicesHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
