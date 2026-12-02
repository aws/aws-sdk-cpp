/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
#include <aws/appconfigcloudextension/model/FlagAttributeValue.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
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
namespace AppConfigCloudExtension {
namespace Model {
/**
 * <p>The output of GetFlag.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appconfigcloudextension-2024-10-09/GetFlagResponse">AWS
 * API Reference</a></p>
 */
class GetFlagResult {
 public:
  AWS_APPCONFIGCLOUDEXTENSION_API GetFlagResult() = default;
  AWS_APPCONFIGCLOUDEXTENSION_API GetFlagResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPCONFIGCLOUDEXTENSION_API GetFlagResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Whether the flag is enabled.</p>
   */
  inline bool GetEnabled() const { return m_enabled; }
  inline void SetEnabled(bool value) {
    m_enabledHasBeenSet = true;
    m_enabled = value;
  }
  inline GetFlagResult& WithEnabled(bool value) {
    SetEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the variant the request context matched, absent when the flag has
   * no variants.</p>
   */
  inline const Aws::String& GetVariant() const { return m_variant; }
  template <typename VariantT = Aws::String>
  void SetVariant(VariantT&& value) {
    m_variantHasBeenSet = true;
    m_variant = std::forward<VariantT>(value);
  }
  template <typename VariantT = Aws::String>
  GetFlagResult& WithVariant(VariantT&& value) {
    SetVariant(std::forward<VariantT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The flag's attribute values, by attribute key, absent when the flag has
   * none.</p>
   */
  inline const Aws::Map<Aws::String, FlagAttributeValue>& GetAttributes() const { return m_attributes; }
  template <typename AttributesT = Aws::Map<Aws::String, FlagAttributeValue>>
  void SetAttributes(AttributesT&& value) {
    m_attributesHasBeenSet = true;
    m_attributes = std::forward<AttributesT>(value);
  }
  template <typename AttributesT = Aws::Map<Aws::String, FlagAttributeValue>>
  GetFlagResult& WithAttributes(AttributesT&& value) {
    SetAttributes(std::forward<AttributesT>(value));
    return *this;
  }
  template <typename AttributesKeyT = Aws::String, typename AttributesValueT = FlagAttributeValue>
  GetFlagResult& AddAttributes(AttributesKeyT&& key, AttributesValueT&& value) {
    m_attributesHasBeenSet = true;
    m_attributes.emplace(std::forward<AttributesKeyT>(key), std::forward<AttributesValueT>(value));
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
  GetFlagResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  bool m_enabled{false};

  Aws::String m_variant;

  Aws::Map<Aws::String, FlagAttributeValue> m_attributes;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_enabledHasBeenSet = false;
  bool m_variantHasBeenSet = false;
  bool m_attributesHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
