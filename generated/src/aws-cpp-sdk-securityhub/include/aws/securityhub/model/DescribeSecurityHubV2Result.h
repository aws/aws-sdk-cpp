/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
#include <aws/securityhub/model/FeatureDetail.h>
#include <aws/securityhub/model/SecurityHubPlan.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SecurityHub {
namespace Model {
class DescribeSecurityHubV2Result {
 public:
  AWS_SECURITYHUB_API DescribeSecurityHubV2Result() = default;
  AWS_SECURITYHUB_API DescribeSecurityHubV2Result(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SECURITYHUB_API DescribeSecurityHubV2Result& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ARN of the service resource.</p>
   */
  inline const Aws::String& GetHubV2Arn() const { return m_hubV2Arn; }
  template <typename HubV2ArnT = Aws::String>
  void SetHubV2Arn(HubV2ArnT&& value) {
    m_hubV2ArnHasBeenSet = true;
    m_hubV2Arn = std::forward<HubV2ArnT>(value);
  }
  template <typename HubV2ArnT = Aws::String>
  DescribeSecurityHubV2Result& WithHubV2Arn(HubV2ArnT&& value) {
    SetHubV2Arn(std::forward<HubV2ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the service was enabled in the account.</p>
   */
  inline const Aws::String& GetSubscribedAt() const { return m_subscribedAt; }
  template <typename SubscribedAtT = Aws::String>
  void SetSubscribedAt(SubscribedAtT&& value) {
    m_subscribedAtHasBeenSet = true;
    m_subscribedAt = std::forward<SubscribedAtT>(value);
  }
  template <typename SubscribedAtT = Aws::String>
  DescribeSecurityHubV2Result& WithSubscribedAt(SubscribedAtT&& value) {
    SetSubscribedAt(std::forward<SubscribedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A map of opt-in features and their current status and metadata for the
   * account in the current Region.</p>
   */
  inline const Aws::Map<Aws::String, FeatureDetail>& GetFeatures() const { return m_features; }
  template <typename FeaturesT = Aws::Map<Aws::String, FeatureDetail>>
  void SetFeatures(FeaturesT&& value) {
    m_featuresHasBeenSet = true;
    m_features = std::forward<FeaturesT>(value);
  }
  template <typename FeaturesT = Aws::Map<Aws::String, FeatureDetail>>
  DescribeSecurityHubV2Result& WithFeatures(FeaturesT&& value) {
    SetFeatures(std::forward<FeaturesT>(value));
    return *this;
  }
  template <typename FeaturesKeyT = Aws::String, typename FeaturesValueT = FeatureDetail>
  DescribeSecurityHubV2Result& AddFeatures(FeaturesKeyT&& key, FeaturesValueT&& value) {
    m_featuresHasBeenSet = true;
    m_features.emplace(std::forward<FeaturesKeyT>(key), std::forward<FeaturesValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Security Hub plan for the account in the current Amazon Web Services
   * Region. Valid values are the following:</p> <ul> <li> <p>
   * <code>SECURITYHUB</code> - The standard Security Hub plan.</p> </li> <li> <p>
   * <code>SECURITYHUB_ESSENTIALS</code> - The Security Hub Essentials plan, which
   * includes opt-in capabilities you can use, such as network scanning
   * (<code>NETWORK_SCANNING</code>), that aren't available with the
   * <code>SECURITYHUB</code> plan.</p> </li> </ul> <p>After a call to
   * <code>UpdateSecurityHubV2</code>, this value can take a short time to show the
   * new plan.</p>
   */
  inline SecurityHubPlan GetSecurityHubPlan() const { return m_securityHubPlan; }
  inline void SetSecurityHubPlan(SecurityHubPlan value) {
    m_securityHubPlanHasBeenSet = true;
    m_securityHubPlan = value;
  }
  inline DescribeSecurityHubV2Result& WithSecurityHubPlan(SecurityHubPlan value) {
    SetSecurityHubPlan(value);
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
  DescribeSecurityHubV2Result& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_hubV2Arn;

  Aws::String m_subscribedAt;

  Aws::Map<Aws::String, FeatureDetail> m_features;

  SecurityHubPlan m_securityHubPlan{SecurityHubPlan::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_hubV2ArnHasBeenSet = false;
  bool m_subscribedAtHasBeenSet = false;
  bool m_featuresHasBeenSet = false;
  bool m_securityHubPlanHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
