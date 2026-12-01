/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/glue/Glue_EXPORTS.h>
#include <aws/glue/model/CatalogDiscoveryError.h>
#include <aws/glue/model/CatalogDiscoveryMode.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace Glue {
namespace Model {
/**
 * <p>The catalog discovery mode returned by the <code>GetCatalogDiscovery</code>
 * operation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/glue-2017-03-31/GetCatalogDiscoveryOutput">AWS
 * API Reference</a></p>
 */
class GetCatalogDiscoveryResult {
 public:
  AWS_GLUE_API GetCatalogDiscoveryResult() = default;
  AWS_GLUE_API GetCatalogDiscoveryResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_GLUE_API GetCatalogDiscoveryResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Whether business context and search is turned on for the Data Catalog. Valid
   * values are <code>OPTED_IN</code> and <code>OPTED_OUT</code>.</p>
   */
  inline CatalogDiscoveryMode GetMode() const { return m_mode; }
  inline void SetMode(CatalogDiscoveryMode value) {
    m_modeHasBeenSet = true;
    m_mode = value;
  }
  inline GetCatalogDiscoveryResult& WithMode(CatalogDiscoveryMode value) {
    SetMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The problems with the last change to the catalog discovery mode. This
   * includes the work that Glue runs in the background after the change. The list is
   * empty when nothing failed.</p>
   */
  inline const Aws::Vector<CatalogDiscoveryError>& GetErrors() const { return m_errors; }
  template <typename ErrorsT = Aws::Vector<CatalogDiscoveryError>>
  void SetErrors(ErrorsT&& value) {
    m_errorsHasBeenSet = true;
    m_errors = std::forward<ErrorsT>(value);
  }
  template <typename ErrorsT = Aws::Vector<CatalogDiscoveryError>>
  GetCatalogDiscoveryResult& WithErrors(ErrorsT&& value) {
    SetErrors(std::forward<ErrorsT>(value));
    return *this;
  }
  template <typename ErrorsT = CatalogDiscoveryError>
  GetCatalogDiscoveryResult& AddErrors(ErrorsT&& value) {
    m_errorsHasBeenSet = true;
    m_errors.emplace_back(std::forward<ErrorsT>(value));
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
  GetCatalogDiscoveryResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  CatalogDiscoveryMode m_mode{CatalogDiscoveryMode::NOT_SET};

  Aws::Vector<CatalogDiscoveryError> m_errors;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_modeHasBeenSet = false;
  bool m_errorsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
