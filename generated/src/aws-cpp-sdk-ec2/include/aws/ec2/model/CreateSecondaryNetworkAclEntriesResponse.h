/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/ResponseMetadata.h>
#include <aws/ec2/model/SecondaryNetworkAclEntry.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Xml {
class XmlDocument;
}  // namespace Xml
}  // namespace Utils
namespace EC2 {
namespace Model {
class CreateSecondaryNetworkAclEntriesResponse {
 public:
  AWS_EC2_API CreateSecondaryNetworkAclEntriesResponse() = default;
  AWS_EC2_API CreateSecondaryNetworkAclEntriesResponse(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_EC2_API CreateSecondaryNetworkAclEntriesResponse& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>Information about the entries that were created.</p>
   */
  inline const Aws::Vector<SecondaryNetworkAclEntry>& GetSecondaryNetworkAclEntries() const { return m_secondaryNetworkAclEntries; }
  template <typename SecondaryNetworkAclEntriesT = Aws::Vector<SecondaryNetworkAclEntry>>
  void SetSecondaryNetworkAclEntries(SecondaryNetworkAclEntriesT&& value) {
    m_secondaryNetworkAclEntriesHasBeenSet = true;
    m_secondaryNetworkAclEntries = std::forward<SecondaryNetworkAclEntriesT>(value);
  }
  template <typename SecondaryNetworkAclEntriesT = Aws::Vector<SecondaryNetworkAclEntry>>
  CreateSecondaryNetworkAclEntriesResponse& WithSecondaryNetworkAclEntries(SecondaryNetworkAclEntriesT&& value) {
    SetSecondaryNetworkAclEntries(std::forward<SecondaryNetworkAclEntriesT>(value));
    return *this;
  }
  template <typename SecondaryNetworkAclEntriesT = SecondaryNetworkAclEntry>
  CreateSecondaryNetworkAclEntriesResponse& AddSecondaryNetworkAclEntries(SecondaryNetworkAclEntriesT&& value) {
    m_secondaryNetworkAclEntriesHasBeenSet = true;
    m_secondaryNetworkAclEntries.emplace_back(std::forward<SecondaryNetworkAclEntriesT>(value));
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
  CreateSecondaryNetworkAclEntriesResponse& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<SecondaryNetworkAclEntry> m_secondaryNetworkAclEntries;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_secondaryNetworkAclEntriesHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
