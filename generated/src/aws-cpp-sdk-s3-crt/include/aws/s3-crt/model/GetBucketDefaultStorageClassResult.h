/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3-crt/S3Crt_EXPORTS.h>
#include <aws/s3-crt/model/DefaultStorageClassConfiguration.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Xml {
class XmlDocument;
}  // namespace Xml
}  // namespace Utils
namespace S3Crt {
namespace Model {
class GetBucketDefaultStorageClassResult {
 public:
  AWS_S3CRT_API GetBucketDefaultStorageClassResult() = default;
  AWS_S3CRT_API GetBucketDefaultStorageClassResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_S3CRT_API GetBucketDefaultStorageClassResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The configuration that specifies the default storage class of the general
   * purpose bucket.</p>
   */
  inline const DefaultStorageClassConfiguration& GetDefaultStorageClassConfiguration() const { return m_defaultStorageClassConfiguration; }
  template <typename DefaultStorageClassConfigurationT = DefaultStorageClassConfiguration>
  void SetDefaultStorageClassConfiguration(DefaultStorageClassConfigurationT&& value) {
    m_defaultStorageClassConfigurationHasBeenSet = true;
    m_defaultStorageClassConfiguration = std::forward<DefaultStorageClassConfigurationT>(value);
  }
  template <typename DefaultStorageClassConfigurationT = DefaultStorageClassConfiguration>
  GetBucketDefaultStorageClassResult& WithDefaultStorageClassConfiguration(DefaultStorageClassConfigurationT&& value) {
    SetDefaultStorageClassConfiguration(std::forward<DefaultStorageClassConfigurationT>(value));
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
  GetBucketDefaultStorageClassResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  DefaultStorageClassConfiguration m_defaultStorageClassConfiguration;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_defaultStorageClassConfigurationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Crt
}  // namespace Aws
