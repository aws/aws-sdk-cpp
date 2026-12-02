/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/DBClusterGroupAutomatedBackup.h>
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
class DeleteDBClusterGroupAutomatedBackupResult {
 public:
  AWS_RDS_API DeleteDBClusterGroupAutomatedBackupResult() = default;
  AWS_RDS_API DeleteDBClusterGroupAutomatedBackupResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_RDS_API DeleteDBClusterGroupAutomatedBackupResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The automated backup of the DB cluster group.</p>
   */
  inline const DBClusterGroupAutomatedBackup& GetDBClusterGroupAutomatedBackup() const { return m_dBClusterGroupAutomatedBackup; }
  template <typename DBClusterGroupAutomatedBackupT = DBClusterGroupAutomatedBackup>
  void SetDBClusterGroupAutomatedBackup(DBClusterGroupAutomatedBackupT&& value) {
    m_dBClusterGroupAutomatedBackupHasBeenSet = true;
    m_dBClusterGroupAutomatedBackup = std::forward<DBClusterGroupAutomatedBackupT>(value);
  }
  template <typename DBClusterGroupAutomatedBackupT = DBClusterGroupAutomatedBackup>
  DeleteDBClusterGroupAutomatedBackupResult& WithDBClusterGroupAutomatedBackup(DBClusterGroupAutomatedBackupT&& value) {
    SetDBClusterGroupAutomatedBackup(std::forward<DBClusterGroupAutomatedBackupT>(value));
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
  DeleteDBClusterGroupAutomatedBackupResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  DBClusterGroupAutomatedBackup m_dBClusterGroupAutomatedBackup;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dBClusterGroupAutomatedBackupHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
