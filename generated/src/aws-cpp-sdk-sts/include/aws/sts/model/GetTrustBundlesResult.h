/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sts/STS_EXPORTS.h>
#include <aws/sts/model/ResponseMetadata.h>
#include <aws/sts/model/TrustBundleEntry.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Xml {
class XmlDocument;
}  // namespace Xml
}  // namespace Utils
namespace STS {
namespace Model {
/**
 * <p>Contains the response to a successful <a>GetTrustBundles</a>
 * request.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/GetTrustBundlesResponse">AWS
 * API Reference</a></p>
 */
class GetTrustBundlesResult {
 public:
  AWS_STS_API GetTrustBundlesResult() = default;
  AWS_STS_API GetTrustBundlesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_STS_API GetTrustBundlesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The trust bundles for the provider, one for each trust domain. Currently,
   * this list contains one trust bundle, for the trust domain of the provider.</p>
   */
  inline const Aws::Vector<TrustBundleEntry>& GetTrustBundles() const { return m_trustBundles; }
  template <typename TrustBundlesT = Aws::Vector<TrustBundleEntry>>
  void SetTrustBundles(TrustBundlesT&& value) {
    m_trustBundlesHasBeenSet = true;
    m_trustBundles = std::forward<TrustBundlesT>(value);
  }
  template <typename TrustBundlesT = Aws::Vector<TrustBundleEntry>>
  GetTrustBundlesResult& WithTrustBundles(TrustBundlesT&& value) {
    SetTrustBundles(std::forward<TrustBundlesT>(value));
    return *this;
  }
  template <typename TrustBundlesT = TrustBundleEntry>
  GetTrustBundlesResult& AddTrustBundles(TrustBundlesT&& value) {
    m_trustBundlesHasBeenSet = true;
    m_trustBundles.emplace_back(std::forward<TrustBundlesT>(value));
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
  GetTrustBundlesResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<TrustBundleEntry> m_trustBundles;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_trustBundlesHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace STS
}  // namespace Aws
