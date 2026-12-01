/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/redshift/Redshift_EXPORTS.h>
#include <aws/redshift/model/AccountIdentityConfiguration.h>
#include <aws/redshift/model/ResponseMetadata.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Xml {
class XmlDocument;
}  // namespace Xml
}  // namespace Utils
namespace Redshift {
namespace Model {
/**
 * <p>The account-level settings after the change.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-2012-12-01/ModifyAccountAttributesResult">AWS
 * API Reference</a></p>
 */
class ModifyAccountAttributesResult {
 public:
  AWS_REDSHIFT_API ModifyAccountAttributesResult() = default;
  AWS_REDSHIFT_API ModifyAccountAttributesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_REDSHIFT_API ModifyAccountAttributesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The account's identity configuration after the change.</p>
   */
  inline const AccountIdentityConfiguration& GetIdentityConfiguration() const { return m_identityConfiguration; }
  template <typename IdentityConfigurationT = AccountIdentityConfiguration>
  void SetIdentityConfiguration(IdentityConfigurationT&& value) {
    m_identityConfigurationHasBeenSet = true;
    m_identityConfiguration = std::forward<IdentityConfigurationT>(value);
  }
  template <typename IdentityConfigurationT = AccountIdentityConfiguration>
  ModifyAccountAttributesResult& WithIdentityConfiguration(IdentityConfigurationT&& value) {
    SetIdentityConfiguration(std::forward<IdentityConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const ResponseMetadata& GetResponseMetadata() const { return m_responseMetadata; }
  template <typename ResponseMetadataT = ResponseMetadata>
  void SetResponseMetadata(ResponseMetadataT&& value) {
    m_responseMetadataHasBeenSet = true;
    m_responseMetadata = std::forward<ResponseMetadataT>(value);
  }
  template <typename ResponseMetadataT = ResponseMetadata>
  ModifyAccountAttributesResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  AccountIdentityConfiguration m_identityConfiguration;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_identityConfigurationHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace Redshift
}  // namespace Aws
