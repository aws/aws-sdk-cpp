/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/DBClusterGroup.h>
#include <aws/rds/model/ResponseMetadata.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Xml {
class XmlDocument;
}  // namespace Xml
}  // namespace Utils
namespace RDS {
namespace Model {
class RestoreDBClusterGroupToPointInTimeResult {
 public:
  AWS_RDS_API RestoreDBClusterGroupToPointInTimeResult() = default;
  AWS_RDS_API RestoreDBClusterGroupToPointInTimeResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_RDS_API RestoreDBClusterGroupToPointInTimeResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{

  inline const DBClusterGroup& GetDBClusterGroup() const { return m_dBClusterGroup; }
  template <typename DBClusterGroupT = DBClusterGroup>
  void SetDBClusterGroup(DBClusterGroupT&& value) {
    m_dBClusterGroupHasBeenSet = true;
    m_dBClusterGroup = std::forward<DBClusterGroupT>(value);
  }
  template <typename DBClusterGroupT = DBClusterGroup>
  RestoreDBClusterGroupToPointInTimeResult& WithDBClusterGroup(DBClusterGroupT&& value) {
    SetDBClusterGroup(std::forward<DBClusterGroupT>(value));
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
  RestoreDBClusterGroupToPointInTimeResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  DBClusterGroup m_dBClusterGroup;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dBClusterGroupHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
