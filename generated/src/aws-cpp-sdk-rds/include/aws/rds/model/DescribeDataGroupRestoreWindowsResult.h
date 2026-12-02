/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/DataGroupRestoreWindow.h>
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
class DescribeDataGroupRestoreWindowsResult {
 public:
  AWS_RDS_API DescribeDataGroupRestoreWindowsResult() = default;
  AWS_RDS_API DescribeDataGroupRestoreWindowsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_RDS_API DescribeDataGroupRestoreWindowsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>A list of data group restore windows.</p>
   */
  inline const Aws::Vector<DataGroupRestoreWindow>& GetDataGroupRestoreWindows() const { return m_dataGroupRestoreWindows; }
  template <typename DataGroupRestoreWindowsT = Aws::Vector<DataGroupRestoreWindow>>
  void SetDataGroupRestoreWindows(DataGroupRestoreWindowsT&& value) {
    m_dataGroupRestoreWindowsHasBeenSet = true;
    m_dataGroupRestoreWindows = std::forward<DataGroupRestoreWindowsT>(value);
  }
  template <typename DataGroupRestoreWindowsT = Aws::Vector<DataGroupRestoreWindow>>
  DescribeDataGroupRestoreWindowsResult& WithDataGroupRestoreWindows(DataGroupRestoreWindowsT&& value) {
    SetDataGroupRestoreWindows(std::forward<DataGroupRestoreWindowsT>(value));
    return *this;
  }
  template <typename DataGroupRestoreWindowsT = DataGroupRestoreWindow>
  DescribeDataGroupRestoreWindowsResult& AddDataGroupRestoreWindows(DataGroupRestoreWindowsT&& value) {
    m_dataGroupRestoreWindowsHasBeenSet = true;
    m_dataGroupRestoreWindows.emplace_back(std::forward<DataGroupRestoreWindowsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A pagination token that can be used in a later
   * <code>DescribeDataGroupRestoreWindows</code> request.</p>
   */
  inline const Aws::String& GetMarker() const { return m_marker; }
  template <typename MarkerT = Aws::String>
  void SetMarker(MarkerT&& value) {
    m_markerHasBeenSet = true;
    m_marker = std::forward<MarkerT>(value);
  }
  template <typename MarkerT = Aws::String>
  DescribeDataGroupRestoreWindowsResult& WithMarker(MarkerT&& value) {
    SetMarker(std::forward<MarkerT>(value));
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
  DescribeDataGroupRestoreWindowsResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<DataGroupRestoreWindow> m_dataGroupRestoreWindows;

  Aws::String m_marker;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dataGroupRestoreWindowsHasBeenSet = false;
  bool m_markerHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
