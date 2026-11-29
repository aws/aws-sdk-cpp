/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/s3tables/S3Tables_EXPORTS.h>
#include <aws/s3tables/model/StorageLensConfigurationSummary.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace S3Tables {
namespace Model {
class ListStorageLensConfigurationsResult {
 public:
  AWS_S3TABLES_API ListStorageLensConfigurationsResult() = default;
  AWS_S3TABLES_API ListStorageLensConfigurationsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_S3TABLES_API ListStorageLensConfigurationsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>A token to pass as <code>nextToken</code> to get the next page of results. If
   * there are no more results, this value isn't returned.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListStorageLensConfigurationsResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The S3 Storage Lens configurations.</p>
   */
  inline const Aws::Vector<StorageLensConfigurationSummary>& GetStorageLensConfigurations() const { return m_storageLensConfigurations; }
  template <typename StorageLensConfigurationsT = Aws::Vector<StorageLensConfigurationSummary>>
  void SetStorageLensConfigurations(StorageLensConfigurationsT&& value) {
    m_storageLensConfigurationsHasBeenSet = true;
    m_storageLensConfigurations = std::forward<StorageLensConfigurationsT>(value);
  }
  template <typename StorageLensConfigurationsT = Aws::Vector<StorageLensConfigurationSummary>>
  ListStorageLensConfigurationsResult& WithStorageLensConfigurations(StorageLensConfigurationsT&& value) {
    SetStorageLensConfigurations(std::forward<StorageLensConfigurationsT>(value));
    return *this;
  }
  template <typename StorageLensConfigurationsT = StorageLensConfigurationSummary>
  ListStorageLensConfigurationsResult& AddStorageLensConfigurations(StorageLensConfigurationsT&& value) {
    m_storageLensConfigurationsHasBeenSet = true;
    m_storageLensConfigurations.emplace_back(std::forward<StorageLensConfigurationsT>(value));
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
  ListStorageLensConfigurationsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_nextToken;

  Aws::Vector<StorageLensConfigurationSummary> m_storageLensConfigurations;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_nextTokenHasBeenSet = false;
  bool m_storageLensConfigurationsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
