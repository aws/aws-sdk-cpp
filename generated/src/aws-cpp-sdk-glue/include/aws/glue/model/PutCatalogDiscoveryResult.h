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
 * <p>The catalog discovery mode returned by the <code>PutCatalogDiscovery</code>
 * operation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/glue-2017-03-31/PutCatalogDiscoveryOutput">AWS
 * API Reference</a></p>
 */
class PutCatalogDiscoveryResult {
 public:
  AWS_GLUE_API PutCatalogDiscoveryResult() = default;
  AWS_GLUE_API PutCatalogDiscoveryResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_GLUE_API PutCatalogDiscoveryResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The catalog discovery mode that is set.</p>
   */
  inline CatalogDiscoveryMode GetMode() const { return m_mode; }
  inline void SetMode(CatalogDiscoveryMode value) {
    m_modeHasBeenSet = true;
    m_mode = value;
  }
  inline PutCatalogDiscoveryResult& WithMode(CatalogDiscoveryMode value) {
    SetMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The problems that occurred while Glue set up the change and that you can fix,
   * such as a missing permission. The mode is still set. After you fix a problem,
   * call <code>PutCatalogDiscovery</code> again with the same mode to run the setup
   * again. The list is empty when nothing failed.</p>
   */
  inline const Aws::Vector<CatalogDiscoveryError>& GetErrors() const { return m_errors; }
  template <typename ErrorsT = Aws::Vector<CatalogDiscoveryError>>
  void SetErrors(ErrorsT&& value) {
    m_errorsHasBeenSet = true;
    m_errors = std::forward<ErrorsT>(value);
  }
  template <typename ErrorsT = Aws::Vector<CatalogDiscoveryError>>
  PutCatalogDiscoveryResult& WithErrors(ErrorsT&& value) {
    SetErrors(std::forward<ErrorsT>(value));
    return *this;
  }
  template <typename ErrorsT = CatalogDiscoveryError>
  PutCatalogDiscoveryResult& AddErrors(ErrorsT&& value) {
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
  PutCatalogDiscoveryResult& WithRequestId(RequestIdT&& value) {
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
