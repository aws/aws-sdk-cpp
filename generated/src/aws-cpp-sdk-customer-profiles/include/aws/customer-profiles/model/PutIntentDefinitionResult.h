/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
#include <aws/customer-profiles/model/IntentConfig.h>
#include <aws/customer-profiles/model/IntentDomain.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace CustomerProfiles {
namespace Model {
class PutIntentDefinitionResult {
 public:
  AWS_CUSTOMERPROFILES_API PutIntentDefinitionResult() = default;
  AWS_CUSTOMERPROFILES_API PutIntentDefinitionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CUSTOMERPROFILES_API PutIntentDefinitionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The unique name of the Customer Profiles domain.</p>
   */
  inline const Aws::String& GetDomainName() const { return m_domainName; }
  template <typename DomainNameT = Aws::String>
  void SetDomainName(DomainNameT&& value) {
    m_domainNameHasBeenSet = true;
    m_domainName = std::forward<DomainNameT>(value);
  }
  template <typename DomainNameT = Aws::String>
  PutIntentDefinitionResult& WithDomainName(DomainNameT&& value) {
    SetDomainName(std::forward<DomainNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The intent domain of the intent definition.</p>
   */
  inline IntentDomain GetIntentDomain() const { return m_intentDomain; }
  inline void SetIntentDomain(IntentDomain value) {
    m_intentDomainHasBeenSet = true;
    m_intentDomain = value;
  }
  inline PutIntentDefinitionResult& WithIntentDomain(IntentDomain value) {
    SetIntentDomain(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name of the intent definition.</p>
   */
  inline const Aws::String& GetIntentDefinitionArn() const { return m_intentDefinitionArn; }
  template <typename IntentDefinitionArnT = Aws::String>
  void SetIntentDefinitionArn(IntentDefinitionArnT&& value) {
    m_intentDefinitionArnHasBeenSet = true;
    m_intentDefinitionArn = std::forward<IntentDefinitionArnT>(value);
  }
  template <typename IntentDefinitionArnT = Aws::String>
  PutIntentDefinitionResult& WithIntentDefinitionArn(IntentDefinitionArnT&& value) {
    SetIntentDefinitionArn(std::forward<IntentDefinitionArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The intent configurations of the intent definition.</p>
   */
  inline const Aws::Vector<IntentConfig>& GetIntents() const { return m_intents; }
  template <typename IntentsT = Aws::Vector<IntentConfig>>
  void SetIntents(IntentsT&& value) {
    m_intentsHasBeenSet = true;
    m_intents = std::forward<IntentsT>(value);
  }
  template <typename IntentsT = Aws::Vector<IntentConfig>>
  PutIntentDefinitionResult& WithIntents(IntentsT&& value) {
    SetIntents(std::forward<IntentsT>(value));
    return *this;
  }
  template <typename IntentsT = IntentConfig>
  PutIntentDefinitionResult& AddIntents(IntentsT&& value) {
    m_intentsHasBeenSet = true;
    m_intents.emplace_back(std::forward<IntentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp of when the intent definition was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  PutIntentDefinitionResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp of when the intent definition was most recently updated.</p>
   */
  inline const Aws::Utils::DateTime& GetLastUpdatedAt() const { return m_lastUpdatedAt; }
  template <typename LastUpdatedAtT = Aws::Utils::DateTime>
  void SetLastUpdatedAt(LastUpdatedAtT&& value) {
    m_lastUpdatedAtHasBeenSet = true;
    m_lastUpdatedAt = std::forward<LastUpdatedAtT>(value);
  }
  template <typename LastUpdatedAtT = Aws::Utils::DateTime>
  PutIntentDefinitionResult& WithLastUpdatedAt(LastUpdatedAtT&& value) {
    SetLastUpdatedAt(std::forward<LastUpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags used to organize, track, or control access for this resource.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  PutIntentDefinitionResult& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  PutIntentDefinitionResult& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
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
  PutIntentDefinitionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_domainName;

  IntentDomain m_intentDomain{IntentDomain::NOT_SET};

  Aws::String m_intentDefinitionArn;

  Aws::Vector<IntentConfig> m_intents;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_lastUpdatedAt{};

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_domainNameHasBeenSet = false;
  bool m_intentDomainHasBeenSet = false;
  bool m_intentDefinitionArnHasBeenSet = false;
  bool m_intentsHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_lastUpdatedAtHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
